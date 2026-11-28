/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4
 * Callers:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ??1CTileHost@@EEAA@XZ @ 0x1802A1C64 (--1CTileHost@@EEAA@XZ.c)
 *     ?_CleanupMvcComponents@CTileHost@@AEAAXXZ @ 0x1802A4024 (-_CleanupMvcComponents@CTileHost@@AEAAXXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ??1CFileSystemTileHost@@EEAA@XZ @ 0x1802A5090 (--1CFileSystemTileHost@@EEAA@XZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAUIGridModelModify@@PEAUILauncherTileItemDataFactory@@PEAUITileView@@PEAUILauncherTileVerbProvider@@PEAUILiveTileDataProvider@@W4GRID_PRESENTATION_MODE@@K@Z @ 0x1802B04A4 (-Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAU.c)
 *     ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0 (-CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134610 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridModelModify@@U-$InterfaceList@UITileModelSink@@U-.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease(CGridModelModify **a1)
{
  CGridModelModify *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CGridModelModify *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CGridModelModify *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridModelModify,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridModelModify,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
