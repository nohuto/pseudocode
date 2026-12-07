/*
 * XREFs of ?UpdateAngle@TransitionManager@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callers:
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?UpdateAngle@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::TransitionManager::UpdateAngle(
        winrt::Udwm::Transitions::TransitionManager *this,
        unsigned int a2,
        unsigned int a3)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-18h] BYREF
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp+20h] BYREF

  winrt::Udwm::Transitions::TransitionManager::GetHandler(this, &v6, 1);
  v5 = 0LL;
  if ( winrt::Windows::Foundation::operator!=(&v6, &v5) )
  {
    winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateAngle(
      (__int64 *)&v6,
      a2,
      a3);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
