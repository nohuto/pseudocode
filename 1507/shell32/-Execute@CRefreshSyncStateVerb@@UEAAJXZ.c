/*
 * XREFs of ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803BA8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803BB2A4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803BB35C (-_GetSyncEngineHandlerFromItem@-A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPr.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803BB43C (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803BB5EC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CRefreshSyncStateVerb::Execute(struct IShellItemArray **this)
{
  int SelectedItem; // ebx
  CSyncRootCommandStateBase *v3; // rcx
  __int64 v4; // r8
  struct IShellItemArray *v5; // rax
  struct IStorageProviderHandlerPriv **v6; // r8
  int v8; // [rsp+30h] [rbp-38h]
  BOOL v9[2]; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem v10; // [rsp+48h] [rbp-20h] BYREF

  SelectedItem = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) == 1 )
  {
    SelectedItem = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v3, this[13]) )
    {
      *(_QWORD *)v9 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v9);
      SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(
                       (CWRLExecuteCommandBase *)this,
                       0,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)v9);
      if ( SelectedItem >= 0 )
      {
        v5 = this[4];
        v10.lpVtbl = 0LL;
        v8 = 1;
        _Fire_CommandHandlerInvokeTelemetry(40984, 0, v4, 2, *(_QWORD *)v9, v5, v8);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        SelectedItem = `anonymous namespace'::_GetSyncEngineHandlerFromItem(*(struct IShellItem **)v9, &v10, v6);
        if ( SelectedItem >= 0 )
          SelectedItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *))v10.lpVtbl->QueryInterface + 12))(v10.lpVtbl);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v9);
    }
  }
  return (unsigned int)SelectedItem;
}
