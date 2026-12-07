/*
 * XREFs of IopCancelIrpsInFileObjectList
 * Callers:
 *     IopCancelIoFile
 *     IopCheckHandleForRevocation
 *     IopCleanupProcessResources
 *     NtCancelIoFile
 * Callees:
 *     IoCancelIrp
 *     IoFreeIrp
 *     IopCheckListForCancelableIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopCancelIrpsInFileObjectList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 *v6; // rbp
  __int64 v7; // rbx
  KSPIN_LOCK *v9; // rdi
  __int64 Flink; // r14
  int v11; // r12d
  KIRQL v12; // r15
  __int64 v14; // r13
  char v15; // al
  PIRP v16; // rbx
  unsigned __int64 UserApcRoutine; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  PIRP Irp; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-60h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h]
  unsigned int v24; // [rsp+A0h] [rbp+8h]

  v6 = (__int64 *)(a1 + 192);
  v7 = a4;
  Irp = 0LL;
  v23 = 0LL;
  if ( *(_QWORD *)(a1 + 192) )
  {
    v9 = (KSPIN_LOCK *)(a1 + 184);
    v24 = 0;
    Interval.QuadPart = -10000LL;
    Flink = 0LL;
    v11 = 1;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
    if ( a6 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 80), 0x400u);
    }
    while ( 1 )
    {
      if ( (__int64 *)*v6 == v6 )
      {
LABEL_5:
        KeReleaseSpinLock(v9, v12);
        return v24;
      }
      v14 = Flink;
      v15 = IopCheckListForCancelableIrp(v6, a2, a3, v7, Flink, &Irp);
      v16 = Irp;
      Flink = 0LL;
      if ( !Irp )
      {
        break;
      }
      if ( !Irp->Cancel )
      {
        v24 = 1;
        Irp->Cancel = 1;
        KeReleaseSpinLock(v9, v12);
        IoCancelIrp(v16);
        v12 = KeAcquireSpinLockRaiseToDpc(v9);
      }
      if ( (v16->Flags & 0x2000) != 0 )
      {
        Flink = (__int64)v16->ThreadListEntry.Flink;
      }
      UserApcRoutine = (unsigned __int64)v16->Overlay.AsynchronousParameters.UserApcRoutine;
      do
      {
        v18 = UserApcRoutine;
        v19 = ((UserApcRoutine >> 1) & 3) - 1;
        UserApcRoutine = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v16->Overlay,
                           UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v19),
                           UserApcRoutine);
      }
      while ( v18 != UserApcRoutine );
      if ( !(_DWORD)v19 )
      {
        IoFreeIrp(v16);
      }
      v7 = a4;
      if ( (__int64 *)Flink == v6 )
      {
        if ( !a5 )
        {
          goto LABEL_5;
        }
        Flink = 0LL;
LABEL_10:
        v7 = a4;
      }
    }
    if ( !a5 )
    {
      goto LABEL_5;
    }
    if ( v15 )
    {
      if ( !v14 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 88LL);
      KeReleaseSpinLock(v9, v12);
      KeDelayExecutionThread(0, 0, &Interval);
      if ( v11 < 100 )
      {
        v20 = v11;
        v11 *= 2;
        Interval.QuadPart = -20000 * v20;
      }
      v12 = KeAcquireSpinLockRaiseToDpc(v9);
    }
    goto LABEL_10;
  }
  return 0LL;
}
