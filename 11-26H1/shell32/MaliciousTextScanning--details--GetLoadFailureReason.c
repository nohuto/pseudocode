/*
 * XREFs of MaliciousTextScanning::details::GetLoadFailureReason @ 0x180312854
 * Callers:
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180311970 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall MaliciousTextScanning::details::GetLoadFailureReason(
        char a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 4LL;
  if ( a1 == 1 )
    return 5LL;
  if ( a1 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 262LL, (__int64)"shell\\shell32\\MaliciousTextScanning.h", a4);
  return 6LL;
}
