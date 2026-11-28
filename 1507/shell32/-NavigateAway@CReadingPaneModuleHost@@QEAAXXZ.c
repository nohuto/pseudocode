/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18002C514
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023880 (-OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803DE0FC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::NavigateAway(IUnknown **this)
{
  int v2; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( this[39]
    && IUnknown_QueryService(
         this[42],
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewHandlerRunning", &v2, 0LL);
    if ( v2 )
      CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)this, (struct IPropertyBag *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
