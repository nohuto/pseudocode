/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18002061C (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x180067D68 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180097C5C (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800FD390 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x18036F2C0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1803EE1E8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804A7BC8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180063DE0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IDispatch>(CShellFolderView **a1)
{
  CShellFolderView *v1; // rbx
  unsigned int (__fastcall *v2)(CShellFolderView *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CShellFolderView *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CShellFolderView::Release )
      return CShellFolderView::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
