/*
 * XREFs of PopDiagTraceIrpFinish
 * Callers:
 *     PopDequeueQuerySetIrp
 *     PopRequestCompletion
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoFindDeviceThatFailedIrp
 *     PopDiagGetDriverName
 *     PopDiagTraceIrpFinishTelemetry
 *     PopFxAddLogEntry
 */

void __fastcall PopDiagTraceIrpFinish(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rcx
  const WCHAR *v6; // r11
  __int64 v7; // rax
  __int64 DeviceThatFailedIrp; // rax
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  int *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  const WCHAR *v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  _WORD v17[64]; // [rsp+80h] [rbp-80h] BYREF

  v10 = a1;
  v9 = 0;
  PopDiagTraceIrpFinishTelemetry(a1);
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH) )
  {
    v1 = *(int *)(v10 + 48);
    v2 = *(_QWORD *)(v10 + 72LL * *(char *)(v10 + 66) + 200);
    v9 = v1;
    v3 = *(_DWORD *)(v2 + 188);
    if ( (int)v1 >= 0 || v3 )
    {
      if ( v3 == 1 && *(_BYTE *)(v2 + 184) == 2 )
      {
        v4 = *(_QWORD *)(v2 + 24);
        if ( v4 )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
        }
        else
        {
          v5 = 0LL;
        }
        PopFxAddLogEntry(v5, 0, 23, v1);
      }
      v6 = &SourceString;
    }
    else
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp(v10);
      if ( (int)PopDiagGetDriverName(DeviceThatFailedIrp, v17) >= 0 )
      {
        v6 = v17;
      }
    }
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v10;
    v12 = &v9;
    v7 = -1LL;
    v13 = 4LL;
    v14 = v6;
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v15 = 2 * v7 + 2;
    v16 = 0;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
}
