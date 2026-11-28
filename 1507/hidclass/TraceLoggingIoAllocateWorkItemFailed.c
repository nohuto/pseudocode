/*
 * XREFs of TraceLoggingIoAllocateWorkItemFailed @ 0x1C000EDDC
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoAllocateWorkItemFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0019010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
      TlgWrite(v2, &unk_1C001569B, v3, v4, 2u, &pData);
  }
}
