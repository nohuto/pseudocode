/*
 * XREFs of IUnknown_SetSelection @ 0x1800B4518
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006DA70 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180113744 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18034B828 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x18034BF28 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18034C154 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x1803BD5F0 (-_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z.c)
 *     ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4B10 (-GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_SetSelection(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
