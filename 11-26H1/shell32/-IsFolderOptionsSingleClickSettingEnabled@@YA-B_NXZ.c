/*
 * XREFs of ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ @ 0x18048C7CC
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D71E0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool IsFolderOptionsSingleClickSettingEnabled(void)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 0x80u, 0);
  return !__CFSHR__(*(_DWORD *)&v1, 6);
}
