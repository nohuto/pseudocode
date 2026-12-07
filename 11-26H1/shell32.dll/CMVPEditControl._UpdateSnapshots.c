/*
 * XREFs of ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 * Callers:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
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
  {
    GetWindowTextW(*((HWND *)this + 44), (LPWSTR)*v1, v3);
  }
  return (unsigned int)v5;
}
