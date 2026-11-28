/*
 * XREFs of ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18008C990
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::SetDisallowList(__int64 a1, __int64 a2)
{
  TRACEHANDLE v2; // rcx
  ULONG v3; // eax
  const GUID *v4; // r9
  char *v5; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char **v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+70h] [rbp-18h]
  int v9; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = TraceSetInformation(v2, TraceSetDisallowList, *(PVOID *)a2, (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
    LODWORD(v5) = v3;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v9 = 0;
      v7 = &v5;
      v8 = 4;
      TlgWrite(
        (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000),
        &unk_180112916,
        (LPCGUID)0x10000,
        v4,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = (unsigned int)v5;
    }
    if ( v3 && v3 != 50 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v3,
        3u,
        L"Failed to set ETW session disallow list");
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        1418LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v5);
      JUMPOUT(0x18008CAA0LL);
    }
  }
}
