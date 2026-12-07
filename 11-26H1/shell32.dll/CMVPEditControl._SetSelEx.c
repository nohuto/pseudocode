/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 * Callers:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  LONG *p_cpMax; // rax
  LONG cpMin; // ecx
  LONG WindowTextLengthW; // ecx
  int v7; // eax
  int v8; // esi
  HWND v9; // rcx
  HWND v10; // rcx

  p_cpMax = &a2->cpMax;
  cpMin = a2->cpMin;
  if ( a2->cpMin || *p_cpMax != -1 )
  {
    if ( cpMin >= *p_cpMax )
    {
      cpMin = *p_cpMax;
    }
    *((_DWORD *)this + 146) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= *p_cpMax )
    {
      WindowTextLengthW = *p_cpMax;
    }
  }
  else
  {
    *((_DWORD *)this + 146) = 0;
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  *((_DWORD *)this + 147) = WindowTextLengthW;
  v7 = 0;
  v8 = *((_DWORD *)this + 147);
  if ( *((int *)this + 146) >= 0 )
  {
    v7 = *((_DWORD *)this + 146);
  }
  v9 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 146) = v7;
  if ( GetWindowTextLengthW(v9) < v8 )
  {
    v8 = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  v10 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 147) = v8;
  SendMessageW(v10, 0x437u, 0LL, (LPARAM)a2);
}
