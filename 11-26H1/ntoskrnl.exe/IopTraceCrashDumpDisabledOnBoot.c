/*
 * XREFs of IopTraceCrashDumpDisabledOnBoot
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWrite
 *     IopDumpIsTracingEnabled
 */

char IopTraceCrashDumpDisabledOnBoot()
{
  char result; // al
  char v1; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v5; // [rsp+70h] [rbp+27h]
  __int64 v6; // [rsp+78h] [rbp+2Fh]
  char *v7; // [rsp+80h] [rbp+37h]
  __int64 v8; // [rsp+88h] [rbp+3Fh]

  result = IopDumpIsTracingEnabled();
  if ( result )
  {
    UserData.Ptr = (ULONGLONG)&AllowCrashDump;
    *(_QWORD *)&UserData.Size = 4LL;
    result = EtwWrite(IopDumpEtwRegHandle, &DUMP_EVENT_CRASHDUMP_DISABLED_ON_BOOT_BY_POLICY, 0LL, 1u, &UserData);
  }
  if ( (unsigned int)dword_140E06CC8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E06CC8, 0x400000000000LL);
    if ( result )
    {
      v2 = 0x1000000LL;
      v5 = &v2;
      v1 = AllowCrashDump;
      v6 = 8LL;
      v7 = &v1;
      v8 = 1LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E06CC8,
               (unsigned __int8 *)byte_140048483,
               0LL,
               0LL,
               4u,
               &v4);
    }
  }
  return result;
}
