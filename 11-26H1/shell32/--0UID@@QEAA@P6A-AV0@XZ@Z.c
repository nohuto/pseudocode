/*
 * XREFs of ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD46C (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801D0770 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801DA960 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?NextControl@CEditElement@@UEAAJH@Z @ 0x1803AE880 (-NextControl@CEditElement@@UEAAJH@Z.c)
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BEBE0 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1803C99F0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1803F8748 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804A579C (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z @ 0x1804B5058 (-SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804BEB44 (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UID *__fastcall UID::UID(UID *this, __int64 (__fastcall *a2)(char *))
{
  __int64 v3; // rdx
  UID *result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a2(&v5);
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
