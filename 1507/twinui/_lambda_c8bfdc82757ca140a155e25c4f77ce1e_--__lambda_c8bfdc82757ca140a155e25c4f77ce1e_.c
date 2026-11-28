/*
 * XREFs of _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x180369554
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180369630 (--_G-$CSimpleRunnableTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@UEAA.c)
 *     ?InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE@@W4DEVICE_SCALE_FACTOR@@W4KIND_FLAGS@@@Z @ 0x180369890 (-InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_(__int64 a1)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
