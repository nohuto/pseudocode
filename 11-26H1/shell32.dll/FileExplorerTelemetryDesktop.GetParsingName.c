/*
 * XREFs of ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callers:
 *     ??R_lambda_402375ecfdd779361b1a4a2200df083a_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_4ce030525399dd606d26857f8bcc0995_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerTelemetryDesktop::GetParsingName(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  int v5; // edi
  unsigned int v6; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  int v11; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    pv = 0LL;
    v13 = -1LL;
    v14 = -1LL;
    v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, 0LL, 0x104uLL, v11, &pv);
    if ( v5 < 0 )
    {
      v7 = (unsigned __int16 *)pv;
    }
    else
    {
      v6 = 0x8000;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
        && FileExplorerTelemetryDesktop::IsItemInSearch((struct IShellItem *)ppv) )
      {
        v6 = 49152;
      }
      v7 = (unsigned __int16 *)pv;
      v5 = SHGetNameAndFlagsW(a2, v6, (unsigned __int16 *)pv, 0x104u, 0LL);
      if ( v5 >= 0 )
      {
        v8 = v7;
        v7 = 0LL;
        pv = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        *a3 = v8;
      }
      v9 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v7 )
    {
      CoTaskMemFree(v7);
    }
  }
  return (unsigned int)v5;
}
