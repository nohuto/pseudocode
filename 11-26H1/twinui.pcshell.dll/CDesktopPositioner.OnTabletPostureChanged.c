/*
 * XREFs of ?OnTabletPostureChanged@CDesktopPositioner@@AEAAX_N@Z
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_d7583171fb1f2a9ae92a561f008d6bab___::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateLaunchMaximizedScenario@CDesktopPositioner@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopPositioner::OnTabletPostureChanged(CDesktopPositioner *this, unsigned __int8 a2)
{
  int v2; // edi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( *((_BYTE *)this + 552) != a2 )
  {
    *((_BYTE *)this + 552) = a2;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
    {
      CDesktopPositioner::_UpdateLaunchMaximizedScenario(this);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 45) + 56LL))(
             *((_QWORD *)this + 45),
             16LL,
             (unsigned int)(16 * v2));
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1488LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v4);
      }
    }
  }
}
