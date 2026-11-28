/*
 * XREFs of ?GetAllAppsViewProperties@CTileController@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18058CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetAllAppsViewProperties(
        CTileController *this,
        unsigned int a2,
        struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *))(**((_QWORD **)this + 5)
                                                                                                  + 344LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
