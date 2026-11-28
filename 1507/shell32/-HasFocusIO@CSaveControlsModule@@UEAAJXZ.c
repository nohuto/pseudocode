/*
 * XREFs of ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800FDB20
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800FDBB0 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800FE4B0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18012C3F8 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::HasFocusIO(CSaveControlsModule *this, __int64 a2)
{
  unsigned int v3; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  HWND Focus; // rax

  v3 = 1;
  v4 = StrToID(L"SaveControlsModuleInner", a2);
  Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 232), v4);
  v6 = Descendent;
  if ( Descendent )
  {
    v7 = *((_QWORD *)Descendent + 25);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 200);
      if ( v8 )
      {
        Focus = GetFocus();
        v3 = SHIsChildOrSelf(v8, Focus);
      }
    }
    if ( v3 == 1 )
      return (unsigned int)_ControlHostHasFocus(*((struct CAppControlHost **)v6 + 26));
  }
  return v3;
}
