/*
 * XREFs of ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC690
 * Callers:
 *     ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC5E0 (-Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18003B618 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  void *v5[3]; // [rsp+40h] [rbp-1h] BYREF
  unsigned __int64 v6; // [rsp+58h] [rbp+17h]
  int v7; // [rsp+60h] [rbp+1Fh]
  void *pData[3]; // [rsp+68h] [rbp+27h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v6 = 7LL;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v7 = 0;
  v9 = 7LL;
  pData[2] = 0LL;
  LOWORD(pData[0]) = 0;
  std::wstring::assign(pData, (char *)L"_isacon", 7uLL);
  if ( !Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)qword_180143740, (__int64)pData, (__int64)v5) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
  if ( v9 >= 8 )
    operator delete(pData[0]);
  if ( !std::operator==<unsigned short>((_QWORD *)this + 3, v5) )
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      TlgWrite(v2, &unk_18011323D, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *((_FILETIME *)this + 2) = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    if ( (void **)((char *)this + 24) != v5 )
      std::wstring::assign((void **)this + 3, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v6 >= 8 )
    operator delete(v5[0]);
}
