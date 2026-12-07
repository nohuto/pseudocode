/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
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
  {
    goto LABEL_4;
  }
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
