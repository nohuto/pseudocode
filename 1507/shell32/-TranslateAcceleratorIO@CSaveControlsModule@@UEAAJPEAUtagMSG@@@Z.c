/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800FDBB0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800FE4B0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800FDB20 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18012C3F8 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // esi
  __int64 v5; // rdx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdi

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this, (__int64)a2) && a2->message == 256 && a2->wParam == 13 )
  {
    v7 = StrToID(L"SaveControlsModuleInner", v5);
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 232), v7);
    v9 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 25));
      if ( !HasFocus )
      {
        v10 = *((_QWORD *)v9 + 25);
        v11 = *(_QWORD *)(v10 + 328);
        if ( v11 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 88LL))(*(_QWORD *)(v10 + 328));
      }
    }
  }
  return HasFocus;
}
