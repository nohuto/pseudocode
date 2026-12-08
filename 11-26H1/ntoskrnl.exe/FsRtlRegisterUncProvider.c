/*
 * XREFs of FsRtlRegisterUncProvider
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpRegisterUncProvider
 */

NTSTATUS __stdcall FsRtlRegisterUncProvider(
        PHANDLE MupHandle,
        PCUNICODE_STRING RedirectorDeviceName,
        BOOLEAN MailslotsSupported)
{
  __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  v4 = 16777224LL;
  if ( MailslotsSupported )
  {
    HIDWORD(v4) |= 1u;
  }
  return FsRtlpRegisterUncProvider(RedirectorDeviceName, 0LL, (const FSRTL_UNC_PROVIDER_REGISTRATION *)&v4, MupHandle);
}
