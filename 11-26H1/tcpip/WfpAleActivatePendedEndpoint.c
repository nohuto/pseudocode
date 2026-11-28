/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x140103820
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFindRemoteEndpoint @ 0x140017980 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1400196D0 (WfpAleGetAndWriteLockPartition.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x140103940 (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdi
  KSPIN_LOCK v6; // rdx
  _QWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR v10; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v4 = WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 592), &v9);
  v5 = v4;
  if ( (*(_DWORD *)(a2 + 48) & 0x20000) == 0 && (*(_DWORD *)(a2 + 48) & 0x800) == 0 )
  {
    v10 = *(_QWORD *)(a2 + 592);
    WfpAlepFindRemoteEndpoint(a2, &v10, v4);
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleActivatePendedEndpoint");
    v6 = SpinLock[69] + 16LL * (unsigned int)v5;
    v7 = *(_QWORD **)(v6 + 8);
    if ( *v7 != v6 )
      __fastfail(3u);
    *(_QWORD *)(a2 + 608) = v7;
    *(_QWORD *)(a2 + 600) = v6;
    *v7 = a2 + 600;
    *(_QWORD *)(v6 + 8) = a2 + 600;
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x20000u);
    WfpAlepInsertEntryIntoLruList((unsigned int)v5, a2, *(unsigned int *)(a2 + 620));
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v5 << 7)), &v9);
}
