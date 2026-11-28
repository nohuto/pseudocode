/*
 * XREFs of TcpipInitializeHealthTelemetry @ 0x140159AFC
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipInitializeHealthTelemetry(__int64 a1, __int64 a2)
{
  PVOID v2; // rsi
  __int64 v4; // rbx
  __int64 result; // rax
  int v6; // ebx
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h]
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v7 = a2;
  v2 = TcpipDeviceObject;
  v4 = MEMORY[0xFFFFF78000000014];
  KeInitializeSpinLock(&TcpipHealthTelemetrySpinLock);
  v9 = 0LL;
  TcpipHealthTelemetry = 0LL;
  LODWORD(TcpipHealthTelemetry) = 1;
  *((_QWORD *)&TcpipHealthTelemetry + 1) = v4;
  P = 0LL;
  xmmword_1402367F0 = 0LL;
  LODWORD(v7) = 0;
  xmmword_140236800 = 0LL;
  result = NetioOpenKey(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             &v9);
  if ( (int)result >= 0 )
  {
    if ( (int)NetioQueryValueKey(v9, L"Health", 3LL) >= 0 && (_DWORD)v7 == 48 && *(_DWORD *)P == 1 )
    {
      TcpipHealthTelemetry = *(_OWORD *)P;
      xmmword_1402367F0 = *((_OWORD *)P + 1);
      xmmword_140236800 = *((_OWORD *)P + 2);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    NetioCloseKey(&v9);
    v6 = NetioTimerWorkItemInitialize(&unk_1402305D0, TcpipHealthTelemetryTimerRoutine, 0LL, 1LL, a1, v2, &v7);
    if ( v6 >= 0 )
      NetioTimerWorkItemStart(&unk_1402305D0, 3600000LL);
    return (unsigned int)v6;
  }
  return result;
}
