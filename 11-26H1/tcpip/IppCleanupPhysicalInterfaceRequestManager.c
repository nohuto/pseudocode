/*
 * XREFs of IppCleanupPhysicalInterfaceRequestManager @ 0x1401969D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x14011C1AC (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x140196D00 (IppPhysicalInterfaceRequestNotification.c)
 */

__int64 __fastcall IppCleanupPhysicalInterfaceRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // bp
  KIRQL v4; // r12
  unsigned int i; // r14d
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // eax
  KSPIN_LOCK *v9; // rcx
  __int64 v10; // rcx
  int v12; // eax

  v1 = (KSPIN_LOCK *)(a1 + 22600);
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22600));
  for ( i = 0; i < 7; ++i )
  {
    v6 = 16LL * i;
    v7 = *(_QWORD *)(a1 + v6 + 22488);
    if ( v7 == a1 + v6 + 22488 )
      break;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 - 16));
    v8 = *(_DWORD *)(v7 + 48);
    v9 = (KSPIN_LOCK *)(v7 - 16);
    if ( (v8 & 1) != 0 )
    {
      if ( (v8 & 2) != 0 )
        goto LABEL_14;
    }
    else
    {
      *(_DWORD *)(v7 + 48) = v8 | 1;
      *(_DWORD *)(v7 + 360) = -1073741536;
      v12 = IppPhysicalInterfaceRequestNotification(v9, a1);
      v9 = (KSPIN_LOCK *)(v7 - 16);
      if ( v12 >= 0 )
      {
        *(_DWORD *)(v7 + 48) |= 2u;
LABEL_14:
        IppRemovePhysicalInterfaceRequest((__int64)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 - 16));
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)(v7 - 16));
        continue;
      }
    }
    v3 = 1;
    KeReleaseSpinLockFromDpcLevel(v9);
  }
  NetioShutdownWorkQueue(a1 + 22664);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 22640), NotificationEvent, 0);
    *(_BYTE *)(a1 + 22632) = 1;
  }
  KeReleaseSpinLock(v1, v4);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 22640), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 22624));
  v10 = *(_QWORD *)(a1 + 22608);
  *(_BYTE *)(a1 + 22632) = 0;
  RtlCleanupTimerWheel(v10);
  ExFreePoolWithTag(*(PVOID *)(a1 + 22608), 0);
  return 0LL;
}
