/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x140196BD8
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x14001E810 (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x14011C1AC (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x140196D00 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceNotificationTimeoutRoutine(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  __int64 v7; // rbx
  unsigned int v9; // esi
  KSPIN_LOCK **v10; // r14
  KSPIN_LOCK *i; // rbx
  KSPIN_LOCK *v12; // rcx
  KSPIN_LOCK *v13; // r15
  int v14; // eax
  KSPIN_LOCK *v15; // rcx

  v7 = a2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v9 = 0;
LABEL_2:
  if ( v9 < 7 )
  {
    v10 = (KSPIN_LOCK **)(v7 + 16LL * v9);
    for ( i = *v10; ; i = v13 )
    {
      if ( i == (KSPIN_LOCK *)v10 )
      {
        v7 = a2;
        ++v9;
        goto LABEL_2;
      }
      KeAcquireSpinLockAtDpcLevel(i - 2);
      v12 = i - 2;
      v13 = (KSPIN_LOCK *)*i;
      if ( (i[6] & 3) == 1 )
      {
        v14 = IppPhysicalInterfaceRequestNotification(v12, i[5]);
        v15 = i - 2;
        if ( v14 )
        {
          KeReleaseSpinLockFromDpcLevel(v15);
          break;
        }
        *((_DWORD *)i + 12) |= 6u;
        IppRemovePhysicalInterfaceRequest((__int64)v15);
        KeReleaseSpinLockFromDpcLevel(i - 2);
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)i - 4);
        if ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) == 1 )
        {
          if ( a4 )
            KeSetEvent(Event, 0, 0);
          break;
        }
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v12);
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
