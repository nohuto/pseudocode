/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18043FAF0
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043ABD0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AE20 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AF30 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18043BAEC (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18043C538 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18043D22C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18043DCFC (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18043DDA8 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18043E464 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18043E620 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043F0DC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18043F290 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18043F620 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043FA8C (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x18043FD7C (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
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
      cpMin = *p_cpMax;
    *((_DWORD *)this + 146) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= *p_cpMax )
      WindowTextLengthW = *p_cpMax;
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
    v7 = *((_DWORD *)this + 146);
  v9 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 146) = v7;
  if ( GetWindowTextLengthW(v9) < v8 )
    v8 = GetWindowTextLengthW(*((HWND *)this + 44));
  v10 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 147) = v8;
  SendMessageW(v10, 0x437u, 0LL, (LPARAM)a2);
}
