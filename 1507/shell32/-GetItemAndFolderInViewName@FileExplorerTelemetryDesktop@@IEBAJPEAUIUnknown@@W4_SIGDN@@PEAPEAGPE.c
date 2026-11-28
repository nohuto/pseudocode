/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x18027611C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18012135C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180272CF8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEB90 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEBB0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        enum _SIGDN a3,
        unsigned __int16 **a4,
        struct IShellItem **a5)
{
  __int64 *v7; // rax
  HRESULT Service; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 *v11; // rdi
  struct IShellItem *v12; // rax
  struct IShellItem *v14; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  *a5 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItemBrowser>>((__int64 *)&v15);
  Service = IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, (void **)v7);
  if ( Service >= 0 )
  {
    v9 = v15;
    v14 = 0LL;
    v10 = *v15;
    v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v14);
    Service = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))(v10 + 32))(
                v9,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v11);
    if ( Service >= 0 )
    {
      Service = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v14->lpVtbl->GetDisplayName)(
                  v14,
                  2147647488LL,
                  a4);
      if ( Service >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        *a5 = v12;
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)Service;
}
