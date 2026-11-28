/*
 * XREFs of ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEAJ@Z @ 0x1801FA618
 * Callers:
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1800AC4D8 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying<_ITEMIDLIST_ABSOLUTE * &,_GUID &,unsigned int &,char *,long &>(
        const ITEMIDLIST **a1,
        struct _GUID *a2,
        unsigned int *a3,
        const char **a4,
        int *a5)
{
  __int64 v9; // rcx
  FileExplorerTelemetry *v10; // rcx
  struct _GUID v11; // [rsp+30h] [rbp-38h] BYREF

  if ( FileExplorerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    v11 = *a2;
    FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(v10, *a1, &v11, *a3, *a4, *a5);
  }
}
