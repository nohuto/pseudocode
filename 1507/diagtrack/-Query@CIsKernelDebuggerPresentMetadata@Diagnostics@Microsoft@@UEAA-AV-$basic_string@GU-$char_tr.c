/*
 * XREFs of ?Query@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC330
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC3E0 (-Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Query(
        Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *this,
        void **a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_180113208, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update(this);
  std::to_wstring(a2, *((unsigned __int8 *)this + 16));
  return a2;
}
