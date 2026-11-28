/*
 * XREFs of ?Query@CAppIdMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::CAppIdMetadata::Query()
{
  unsigned int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = wil::verify_hresult<long>(0x80004001);
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    116LL,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
    (const char *)v0);
  JUMPOUT(0x180093BF7LL);
}
