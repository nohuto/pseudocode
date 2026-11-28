/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FA8
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180067B90 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180080E3C (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180097C5C (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F42D4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1801513C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18039D83C (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046C954 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046E8B8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SafeRelease<IShellView>(CDefView **a1)
{
  CDefView *v1; // rbx
  __int64 (__fastcall *v2)(CDefView *); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CDefView::Release )
      return CDefView::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
