/*
 * XREFs of ?DwordToString@KeyboardHosting@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ?PublishOptionalDword@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@K@std@@1_N@Z
 *     ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::DwordToString(__int64 a1, unsigned int a2)
{
  const char *v3; // r9
  _BYTE v5[24]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned int)_o__ultow_s(a2, (__int64)v5, 11LL, 10LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\TouchKeyboardHostingUtil.h",
      v3);
  }
  std::wstring::wstring(a1, (__int64)v5);
  return a1;
}
