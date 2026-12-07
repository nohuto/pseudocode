/*
 * XREFs of MiCoalescePlaceholderAllocations
 * Callers:
 *     MmFreeVirtualMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     MiCheckSecuredVad
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVad
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiLockVad
 *     MiLockVadRange
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiRemoveVad
 *     MiReturnVadDeleted
 *     MiSetVadDeleted
 *     MiUnlockVad
 *     MiUnlockVadRange
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiCoalescePlaceholderAllocations(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v6; // r13
  struct _LIST_ENTRY *Address; // rax
  unsigned __int64 v8; // rbp
  __int64 NextVad; // rdi
  __int64 v10; // r14
  unsigned int i; // r12d
  _QWORD *v12; // rsi
  unsigned __int64 v13; // r12
  _QWORD *v14; // rbx
  ULONG_PTR v15; // rdi
  __int64 v16; // rax
  ULONG_PTR v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r12
  _QWORD *v20; // rdi
  _QWORD *v21; // rbx
  int v22; // ebx
  ULONG_PTR v23; // rbx
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  v6 = MiLockVadRange(a1, a2, a3 & 0xFFFFFFFFFFFFF000uLL, 1);
  if ( v6 < 2 )
  {
    goto LABEL_16;
  }
  Address = MiLocateAddress(a2);
  v8 = (unsigned __int64)Address;
  if ( (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)) << 12 != a2 )
  {
    goto LABEL_16;
  }
  NextVad = (__int64)Address;
  v10 = (__int64)Address;
  for ( i = 0; i < v6; ++i )
  {
    if ( (*(unsigned int *)(NextVad + 52) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 34) << 32)) != 0x7FFFFFFFDLL )
    {
      goto LABEL_16;
    }
    if ( (MiReadVadFlags(NextVad) & 2) != 0 )
    {
      v22 = MiCheckSecuredVad(
              NextVad,
              (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32)) << 12,
              (((*(unsigned int *)(NextVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 33) << 32))
              - (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32))) << 12)
            + 4096,
              0x55u,
              a4,
              0LL);
      if ( v22 < 0 )
      {
        goto LABEL_17;
      }
    }
    v10 = NextVad;
    NextVad = MiGetNextVad(NextVad);
  }
  if ( (((*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) << 12) | 0xFFF) == a3 )
  {
    v12 = (_QWORD *)MiGetNextVad(v8);
    v13 = MiGetNextVad((unsigned __int64)v12);
    MiReferenceVad((ULONG_PTR)v12);
    MiRemoveVad((ULONG_PTR)v12, 2, v8);
    MiSetVadDeleted((__int64)v12);
    *v12 = 0LL;
    if ( v12 != (_QWORD *)v10 )
    {
      do
      {
        v14 = (_QWORD *)v13;
        v15 = v13;
        v16 = MiGetNextVad(v13);
        v17 = v13;
        v13 = v16;
        MiReferenceVad(v17);
        MiRemoveVad(v15, 2, v8);
        MiSetVadDeleted(v15);
        *v14 = v12;
        v12 = (_QWORD *)v15;
      }
      while ( v15 != v10 );
    }
    v18 = *(_QWORD *)(a1 + 1040);
    v19 = v18 + 896;
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 1128));
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
    v20 = v12;
    while ( v20 )
    {
      v21 = v20;
      v20 = (_QWORD *)*v20;
      if ( (_InterlockedExchangeAdd64(v21 + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v21 + 5);
      }
      KeAbPostRelease((ULONG_PTR)(v21 + 5));
    }
    MiUnlockVad((__int64)CurrentThread, v8);
    while ( v12 )
    {
      v23 = (ULONG_PTR)v12;
      v12 = (_QWORD *)*v12;
      MiLockVad((__int64)CurrentThread, v23);
      MiDeleteVad(v23, 0LL, 0);
      MiReturnVadDeleted(a1);
    }
    MiDecrementVadsBeingDeleted(v19);
    return 0;
  }
  else
  {
LABEL_16:
    v22 = -1073741800;
LABEL_17:
    MiUnlockVadRange(a1, a2, v6, 1);
  }
  return (unsigned int)v22;
}
