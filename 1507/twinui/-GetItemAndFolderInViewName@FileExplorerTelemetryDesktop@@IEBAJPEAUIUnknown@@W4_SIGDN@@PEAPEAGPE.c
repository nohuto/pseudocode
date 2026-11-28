/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x1805157D4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        enum _SIGDN a3,
        unsigned __int16 **a4,
        struct IShellItem **ppvOut)
{
  struct IShellItem **v5; // r14
  HRESULT Service; // ebx
  struct IShellItem **v9; // rbx
  struct IShellItem *v10; // rsi
  __int64 *v11; // rdi
  FileExplorerTelemetryDesktop *v12; // rax
  FileExplorerTelemetryDesktop *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = this;
  v5 = ppvOut;
  *a4 = 0LL;
  ppvOut = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, (void **)&ppvOut);
  if ( Service >= 0 )
  {
    v9 = ppvOut;
    v14 = 0LL;
    v10 = *ppvOut;
    v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v14);
    Service = ((__int64 (__fastcall *)(struct IShellItem **, GUID *, __int64 *))v10[4].lpVtbl)(
                v9,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v11);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(FileExplorerTelemetryDesktop *, __int64, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(
                  v14,
                  2147647488LL,
                  a4);
      if ( Service >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        *v5 = (struct IShellItem *)v12;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
