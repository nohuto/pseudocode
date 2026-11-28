/*
 * XREFs of ??1PermissionsToggleController@@IEAA@XZ @ 0x1803B4230
 * Callers:
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1803B4260 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsToggleController::~PermissionsToggleController(PermissionsToggleController *this)
{
  *(_QWORD *)this = &PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 1);
}
