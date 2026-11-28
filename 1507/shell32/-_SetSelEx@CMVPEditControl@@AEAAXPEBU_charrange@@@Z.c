/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803763AC
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180370D10 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180370F40 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180371040 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x180371B84 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x180372798 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180373AC0 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x1803744F4 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180374594 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x180374D64 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180374FAC (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803759E0 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180375B84 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x180375EFC (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x180376354 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180376624 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180376774 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  LONG cpMax; // eax
  LONG cpMin; // eax
  int v6; // eax
  HWND v7; // rcx
  int WindowTextLengthW; // esi
  HWND v9; // rcx

  if ( *a2 == 0xFFFFFFFF00000000uLL )
  {
    *((_DWORD *)this + 148) = 0;
    *((_DWORD *)this + 149) = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  else
  {
    cpMax = a2->cpMax;
    if ( a2->cpMin < cpMax )
      cpMax = a2->cpMin;
    *((_DWORD *)this + 148) = cpMax;
    cpMin = a2->cpMax;
    if ( a2->cpMin > cpMin )
      cpMin = a2->cpMin;
    *((_DWORD *)this + 149) = cpMin;
  }
  v6 = *((_DWORD *)this + 148);
  v7 = (HWND)*((_QWORD *)this + 44);
  if ( v6 < 0 )
    v6 = 0;
  WindowTextLengthW = *((_DWORD *)this + 149);
  *((_DWORD *)this + 148) = v6;
  if ( GetWindowTextLengthW(v7) < WindowTextLengthW )
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  v9 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 149) = WindowTextLengthW;
  SendMessageW(v9, 0x437u, 0LL, (LPARAM)a2);
}
