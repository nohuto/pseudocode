/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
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
