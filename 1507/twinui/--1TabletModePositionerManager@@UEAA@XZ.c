/*
 * XREFs of ??1TabletModePositionerManager@@UEAA@XZ @ 0x1804BBCA4
 * Callers:
 *     ??_GTabletModePositionerManager@@UEAAPEAXI@Z @ 0x1804BBEB4 (--_GTabletModePositionerManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180107B18 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModePositionerManager::~TabletModePositionerManager(
        TabletModePositionerManager *this,
        volatile int *a2)
{
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdi

  CGITRegistrationList::~CGITRegistrationList((TabletModePositionerManager *)((char *)this + 88), a2);
  *((_DWORD *)this + 21) = -1073741823;
  *((_QWORD *)this + 2) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
