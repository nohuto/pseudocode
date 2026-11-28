/*
 * XREFs of ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC5E0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC690 (-Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Query(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this,
        void **a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite(this, &unk_180113276, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Update(this);
  std::to_wstring(a2, *((_QWORD *)this + 2));
  return a2;
}
