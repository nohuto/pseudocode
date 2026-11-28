/*
 * XREFs of ??1CSplashScreenUIController@@UEAA@XZ @ 0x180014D98
 * Callers:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x180014BF0 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x18013B7FC (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSplashScreenUIController::~CSplashScreenUIController(CSplashScreenUIController *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  *((_QWORD *)this + 1) = &CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = &CSplashScreenUIController::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  `eh vector destructor iterator'(
    (char *)this + 80,
    8uLL,
    4,
    (void (*)(void *))Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>);
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
