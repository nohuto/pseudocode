/*
 * XREFs of MiDereferenceSegmentThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiIssueSegmentDereferenceWork
 *     MiSetDeleteOnCloseTimer
 */

void __fastcall MiDereferenceSegmentThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  NTSTATUS v3; // eax
  int v4; // ebx
  _KEVENT *v5; // rcx
  KIRQL v6; // al
  LONG *v7; // rcx
  PVOID Object[8]; // [rsp+40h] [rbp-1F8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+80h] [rbp-1B8h] BYREF

  *(_BYTE *)(a1 + 2425) = 1;
  CurrentThread = KeGetCurrentThread();
  KeSetPriorityThread(CurrentThread, 21);
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
  Object[0] = (PVOID)(a1 + 88);
  Object[2] = (PVOID)(a1 + 2296);
  Object[1] = (PVOID)(a1 + 2144);
  Object[4] = (PVOID)(a1 + 2360);
  Object[3] = (PVOID)(a1 + 2168);
  Object[5] = (PVOID)(a1 + 2528);
  Object[7] = (PVOID)(a1 + 2776);
  Object[6] = (PVOID)(a1 + 2832);
  do
  {
    v3 = KeWaitForMultipleObjects(
           8 - (&MiSystemPartition != (ULONG_PTR *)a1),
           Object,
           WaitAny,
           WrVirtualMemory,
           0,
           0,
           0LL,
           &WaitBlockArray);
    v4 = v3;
    if ( v3 >= 8 )
    {
      continue;
    }
    switch ( v3 )
    {
      case 0:
        v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
        *(_BYTE *)(a1 + 2424) = 1;
        v7 = (LONG *)(a1 + 2112);
        if ( v6 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v7);
        }
        else
        {
          ExReleaseSpinLockExclusive(v7, v6);
        }
        break;
      case 1:
        v5 = (_KEVENT *)(a1 + 2144);
LABEL_11:
        KeResetEvent(v5);
        break;
      case 3:
        v5 = (_KEVENT *)(a1 + 2168);
        goto LABEL_11;
      case 7:
        v5 = (_KEVENT *)(a1 + 2776);
        goto LABEL_11;
    }
    MiIssueSegmentDereferenceWork(a1, v4);
    MiSetDeleteOnCloseTimer(a1);
  }
  while ( v4 );
}
