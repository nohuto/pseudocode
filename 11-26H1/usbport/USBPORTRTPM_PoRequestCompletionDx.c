/*
 * XREFs of USBPORTRTPM_PoRequestCompletionDx @ 0x180043B60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x180044420 (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORTRTPM_PoRequestCompletionDx(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *v5; // rsi
  __int64 v8; // r8
  PIO_STATUS_BLOCK v9; // r8
  volatile signed __int32 *v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(int **)(DeviceObject + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v15 = 6;
  if ( PowerState.SystemState != PowerSystemSleeping3 )
    v15 = 5;
  USBPORT_EtwWriteHcData1(DeviceObject, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v8, (__int64)&v15, 4);
  v9 = IoStatus;
  v5[1783] = PowerState.SystemState;
  v10 = *(volatile signed __int32 **)(DeviceObject + 64);
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = _InterlockedExchangeAdd(v10 + 6, 0xFFFFFFFF);
    v12 = *((_DWORD *)v10 + 8);
    v13 = *((_QWORD *)v10 + 5);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 760771698;
    *(_QWORD *)(v14 + v13 + 8) = v9->Status;
    *(_QWORD *)(v14 + v13 + 16) = 0LL;
    *(_QWORD *)(v14 + v13 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent(v5 + 1534);
}
