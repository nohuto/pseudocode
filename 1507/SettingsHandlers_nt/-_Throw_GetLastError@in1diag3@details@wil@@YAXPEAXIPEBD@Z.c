/*
 * XREFs of ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C6254
 * Callers:
 *     ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFAC8 (-LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18010FF04 (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180112854 (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?IsRTL@RTLUtils@SystemSettings@@YA_NXZ @ 0x180182930 (-IsRTL@RTLUtils@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800C0CE0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 0);
}
