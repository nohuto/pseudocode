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
  unsigned int v16; // ebx
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v19; // rbx
  __int64 v20; // rax
  int v21; // esi
  unsigned __int64 v23; // [rsp+20h] [rbp-88h]
  _OWORD v25[3]; // [rsp+30h] [rbp-78h] BYREF

  *a2 = 0LL;
  memset(v25, 0, sizeof(v25));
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
    v23 = MiVadBytes(v10);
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
    v16 = v15 != 0 ? 0xDD000000 : 0;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, v23, v16 + 1818517846, CurrentProcessorColor | 0x80000000);
    v19 = PoolMm;
    if ( !PoolMm )
    {
      v21 = -1073741670;
      goto LABEL_32;
    }
    MiInitializeQuotaTracker((_BYTE *)PoolMm + 68, BugCheckParameter1, 0);
    MiCopyVadContents(v20, v8);
    if ( v14 )
    {
      v19[12] &= ~2u;
    }
    else
    {
      *((_QWORD *)v19 + 15) = v6;
    }
    *((_QWORD *)v19 + 7) &= 0xFuLL;
    v19[9] = 0;
    *((_QWORD *)v19 + 5) = 0LL;
    *((_QWORD *)v19 + 1) = 0LL;
    if ( !v14 && (v13 & 0x1C) == 8 && (v13 & 0x600000) != 0 )
    {
      v19[12] &= 0xFF9FFFFF;
    }
    v21 = MiCloneAncillaryVadInfo((_KPROCESS *)BugCheckParameter1, (__int64)v19, (__int64)v8);
    if ( v21 < 0 )
    {
      break;
    }
    if ( (unsigned int)MiIsVadLargePrivate((__int64)v8) )
    {
      ++*a2;
    }
    *(_QWORD *)v19 = v3;
    v3 = (_QWORD **)v19;
  }
  ExFreePoolWithTag(v19, 0);
LABEL_32:
  if ( v3 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v25);
    MiDeletePartialCloneVads(v3);
    KiUnstackDetachProcess((__int64)v25, 0);
  }
  return (unsigned int)v21;
}
