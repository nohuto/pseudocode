/*
 * XREFs of MiAllocateChildVads
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCloneAncillaryVadInfo
 *     MiCopyVadContents
 *     MiDeletePartialCloneVads
 *     MiInitializeQuotaTracker
 *     MiInsertChildVads
 *     MiIsVadLargePrivate
 *     MiReadVadFlags
 *     MiVadBytes
 *     MiVadShouldBeForked
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateChildVads(ULONG_PTR BugCheckParameter1, _QWORD *a2)
{
  _QWORD **v3; // rbp
  _QWORD *v4; // rdi
  _QWORD *i; // rax
  ULONG_PTR v6; // r13
  _QWORD *v7; // rax
  _DWORD *v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int VadFlags; // eax
  unsigned int v13; // esi
  int v14; // r12d
  int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v20; // rbx
  __int64 v21; // rax
  int v22; // esi
  unsigned __int64 v24; // [rsp+20h] [rbp-88h]
  _OWORD v26[3]; // [rsp+30h] [rbp-78h] BYREF

  *a2 = 0LL;
  memset(v26, 0, sizeof(v26));
  v3 = 0LL;
  v4 = 0LL;
  for ( i = *(_QWORD **)&KeGetCurrentThread()->ApcState.Process[3].Header.Lock; i; i = (_QWORD *)*i )
  {
    v4 = i;
  }
  v6 = BugCheckParameter1 | 1;
  while ( 1 )
  {
    do
    {
      if ( !v4 )
      {
        return MiInsertChildVads((_KPROCESS *)BugCheckParameter1, v3);
      }
      v7 = (_QWORD *)v4[1];
      v8 = v4;
      if ( v7 )
      {
        v4 = (_QWORD *)v4[1];
        if ( *v7 )
        {
          do
          {
            v4 = (_QWORD *)*v4;
          }
          while ( *v4 );
        }
      }
      else
      {
        do
        {
          v9 = v4;
          v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v4 && (_QWORD *)*v4 != v9 );
      }
    }
    while ( !MiVadShouldBeForked((__int64)v8) );
    v24 = MiVadBytes(v10);
    VadFlags = MiReadVadFlags(v11);
    v13 = VadFlags;
    v14 = VadFlags & 0x80000;
    if ( (VadFlags & 0x80000) == 0 && (VadFlags & 0x1C) == 8 )
    {
      v15 = (VadFlags >> 20) & 1;
    }
    else
    {
      v15 = 0;
    }
    v16 = (unsigned int)-v15;
    v17 = (_DWORD)v16 != 0 ? 0xDD000000 : 0;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
    PoolMm = ExAllocatePoolMm(64LL, v24, v17 + 1818517846, CurrentProcessorColor | 0x80000000);
    v20 = PoolMm;
    if ( !PoolMm )
    {
      v22 = -1073741670;
      goto LABEL_32;
    }
    MiInitializeQuotaTracker((_BYTE *)PoolMm + 68, BugCheckParameter1, 0);
    MiCopyVadContents(v21, v8);
    if ( v14 )
    {
      v20[12] &= ~2u;
    }
    else
    {
      *((_QWORD *)v20 + 15) = v6;
    }
    *((_QWORD *)v20 + 7) &= 0xFuLL;
    v20[9] = 0;
    *((_QWORD *)v20 + 5) = 0LL;
    *((_QWORD *)v20 + 1) = 0LL;
    if ( !v14 && (v13 & 0x1C) == 8 && (v13 & 0x600000) != 0 )
    {
      v20[12] &= 0xFF9FFFFF;
    }
    v22 = MiCloneAncillaryVadInfo((_KPROCESS *)BugCheckParameter1, (__int64)v20, (__int64)v8);
    if ( v22 < 0 )
    {
      break;
    }
    if ( (unsigned int)MiIsVadLargePrivate((__int64)v8) )
    {
      ++*a2;
    }
    *(_QWORD *)v20 = v3;
    v3 = (_QWORD **)v20;
  }
  ExFreePoolWithTag(v20, 0);
LABEL_32:
  if ( v3 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v26);
    MiDeletePartialCloneVads(v3);
    KiUnstackDetachProcess((__int64)v26, 0);
  }
  return (unsigned int)v22;
}
