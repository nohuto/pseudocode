/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x180023590
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModule::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering")
    && IUnknown_QueryService(
         *(this - 2),
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewHandlerRendering", &v5, 0LL);
    v4 = 4;
    if ( !v5 )
      v4 = -3;
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)(this - 28), v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
