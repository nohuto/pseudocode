/*
 * XREFs of SmpEventWriteString
 * Callers:
 *     SmpGetDumpDestination
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteString(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  __int16 v4; // [rsp+20h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, &SmssEvt_CrashDumpCopy_Error) )
    {
      v3 = *a2;
      v7 = *a2;
      v4 = v3 >> 1;
      UserData.Ptr = (ULONGLONG)&v4;
      v6 = *((_QWORD *)a2 + 1);
      *(_QWORD *)&UserData.Size = 2LL;
      v8 = 0;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_CrashDumpCopy_Error, 2u, &UserData);
    }
  }
}
