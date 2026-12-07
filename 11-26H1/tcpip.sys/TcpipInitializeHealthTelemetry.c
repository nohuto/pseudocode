/*
 * XREFs of TcpipInitializeHealthTelemetry
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipInitializeHealthTelemetry(__int64 a1, __int64 a2)
{
  PVOID v2; // rsi
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v7 = a2;
  v2 = TcpipDeviceObject;
  KeInitializeSpinLock(&TcpipHealthTelemetrySpinLock);
  v9 = 0LL;
  TcpipHealthTelemetry = 0LL;
  TcpipHealthTelemetry = 1;
  unk_1402367E8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  P = 0LL;
  unk_1402367F0 = 0LL;
  LODWORD(v7) = 0;
  unk_140236800 = 0LL;
  result = NetioOpenKey(
             (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             (__int64)&v9);
  if ( (int)result >= 0 )
  {
    LODWORD(v6) = 1214476372;
    if ( (int)NetioQueryValueKey(v9, (__int64)L"Health", 3LL, 64LL, v6, (__int64)&P, (__int64)&v7) >= 0
      && (_DWORD)v7 == 48
      && *(_DWORD *)P == 1 )
    {
      TcpipHealthTelemetry = *(_OWORD *)P;
      unk_1402367F0 = *((_OWORD *)P + 1);
      unk_140236800 = *((_OWORD *)P + 2);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    NetioCloseKey((__int64)&v9);
    v5 = NetioTimerWorkItemInitialize(
           (__int64)&unk_1402305D0,
           (__int64)TcpipHealthTelemetryTimerRoutine,
           0LL,
           1LL,
           a1,
           (__int64)v2);
    if ( v5 >= 0 )
    {
      NetioTimerWorkItemStart((__int64)&unk_1402305D0, 3600000LL);
    }
    return (unsigned int)v5;
  }
  return result;
}
