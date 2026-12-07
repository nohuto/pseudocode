/*
 * XREFs of TtmpStartCallout
 * Callers:
 *     TtmiSessionDeviceListWorker
 *     TtmpCallAssignedToTerminal
 *     TtmpCallSetBuiltinPanelState
 *     TtmpCallSetDisplayState
 *     TtmpCallSetInputMode
 *     TtmpUpdatePrimaryDisplayWnf
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtPowerInformation
 *     TtmiLogCalloutStart
 *     TtmpCalloutArmWatchdog
 *     TtmpGetCalloutTagFromCalloutType
 *     TtmpInitializeWatchdogTimeouts
 */

__int64 __fastcall TtmpStartCallout(__int64 a1, int *a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v10; // rcx
  int v11; // edi
  int CalloutTagFromCalloutType; // eax
  __int64 result; // rax
  int InputBuffer; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v15[148]; // [rsp+34h] [rbp-94h] BYREF

  if ( !TtmpDeviceCalloutTimeoutsSet )
  {
    TtmpDeviceCalloutTimeoutsSet = TtmpInitializeWatchdogTimeouts(a1);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  v10 = 0LL;
  *(_DWORD *)(a1 + 16) = a4;
  while ( 1 )
  {
    if ( (unsigned int)v10 >= 6 )
    {
      v11 = 30000;
      goto LABEL_10;
    }
    if ( *((_DWORD *)&TtmpDeviceWatchdogTimeouts + 6 * v10) == a4 )
    {
      break;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  v11 = *((_DWORD *)&TtmpDeviceWatchdogTimeouts + 6 * v10 + 4);
  if ( !v11 )
  {
    goto LABEL_13;
  }
LABEL_10:
  memset_0(v15, 0, 0x5CuLL);
  InputBuffer = 21;
  if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, (PVOID)(a1 + 24), 8u) >= 0
    && *(_QWORD *)(a1 + 24) )
  {
    TtmpCalloutArmWatchdog(a1, *a2, v11, a5);
  }
LABEL_13:
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  CalloutTagFromCalloutType = TtmpGetCalloutTagFromCalloutType(a4);
  TtmiLogCalloutStart(*(_DWORD *)(a3 + 16), *(_QWORD *)(a3 + 24), CalloutTagFromCalloutType, a6);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return result;
}
