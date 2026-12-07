/*
 * XREFs of HalpPCIConfig
 * Callers:
 *     HaliPciInterfaceWriteConfig
 *     HalpAcpiAccessSecureAddress
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciAccessIoConfigSpace
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPCIReleaseConfigSpaceLock
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 */

ULONG_PTR *__fastcall HalpPCIConfig(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        char *a4,
        unsigned int BugCheckParameter3,
        unsigned int Size,
        int a7)
{
  ULONG_PTR v7; // rdi
  char *v8; // r13
  ULONG_PTR v9; // r12
  unsigned int v10; // r11d
  ULONG_PTR *result; // rax
  char v12; // r10
  unsigned int *v13; // rdx
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned __int8 CurrentIrql; // r15
  __int16 v17; // r10
  unsigned int i; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int v35; // ecx
  signed __int32 v36[8]; // [rsp+0h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-68h]
  __int64 v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+30h] [rbp-58h]
  __int16 v40; // [rsp+90h] [rbp+8h]

  v40 = a1;
  v7 = a3;
  v8 = a4;
  v9 = a2;
  v10 = (unsigned __int16)a1;
  if ( !HalpIommuSkipPciConfigDisabled )
  {
    result = (ULONG_PTR *)HalpIommuList;
    if ( (ULONG_PTR *)HalpIommuList != &HalpIommuList )
    {
      v12 = 0;
      do
      {
        v13 = (unsigned int *)result;
        result = (ULONG_PTR *)*result;
        a1 = v13[116];
        if ( (a1 & 8) != 0 && v13[118] == v10 && v13[119] == (_DWORD)v9 )
        {
          v24 = v13[120];
          a1 = v24 & 0x1F;
          if ( (_DWORD)a1 == (a3 & 0x1F) && (unsigned __int8)v24 >> 5 == (unsigned __int8)a3 >> 5 )
          {
            v12 = 1;
          }
        }
      }
      while ( result != &HalpIommuList );
      if ( v12 )
      {
        if ( !a7 )
        {
          return (ULONG_PTR *)memset_0(a4, 255, Size);
        }
        return result;
      }
    }
  }
  v14 = Size;
  if ( qword_140FBC368 )
  {
    v15 = BugCheckParameter3;
    LODWORD(v39) = Size;
    LODWORD(v38) = BugCheckParameter3;
    LODWORD(BugCheckParameter4) = (unsigned __int8)a3 >> 5;
    LOBYTE(a1) = a7 == 1;
    result = (ULONG_PTR *)guard_dispatch_icall_no_overrides(
                            a1,
                            v10,
                            (unsigned int)v9,
                            a3 & 0x1F,
                            BugCheckParameter4,
                            v38,
                            v39,
                            a4);
    if ( (int)result >= 0 )
    {
      return result;
    }
    if ( (_DWORD)result != -1073741822 )
    {
      KeBugCheckEx(0xC0u, v9, v7, BugCheckParameter3, (int)result);
    }
  }
  else
  {
    v15 = BugCheckParameter3;
  }
  if ( HalpDoingCrashDump )
  {
    CurrentIrql = 15;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&HalpPCIConfigLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&HalpPCIConfigLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&HalpPCIConfigLock);
    }
  }
  if ( v15 + Size > 0x1000 )
  {
    v17 = v40;
  }
  else
  {
    if ( HalpPciAmdK8SpecialLocationHack == -1 )
    {
      _RAX = 0LL;
      __asm { cpuid }
      if ( (_DWORD)_RBX != 1752462657 || (_DWORD)_RDX != 1769238117 || (_DWORD)_RCX != 1145913699 )
      {
        goto LABEL_63;
      }
      _RAX = 1LL;
      __asm { cpuid }
      v35 = (_RAX & 0xF00) == 0xF00
          ? (((unsigned int)_RAX >> 8) & 0xF) + (unsigned __int8)((unsigned int)_RAX >> 20)
          : ((unsigned int)_RAX >> 8) & 0xF;
      if ( v35 != 15 )
      {
LABEL_63:
        HalpPciAmdK8SpecialLocationHack = 0;
        goto LABEL_22;
      }
      HalpPciAmdK8SpecialLocationHack = 1;
    }
    else if ( HalpPciAmdK8SpecialLocationHack != 1 )
    {
LABEL_22:
      v17 = v40;
      goto LABEL_23;
    }
    v17 = v40;
    if ( v40 || (_BYTE)v9 || (v7 & 0x1F) < 0x18 )
    {
LABEL_23:
      for ( i = 0; i < HalpPciMcfgTableCount; ++i )
      {
        v19 = 16LL * i;
        if ( v17 == *(_WORD *)(v19 + HalpPciMcfgTable + 52)
          && (unsigned __int8)v9 >= *(_BYTE *)(v19 + HalpPciMcfgTable + 54)
          && (unsigned __int8)v9 <= *(_BYTE *)(v19 + HalpPciMcfgTable + 55) )
        {
          v20 = 8 * (v7 & 0x1F | (32 * v9));
          v21 = *(_QWORD *)(v19 + HalpPciMcfgTable + 44) + ((v20 | ((unsigned __int8)v7 >> 5)) << 12);
          if ( !v21 )
          {
            break;
          }
          v22 = HalpPciMapMmConfigPhysicalAddress(v21, v20);
          if ( Size )
          {
            do
            {
              v23 = guard_dispatch_icall_no_overrides(v22, v8, v15);
              v15 += v23;
              v8 += v23;
              v14 -= v23;
            }
            while ( v14 );
          }
          _InterlockedOr(v36, 0);
          return (ULONG_PTR *)HalpPCIReleaseConfigSpaceLock(CurrentIrql);
        }
      }
    }
  }
  if ( !HalpPciAccessIoConfigSpace(v17, v9, v7, (__int64)v8, v15, Size, a7) && !a7 )
  {
    memset_0(v8, 255, Size);
  }
  return (ULONG_PTR *)HalpPCIReleaseConfigSpaceLock(CurrentIrql);
}
