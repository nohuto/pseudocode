/*
 * XREFs of NtfsTelemetryIoPerformanceDisabled
 * Callers:
 *     NtfsTelemetryDelayedBootEvents
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void NtfsTelemetryIoPerformanceDisabled()
{
  const GUID *v0; // r9
  __int64 v1; // [rsp+30h] [rbp-39h] BYREF
  __int64 v2; // [rsp+38h] [rbp-31h] BYREF
  __int64 v3; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v5; // [rsp+70h] [rbp+7h]
  __int64 v6; // [rsp+78h] [rbp+Fh]
  __int64 *v7; // [rsp+80h] [rbp+17h]
  __int64 v8; // [rsp+88h] [rbp+1Fh]
  __int64 *v9; // [rsp+90h] [rbp+27h]
  __int64 v10; // [rsp+98h] [rbp+2Fh]
  char *v11; // [rsp+A0h] [rbp+37h]
  __int64 v12; // [rsp+A8h] [rbp+3Fh]

  if ( byte_140098A22 && (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x200000000000LL) )
    {
      v5 = &v2;
      LOWORD(v1) = word_140098A20;
      v6 = 8LL;
      v7 = &v1;
      v9 = &v3;
      v11 = (char *)&v1 + 1;
      v8 = 1LL;
      v10 = 8LL;
      v12 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074F01,
        0LL,
        v0,
        6u,
        &v4,
        v1,
        0x1000000LL,
        qword_140098A18);
    }
  }
}
