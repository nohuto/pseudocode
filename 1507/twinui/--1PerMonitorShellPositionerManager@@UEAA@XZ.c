/*
 * XREFs of ??1PerMonitorShellPositionerManager@@UEAA@XZ @ 0x18013773C
 * Callers:
 *     ??_EPerMonitorShellPositionerManager@@UEAAPEAXI@Z @ 0x1801377D4 (--_EPerMonitorShellPositionerManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x18013B7FC (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall PerMonitorShellPositionerManager::~PerMonitorShellPositionerManager(
        PerMonitorShellPositionerManager *this)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rdi

  `eh vector destructor iterator'(
    (char *)this + 80,
    8uLL,
    3,
    (void (*)(void *))Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>);
  *((_DWORD *)this + 19) = -1073741823;
  *((_QWORD *)this + 2) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
