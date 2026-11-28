/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C016E7E0
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0057B44 (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0086214 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C016E900 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceNotificationTimeoutRoutine(
        KSPIN_LOCK *a1,
        _QWORD **a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  _QWORD **v7; // rbx
  unsigned int v9; // esi
  _QWORD **v10; // r15
  _QWORD *v11; // r14
  _QWORD *v12; // rbp
  __int64 v13; // rbx
  KSPIN_LOCK *v14; // rcx

  v7 = a2;
  KeAcquireSpinLockAtDpcLevel(a1);
  v9 = 0;
  v10 = v7;
  while ( 1 )
  {
    v11 = *v10;
    v12 = &v7[2 * v9];
    if ( *v10 != v12 )
      break;
LABEL_13:
    ++v9;
    v10 += 2;
    if ( v9 >= 7 )
      goto LABEL_16;
  }
  while ( 1 )
  {
    v13 = (__int64)(v11 - 2);
    KeAcquireSpinLockAtDpcLevel(v11 - 2);
    v14 = v11 - 2;
    v11 = (_QWORD *)*v11;
    if ( (*(_DWORD *)(v13 + 64) & 3) != 1 )
    {
      KeReleaseSpinLockFromDpcLevel(v14);
      goto LABEL_11;
    }
    if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v14, *(_QWORD *)(v13 + 56)) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
      goto LABEL_16;
    }
    *(_DWORD *)(v13 + 64) |= 6u;
    IppRemovePhysicalInterfaceRequest(v13);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
      ExFreePoolWithTag((PVOID)v13, 0x676E7049u);
    if ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) == 1 )
      break;
LABEL_11:
    if ( v11 == v12 )
    {
      v7 = a2;
      goto LABEL_13;
    }
  }
  if ( a4 )
    KeSetEvent(Event, 0, 0);
LABEL_16:
  KeReleaseSpinLockFromDpcLevel(a1);
}
