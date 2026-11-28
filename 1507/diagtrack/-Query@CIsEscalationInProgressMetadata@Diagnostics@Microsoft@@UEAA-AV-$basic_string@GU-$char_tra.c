/*
 * XREFs of ?Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC1D0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC280 (-Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Query(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this,
        void **a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_18011319E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(this);
  std::to_wstring(a2, *((unsigned __int8 *)this + 16));
  return a2;
}
