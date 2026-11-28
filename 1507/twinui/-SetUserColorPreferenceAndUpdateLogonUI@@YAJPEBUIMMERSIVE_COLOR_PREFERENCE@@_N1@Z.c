/*
 * XREFs of ?SetUserColorPreferenceAndUpdateLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N1@Z @ 0x180564994
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N@Z @ 0x18056493C (-SetColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N@Z.c)
 */

__int64 __fastcall SetUserColorPreferenceAndUpdateLogonUI(const struct IMMERSIVE_COLOR_PREFERENCE *a1, __int64 a2)
{
  int v3; // ebx

  LOBYTE(a2) = 1;
  v3 = SetUserColorPreference(a1, a2);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 228) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 27),
        0xDu,
        (__int64)&WPP_60ec216ceb8d7c20a1b5b895b6150f59_Traceguids,
        v3);
  }
  else
  {
    return (unsigned int)SetColorPreferenceForLogonUI(a1);
  }
  return (unsigned int)v3;
}
