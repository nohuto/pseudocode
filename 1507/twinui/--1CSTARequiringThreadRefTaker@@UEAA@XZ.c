/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C
 * Callers:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180014D98 (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x180164C9D (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::_CSplashScreenUIController_::_1_::dtor$1 @ 0x180164D0D (_CSplashScreenUIController--_CSplashScreenUIController_--_1_--dtor$1.c)
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x1801C8BC0 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z @ 0x1801C8C00 (--_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x1802794A0 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x1803E17D2 (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x1803E1860 (--_ECFileUpdateResult@@UEAAPEAXI@Z.c)
 *     _CFileUpdateResult::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1803E18BC (_CFileUpdateResult--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x1804B80A5 (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x1804B8200 (--_GCSplashScreenEvents@@EEAAPEAXI@Z.c)
 *     _CSplashScreenEvents::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804B82A0 (_CSplashScreenEvents--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x1804BA780 (--_GCStorageLibraryUI@@UEAAPEAXI@Z.c)
 *     ??_ECTileManager@@UEAAPEAXI@Z @ 0x1804E5370 (--_ECTileManager@@UEAAPEAXI@Z.c)
 *     ??_GCPinFlyoutThreadLifetime@@UEAAPEAXI@Z @ 0x1804E64C0 (--_GCPinFlyoutThreadLifetime@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 1) = 0LL;
  }
}
