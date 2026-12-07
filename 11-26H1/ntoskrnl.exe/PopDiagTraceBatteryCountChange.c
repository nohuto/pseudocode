/*
 * XREFs of PopDiagTraceBatteryCountChange
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     SshSessionManagerTraceBatteryCountChange
 */

__int64 __fastcall PopDiagTraceBatteryCountChange(int a1, int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // dl
  char v5; // cl
  int v7; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+38h] [rbp-48h] BYREF
  int v9; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  int *v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  int *v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v9 = a1;
  v8 = a2;
  v7 = a3;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_BATTERY_COUNT_CHANGE) )
  {
    UserData.Ptr = (ULONGLONG)&v9;
    *(_QWORD *)&UserData.Size = 4LL;
    v11 = &v8;
    v12 = 4LL;
    v13 = &v7;
    v14 = 4LL;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_BATTERY_COUNT_CHANGE, 0LL, 3u, &UserData);
  }
  if ( PopConsoleExternalDisplayConnected )
  {
    v4 = 1;
    v5 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else if ( PopUsb4DisplayPresent )
  {
    v4 = 1;
    v5 = 2;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  LOBYTE(a4) = PopLidOpened != 0;
  return SshSessionManagerTraceBatteryCountChange(v9, v8, v7, a4, v4, v5);
}
