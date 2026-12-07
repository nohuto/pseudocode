/*
 * XREFs of PopDiagTraceProcessorThrottlePerfTrack
 * Callers:
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     RtlStringCchPrintfExW
 */

char __fastcall PopDiagTraceProcessorThrottlePerfTrack(int a1, ULONG a2)
{
  NTSTATUS v2; // eax
  ULONG UserDataCount; // [rsp+30h] [rbp-49h]
  __int16 v6; // [rsp+40h] [rbp-39h] BYREF
  int v7; // [rsp+44h] [rbp-35h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  int *v10; // [rsp+60h] [rbp-19h]
  __int64 v11; // [rsp+68h] [rbp-11h]
  __int16 *v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  wchar_t *v14; // [rsp+80h] [rbp+7h]
  int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+8Ch] [rbp+13h]
  wchar_t pszDest[24]; // [rsp+90h] [rbp+17h] BYREF
  int v18; // [rsp+E0h] [rbp+67h] BYREF

  v18 = a1;
  LOBYTE(v2) = 0;
  v7 = 0;
  wcscpy(pszDest, L"Processor 9999999");
  pcchRemaining = 0LL;
  v6 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v2) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_THERMAL_PERFTRACK);
    if ( (_BYTE)v2 )
    {
      UserDataCount = a2;
      v2 = RtlStringCchPrintfExW(pszDest, 0x15uLL, 0LL, &pcchRemaining, 0, L"Processor %u", UserDataCount);
      if ( v2 >= 0 )
      {
        UserData.Ptr = (ULONGLONG)&v18;
        v6 = 21 - pcchRemaining;
        v10 = &v7;
        v15 = 2 * (unsigned __int16)(21 - pcchRemaining);
        v12 = &v6;
        v14 = pszDest;
        *(_QWORD *)&UserData.Size = 4LL;
        v11 = 4LL;
        v7 = 0;
        v13 = 2LL;
        v16 = 0;
        LOBYTE(v2) = EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_THERMAL_PERFTRACK, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  return v2;
}
