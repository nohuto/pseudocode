/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802732B0
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180272C58 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180272CF8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        unsigned int a2,
        struct IUnknown *a3,
        struct IShellItem *a4)
{
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  void **v9; // [rsp+30h] [rbp-E8h] BYREF
  int v10; // [rsp+38h] [rbp-E0h]
  __int16 v11; // [rsp+3Ch] [rbp-DCh]
  __int64 v12; // [rsp+DCh] [rbp-3Ch]
  char v13; // [rsp+E4h] [rbp-34h]

  v9 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v10 = 0;
  v12 = 0LL;
  v13 = 0;
  v11 = 0;
  v7 = FileExplorerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
      v8,
      (unsigned __int16 *)a2,
      a3,
      a4,
      (FileExplorerTelemetry::ActionDetails *)&v9);
  }
}
