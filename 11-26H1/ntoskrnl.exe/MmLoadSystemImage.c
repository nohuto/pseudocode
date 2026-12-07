/*
 * XREFs of MmLoadSystemImage
 * Callers:
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     IoLoadCrashDumpDriver
 *     NtSetSystemInformation
 *     PnprLoadPluginDriver
 * Callees:
 *     MmLoadSystemImageEx
 */

__int64 __fastcall MmLoadSystemImage(
        UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        __int64 *a5,
        _QWORD *a6)
{
  if ( (a4 & 0x7FFFFFFC) != 0 )
  {
    return 3221225714LL;
  }
  else
  {
    return MmLoadSystemImageEx(a1, a2, a3, 0LL, a4, a5, a6);
  }
}
