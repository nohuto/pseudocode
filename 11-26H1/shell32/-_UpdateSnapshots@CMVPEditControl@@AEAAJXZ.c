/*
 * XREFs of ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1804403F4
 * Callers:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18043BE38 (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18043D71C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18043E620 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043F218 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043C988 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateSnapshots(CMVPEditControl *this)
{
  void **v1; // rsi
  unsigned int v3; // ebp
  __int64 v4; // rcx
  int v5; // edi

  v1 = (void **)((char *)this + 576);
  CoTaskMemFree(*((LPVOID *)this + 72));
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, (struct _charrange *)this + 73);
  v3 = GetWindowTextLengthW(*((HWND *)this + 44)) + 1;
  v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, v3, v1);
  if ( v5 >= 0 )
    GetWindowTextW(*((HWND *)this + 44), (LPWSTR)*v1, v3);
  return (unsigned int)v5;
}
