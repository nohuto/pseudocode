/*
 * XREFs of ??1PermissionsController@@MEAA@XZ
 * Callers:
 *     ??_EPermissionsController@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PermissionsController::~PermissionsController(PermissionsController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &PermissionsController::`vftable';
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 11));
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 6);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
