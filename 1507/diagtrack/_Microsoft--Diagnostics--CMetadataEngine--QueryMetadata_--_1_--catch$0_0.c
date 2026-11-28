/*
 * XREFs of _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0_0 @ 0x1800E254A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch_0_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 184),
    353LL,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 96) = 0;
  std::wstring::assign((void **)(a2 + 64), (char *)&psz, 0LL);
  v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v4 + 24) = 7LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_WORD *)v4 = 0;
  std::wstring::assign((void **)v4, (void **)(a2 + 64), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a2 + 96);
  return &loc_18003B855;
}
