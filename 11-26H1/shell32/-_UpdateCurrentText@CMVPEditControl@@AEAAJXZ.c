/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180440184
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043ABD0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18043BF3C (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18043D71C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18043DBEC (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18043E620 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043F218 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18043F620 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateCurrentText(CMVPEditControl *this)
{
  int v2; // esi
  unsigned int WindowTextLengthW; // eax
  unsigned int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  v4 = *((_DWORD *)this + 156);
  if ( WindowTextLengthW + 1 <= v4 )
    goto LABEL_4;
  v4 = WindowTextLengthW + 65;
  v6 = 0LL;
  v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(WindowTextLengthW, 1, WindowTextLengthW + 65, &v6);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 77));
    *((_QWORD *)this + 77) = v6;
    *((_DWORD *)this + 156) = v4;
LABEL_4:
    GetWindowTextW(*((HWND *)this + 44), *((LPWSTR *)this + 77), v4);
  }
  return (unsigned int)v2;
}
