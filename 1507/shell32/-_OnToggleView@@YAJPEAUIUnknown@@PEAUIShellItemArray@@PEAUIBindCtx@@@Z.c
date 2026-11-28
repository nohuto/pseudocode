/*
 * XREFs of ?_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023E080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803A03F4 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall _OnToggleView(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // esi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    ViewControlClick((struct IFolderView2 *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
