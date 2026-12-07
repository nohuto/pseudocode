/*
 * XREFs of _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     ?FallBackToBDD@@YA_NXZ
 *     DwmpTerminateSessionProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues()
{
  ULONG result; // eax
  __int64 v1; // [rsp+30h] [rbp-69h] BYREF
  __int64 v2; // [rsp+38h] [rbp-61h] BYREF
  __int64 v3; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v5; // [rsp+70h] [rbp-29h]
  __int64 v6; // [rsp+78h] [rbp-21h]
  GUID *v7; // [rsp+80h] [rbp-19h]
  __int64 v8; // [rsp+88h] [rbp-11h]
  char *v9; // [rsp+90h] [rbp-9h]
  __int64 v10; // [rsp+98h] [rbp-1h]
  __int64 *v11; // [rsp+A0h] [rbp+7h]
  __int64 v12; // [rsp+A8h] [rbp+Fh]
  char *v13; // [rsp+B0h] [rbp+17h]
  __int64 v14; // [rsp+B8h] [rbp+1Fh]
  __int64 *v15; // [rsp+C0h] [rbp+27h]
  __int64 v16; // [rsp+C8h] [rbp+2Fh]
  GUID *v17; // [rsp+D0h] [rbp+37h]
  __int64 v18; // [rsp+D8h] [rbp+3Fh]

  if ( (dword_18001AE18
     || (_DWORD)qword_18001AE1C
     || __PAIR64__(HIDWORD(qword_18001AE1C), 0) != (unsigned int)qword_18001AE24)
    && (unsigned int)dword_18001A000 > 5
    && (qword_18001A010 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
    {
      v17 = &gDwmInitTargetAppSessionGuid;
      v15 = &v1;
      v13 = (char *)&v1 + 4;
      v11 = &v2;
      v9 = (char *)&v2 + 4;
      v7 = &gDwmInitTelemetryActivityId;
      v5 = &v3;
      v18 = 16LL;
      v16 = 4LL;
      v14 = 4LL;
      v12 = 4LL;
      v10 = 4LL;
      v8 = 16LL;
      v6 = 8LL;
      return tlgWriteTransfer_EventWriteTransfer(
               (__int64)&dword_18001A000,
               byte_1800159DE,
               0LL,
               0LL,
               9u,
               &v4,
               __PAIR64__(HIDWORD(qword_18001AE1C), qword_18001AE24),
               __PAIR64__(dword_18001AE18, qword_18001AE1C),
               0x1000000LL);
    }
  }
  return result;
}
