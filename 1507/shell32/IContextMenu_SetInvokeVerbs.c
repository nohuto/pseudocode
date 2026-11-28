/*
 * XREFs of IContextMenu_SetInvokeVerbs @ 0x1804E98B0
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18006E0D4 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180239810 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x180281C98 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x1804ECB50 (-SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1804ECB60 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z.c)
 *     SHInvokeCommandOnContextMenu2 @ 0x1804EEB3C (SHInvokeCommandOnContextMenu2.c)
 *     SHIsVerbAvailableOnSelection @ 0x1804EF058 (SHIsVerbAvailableOnSelection.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IContextMenu_SetInvokeVerbs(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v8 = 0LL;
  v6 = (*v3)(a1, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
