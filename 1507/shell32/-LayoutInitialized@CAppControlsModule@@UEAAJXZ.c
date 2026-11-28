/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1800FDDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180125500 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(struct IUnknown **this, __int64 a2)
{
  DirectUI::Element *v3; // rdi
  char *v4; // rsi
  unsigned int v5; // ebp
  unsigned __int16 v6; // ax
  CAppControlsModuleInner *Descendent; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = (DirectUI::Element *)(this - 28);
  v4 = 0LL;
  v5 = 0;
  v6 = StrToID(L"AppControlsModuleInner", a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v6);
  if ( Descendent )
  {
    v5 = CAppControlsModuleInner::SetSite(Descendent, *(this - 2));
    if ( IUnknown_QueryService(
           *(this - 2),
           &IID_IFileDialogPrivate,
           &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
           &ppvOut) >= 0 )
    {
      if ( v3 )
        v4 = (char *)(this + 1);
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 160LL))(ppvOut, v4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v5;
}
