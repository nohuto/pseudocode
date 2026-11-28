/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043CF74
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18043D22C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18043DE70 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18043E144 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043F0DC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043FA8C (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18043FC9C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG WindowTextLengthW; // eax
  LONG v5; // ebx
  LONG cpMax; // ebx

  if ( *((char *)this + 696) >= 0 )
  {
    v5 = 0x7FFFFFFF;
    a2->cpMax = 0x7FFFFFFF;
  }
  else
  {
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
    a2->cpMax = WindowTextLengthW;
    if ( WindowTextLengthW - lstrlenW(*((LPCWSTR *)this + 79)) >= 0 )
    {
      cpMax = a2->cpMax;
      v5 = cpMax - lstrlenW(*((LPCWSTR *)this + 79));
    }
    else
    {
      v5 = 0;
    }
  }
  a2->cpMin = v5;
}
