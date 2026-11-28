/*
 * XREFs of ?_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z @ 0x180458958
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C (-_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z.c)
 * Callees:
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458244 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z @ 0x180458ED8 (-_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_SelectColors(
        CLauncherPersonalizeUI *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        int a5,
        bool a6)
{
  __int64 result; // rax
  bool v8; // [rsp+30h] [rbp-18h] BYREF

  result = CLauncherPersonalizeUI::_UpdateSelectionUI(this, a2, a3, a4, a5, &v8);
  if ( (int)result >= 0 && (v8 || a6) )
  {
    *((_BYTE *)this + 47) = 1;
    *((_BYTE *)this + 55) = 1;
    return CLauncherPersonalizeUI::_PostColorEvent(this);
  }
  return result;
}
