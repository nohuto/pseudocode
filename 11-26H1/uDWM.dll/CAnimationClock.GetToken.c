/*
 * XREFs of ?GetToken@CAnimationClock@@QEAAJPEAPEAX@Z
 * Callers:
 *     ?OnGetAnimationClockToken@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationClock::GetToken(CAnimationClock *this, void **a2)
{
  _QWORD *v3; // rsi
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9; // rax
  __int64 v10; // r9

  v3 = (_QWORD *)((char *)this + 104);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0LL;
  if ( *v3
    || (v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
               (__int64)v3,
               v5,
               v6,
               *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL)),
        v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v10 + 216LL))(
               v10,
               &GUID_64217f82_b1ca_430c_8a88_6cedec74c860,
               v9),
        v7 >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                            + 6)
                                                                          + 32LL)
                                                            + 224LL))(
           *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL),
           *v3,
           a2);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return (unsigned int)v7;
}
