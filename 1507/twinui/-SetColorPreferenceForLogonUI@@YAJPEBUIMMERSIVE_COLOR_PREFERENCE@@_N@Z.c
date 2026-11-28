/*
 * XREFs of ?SetColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N@Z @ 0x18056493C
 * Callers:
 *     ?SetUserColorPreferenceAndUpdateLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N1@Z @ 0x180564994 (-SetUserColorPreferenceAndUpdateLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180564A08 (-_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

__int64 __fastcall SetColorPreferenceForLogonUI(const struct IMMERSIVE_COLOR_PREFERENCE *a1)
{
  int updated; // ebx

  updated = _UpdateImmersiveColorPreferenceForLogonUI(a1);
  if ( updated < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 228) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 27),
      0xFu,
      (__int64)&WPP_60ec216ceb8d7c20a1b5b895b6150f59_Traceguids,
      updated);
  return (unsigned int)updated;
}
