/*
 * XREFs of ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ @ 0x180132B04 (-_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z @ 0x1802834FC (--0CItemStateOperation@@AEAA@W4OPERATION@0@PEAUIShellItem@@PEBG@Z.c)
 *     ?LogIfApiFailed_@CLauncherTelemetry@@QEAAXPEBGJ@Z @ 0x18028409C (-LogIfApiFailed_@CLauncherTelemetry@@QEAAXPEBGJ@Z.c)
 *     ?NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z @ 0x180284218 (-NewChangeViewOperation@CItemStateOperation@@SAPEAV1@PEAUIShellItem@@IPEBG@Z.c)
 *     ?_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802849B4 (-_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z.c)
 */

__int64 __fastcall CAppsFolderItemState::PinAndCreateItem(
        CAppsFolderItemState *this,
        IUnknown *a2,
        const unsigned __int16 *a3)
{
  CAppsFolderItemState *v3; // rsi
  HRESULT v7; // ebx
  __int64 v8; // rdi
  struct CItemStateOperation *v9; // rax
  wil::TraceLoggingProvider *v10; // rax
  CLauncherTelemetry *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = (CAppsFolderItemState *)((char *)this - 8);
  v7 = CAppsFolderItemState::_EnsureAppItemsState((CAppsFolderItemState *)((char *)this - 8));
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = *((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v13) < 0 )
    {
      v9 = (struct CItemStateOperation *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v9 = (struct CItemStateOperation *)CItemStateOperation::CItemStateOperation((__int64)v9, 8LL, a2, a3);
    }
    else
    {
      v9 = CItemStateOperation::NewChangeViewOperation((struct IShellItem *)a2, 0, a3);
    }
    v7 = CAppsFolderItemState::_EnqueueOperation(v3, v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  v10 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    CLauncherTelemetry::Instance();
    CLauncherTelemetry::LogIfApiFailed_(v11, (const WCHAR *)L"CAppsFolderItemState::PinAndCreateItem", v7);
  }
  return (unsigned int)v7;
}
