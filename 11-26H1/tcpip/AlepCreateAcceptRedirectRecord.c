/*
 * XREFs of AlepCreateAcceptRedirectRecord @ 0x140175148
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     AleAcceptRedirectRecordFree @ 0x140174450 (AleAcceptRedirectRecordFree.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall AlepCreateAcceptRedirectRecord(__int64 a1, _WORD *a2, _WORD *a3, _WORD *a4, PKSPIN_LOCK *a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebp
  PKSPIN_LOCK v11; // rdi
  unsigned int v12; // ebx
  size_t v13; // r8
  size_t v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  PKSPIN_LOCK v17; // rax
  PKSPIN_LOCK SpinLock[11]; // [rsp+20h] [rbp-58h] BYREF

  SpinLock[0] = 0LL;
  v9 = WfpPoolAllocNonPaged(432LL, 0x6C617241u, (__int64 *)SpinLock);
  v10 = v9;
  if ( v9 )
  {
    v17 = SpinLock[0];
  }
  else
  {
    v11 = SpinLock[0];
    KeInitializeSpinLock(SpinLock[0]);
    *((_DWORD *)v11 + 2) = 0;
    v12 = 28;
    v13 = 28LL;
    if ( *a3 != 23 )
      v13 = 16LL;
    memmove(v11 + 3, a3, v13);
    v14 = 28LL;
    if ( *a4 != 23 )
      v14 = 16LL;
    memmove(v11 + 19, a4, v14);
    if ( *a2 != 23 )
      v12 = 16;
    memmove(v11 + 35, a2, v12);
    *((_DWORD *)v11 + 102) = 0;
    v15 = *(_QWORD *)(a1 + 480);
    if ( v15 )
    {
      SpinLock[0] = (PKSPIN_LOCK)(v15 + 72);
      WfpAleIncrementWaitRefEx(v15 + 72, 1);
      v11[52] = *(_QWORD *)(a1 + 480);
    }
    v16 = *(_QWORD *)(a1 + 488);
    if ( v16 )
    {
      SpinLock[0] = (PKSPIN_LOCK)(v16 + 32);
      WfpAleIncrementWaitRefEx(v16 + 32, 1);
      v11[53] = *(_QWORD *)(a1 + 488);
    }
    *((_DWORD *)v11 + 4) = 1;
    *a5 = v11;
    v17 = 0LL;
    SpinLock[0] = 0LL;
  }
  if ( v17 )
    AleAcceptRedirectRecordFree((void **)SpinLock);
  return v10;
}
