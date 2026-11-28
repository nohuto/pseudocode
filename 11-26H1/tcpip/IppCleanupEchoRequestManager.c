/*
 * XREFs of IppCleanupEchoRequestManager @ 0x140197720
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1400F9BC4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall IppCleanupEchoRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // bp
  KIRQL v4; // r12
  unsigned int i; // r14d
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // eax
  KSPIN_LOCK *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 20048);
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20048));
  for ( i = 0; i < 7; ++i )
  {
    v6 = 16LL * i;
    v7 = *(_QWORD *)(a1 + v6 + 19936);
    if ( v7 == a1 + v6 + 19936 )
      break;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 - 16));
    v8 = *(_DWORD *)(v7 + 52);
    if ( (v8 & 1) != 0 )
    {
      v9 = (KSPIN_LOCK *)(v7 - 16);
      if ( (v8 & 2) == 0 )
        goto LABEL_10;
    }
    else
    {
      MmUnlockPages(*(PMDL *)(v7 + 56));
      IoFreeMdl(*(PMDL *)(v7 + 56));
      *(_DWORD *)(v7 + 52) |= 1u;
      *(_QWORD *)(v7 + 56) = 0LL;
      *(_DWORD *)(v7 + 104) = -1073741536;
      v10 = IppNotifyEchoRequestChange(v7 - 16);
      v9 = (KSPIN_LOCK *)(v7 - 16);
      if ( v10 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 20080));
LABEL_10:
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel(v9);
        continue;
      }
      *(_DWORD *)(v7 + 52) |= 2u;
    }
    IppRemoveEchoRequest((__int64)v9);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 - 16));
    IppDereferenceEchoRequest((PVOID)(v7 - 16));
  }
  NetioShutdownWorkQueue(a1 + 20112);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 20088), NotificationEvent, 0);
    *(_BYTE *)(a1 + 20084) = 1;
  }
  KeReleaseSpinLock(v1, v4);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 20088), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 20072));
  v11 = *(_QWORD *)(a1 + 20056);
  *(_BYTE *)(a1 + 20084) = 0;
  RtlCleanupTimerWheel(v11);
  ExFreePoolWithTag(*(PVOID *)(a1 + 20056), 0);
  return 0LL;
}
