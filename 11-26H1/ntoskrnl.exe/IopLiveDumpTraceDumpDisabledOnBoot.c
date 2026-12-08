/*
 * XREFs of IopLiveDumpTraceDumpDisabledOnBoot
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceDumpDisabledOnBoot()
{
  char result; // al
  char v1; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v2[3]; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+50h] [rbp+7h] BYREF
  _QWORD *v4; // [rsp+70h] [rbp+27h]
  __int64 v5; // [rsp+78h] [rbp+2Fh]
  char *v6; // [rsp+80h] [rbp+37h]
  __int64 v7; // [rsp+88h] [rbp+3Fh]

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v2[2] = 4LL;
    v2[1] = &AllowLiveDump;
    result = IopLiveDumpTrace();
  }
  if ( (unsigned int)dword_140E06D80 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL);
    if ( result )
    {
      v2[0] = 0x1000000LL;
      v4 = v2;
      v1 = AllowLiveDump;
      v5 = 8LL;
      v6 = &v1;
      v7 = 1LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E06D80,
               (unsigned __int8 *)&dword_140048804,
               0LL,
               0LL,
               4u,
               &v3);
    }
  }
  return result;
}
