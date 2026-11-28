/*
 * XREFs of IppCleanupEchoRequestManager @ 0x1C016EC20
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00A59BC (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall IppCleanupEchoRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // si
  unsigned int v4; // ebp
  _QWORD *v5; // r14
  KIRQL v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 17744);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 17632);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 17744));
  while ( *v5 != a1 + 16 * (v4 + 1102LL) )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 68) & 3;
    if ( v8 != 3 )
    {
      if ( v8 == 1 )
        goto LABEL_9;
      MmUnlockPages(*(PMDL *)(v7 + 72));
      IoFreeMdl(*(PMDL *)(v7 + 72));
      *(_QWORD *)(v7 + 72) = 0LL;
      *(_DWORD *)(v7 + 68) |= 1u;
      *(_DWORD *)(v7 + 120) = -1073741536;
      if ( (int)IppNotifyEchoRequestChange(v7, *(_QWORD *)(v7 + 56)) < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 17776));
LABEL_9:
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        goto LABEL_10;
      }
      *(_DWORD *)(v7 + 68) |= 2u;
    }
    IppRemoveEchoRequest(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    IppDereferenceEchoRequest(v7);
LABEL_10:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 17808);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 17784), NotificationEvent, 0);
    *(_BYTE *)(a1 + 17780) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 17784), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17768));
  v9 = *(_QWORD *)(a1 + 17752);
  *(_BYTE *)(a1 + 17780) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 17752), 0);
  return 0LL;
}
