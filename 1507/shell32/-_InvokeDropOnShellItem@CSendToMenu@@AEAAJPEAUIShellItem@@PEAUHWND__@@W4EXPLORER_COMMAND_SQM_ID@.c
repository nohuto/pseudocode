/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18049A3E0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180498F70 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804990A4 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x180499D54 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x180515CF0 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 a2, HWND a3, unsigned int a4)
{
  int v8; // esi
  __int64 v9; // r9
  IUnknown *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v8 = BindCtx_RegisterUIWindow(0LL, a3, &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, GUID *, IUnknown **))(*(_QWORD *)a2 + 24LL))(
           a2,
           v12,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           &v11);
    if ( v8 >= 0 )
    {
      v8 = CSendToMenu::_DoDragDrop(a1, a3, v11, v9, a4);
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
