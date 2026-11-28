/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18037365C
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180373AC0 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1803746F8 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x180374984 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803759E0 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x180376354 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180376540 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180376B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG WindowTextLengthW; // eax
  const WCHAR *v5; // rcx
  LONG v6; // ecx

  if ( *((char *)this + 704) >= 0 )
  {
    a2->cpMax = 0x7FFFFFFF;
    a2->cpMin = 0x7FFFFFFF;
  }
  else
  {
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
    v5 = (const WCHAR *)*((_QWORD *)this + 80);
    a2->cpMax = WindowTextLengthW;
    if ( a2->cpMax - lstrlenW(v5) >= 0 )
      v6 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
    else
      v6 = 0;
    a2->cpMin = v6;
  }
}
