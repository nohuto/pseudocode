/*
 * XREFs of HaliPciInterfaceReadConfig
 * Callers:
 *     HaliHandlePCIConfigSpaceAccess
 *     HalpKdReadPCIConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciAccessIoConfigSpace
 *     HalpPCIAcquireConfigSpaceLock
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPCIReleaseConfigSpaceLock
 *     memset_0
 */

__int64 __fastcall HaliPciInterfaceReadConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _WORD *a4,
        ULONG_PTR BugCheckParameter3,
        size_t Size)
{
  ULONG_PTR v6; // rbp
  unsigned __int8 v7; // si
  unsigned int v8; // r14d
  ULONG_PTR *v10; // rcx
  char v11; // r8
  ULONG_PTR *v12; // rdx
  size_t v13; // rdi
  ULONG_PTR v14; // r12
  int v15; // eax
  unsigned int i; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  int v22; // ebx
  _WORD *j; // rbp
  unsigned int v24; // eax
  int v25; // edx
  unsigned int v36; // ecx
  signed __int32 v37[8]; // [rsp+0h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 v39; // [rsp+28h] [rbp-80h]
  __int64 v40; // [rsp+30h] [rbp-78h]
  unsigned __int8 v41; // [rsp+B8h] [rbp+10h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a2 >> 8;
  v41 = 0;
  if ( !HalpIommuSkipPciConfigDisabled )
  {
    v10 = (ULONG_PTR *)HalpIommuList;
    if ( (ULONG_PTR *)HalpIommuList != &HalpIommuList )
    {
      v11 = 0;
      do
      {
        v12 = v10;
        v10 = (ULONG_PTR *)*v10;
        if ( (v12[58] & 8) != 0 && *((_DWORD *)v12 + 118) == (unsigned __int16)v8 && *((_DWORD *)v12 + 119) == v7 )
        {
          v25 = *((_DWORD *)v12 + 120);
          if ( (v25 & 0x1F) == (v6 & 0x1F) && (unsigned __int8)v25 >> 5 == (unsigned __int8)v6 >> 5 )
          {
            v11 = 1;
          }
        }
      }
      while ( v10 != &HalpIommuList );
      if ( v11 )
      {
        LODWORD(v13) = Size;
        memset_0(a4, 255, (unsigned int)Size);
        goto LABEL_9;
      }
    }
  }
  v13 = (unsigned int)Size;
  v14 = (unsigned int)BugCheckParameter3;
  if ( qword_140FBC368 )
  {
    LODWORD(v40) = Size;
    LODWORD(v39) = BugCheckParameter3;
    LODWORD(BugCheckParameter4) = (unsigned __int8)v6 >> 5;
    v15 = guard_dispatch_icall_no_overrides(0LL, (unsigned __int16)v8, v7, v6 & 0x1F, BugCheckParameter4, v39, v40, a4);
    if ( v15 >= 0 )
    {
      goto LABEL_9;
    }
    if ( v15 != -1073741822 )
    {
      KeBugCheckEx(0xC0u, v7, v6, v14, v15);
    }
  }
  HalpPCIAcquireConfigSpaceLock(&v41);
  if ( (unsigned int)(v14 + v13) <= 0x1000 )
  {
    if ( HalpPciAmdK8SpecialLocationHack == -1 )
    {
      _RAX = 0LL;
      __asm { cpuid }
      if ( (_DWORD)_RBX != 1752462657 || (_DWORD)_RDX != 1769238117 || (_DWORD)_RCX != 1145913699 )
      {
        goto LABEL_51;
      }
      _RAX = 1LL;
      __asm { cpuid }
      v36 = (_RAX & 0xF00) == 0xF00
          ? (((unsigned int)_RAX >> 8) & 0xF) + (unsigned __int8)((unsigned int)_RAX >> 20)
          : ((unsigned int)_RAX >> 8) & 0xF;
      if ( v36 != 15 )
      {
LABEL_51:
        HalpPciAmdK8SpecialLocationHack = 0;
        goto LABEL_18;
      }
      HalpPciAmdK8SpecialLocationHack = 1;
    }
    else if ( HalpPciAmdK8SpecialLocationHack != 1 )
    {
      goto LABEL_18;
    }
    if ( (_WORD)v8 || v7 || (v6 & 0x1F) < 0x18 )
    {
LABEL_18:
      for ( i = 0; i < HalpPciMcfgTableCount; ++i )
      {
        v18 = 16LL * i;
        if ( (_WORD)v8 == *(_WORD *)(v18 + HalpPciMcfgTable + 52)
          && v7 >= *(_BYTE *)(v18 + HalpPciMcfgTable + 54)
          && v7 <= *(_BYTE *)(v18 + HalpPciMcfgTable + 55) )
        {
          v19 = 8 * (v6 & 0x1F | (32LL * v7));
          v20 = *(_QWORD *)(v18 + HalpPciMcfgTable + 44) + ((v19 | ((unsigned __int8)v6 >> 5)) << 12);
          if ( !v20 )
          {
            break;
          }
          v21 = HalpPciMapMmConfigPhysicalAddress(v20, v19);
          v22 = v13;
          for ( j = a4; v22; v22 -= v24 )
          {
            v24 = guard_dispatch_icall_no_overrides(v21, j, (unsigned int)v14);
            LODWORD(v14) = v24 + v14;
            j = (_WORD *)((char *)j + v24);
          }
          _InterlockedOr(v37, 0);
          goto LABEL_29;
        }
      }
    }
  }
  if ( !HalpPciAccessIoConfigSpace(v8, v7, v6, (__int64)a4, v14, v13, 0) )
  {
    memset_0(a4, 255, v13);
  }
LABEL_29:
  HalpPCIReleaseConfigSpaceLock(v41);
LABEL_9:
  if ( (unsigned int)v13 >= 2 && *a4 != 0xFFFF && v7 > (unsigned int)HalpMaxPciBus )
  {
    HalpMaxPciBus = v7;
  }
  return (unsigned int)v13;
}
