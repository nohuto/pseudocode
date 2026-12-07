/*
 * XREFs of ?OnGlobalTimeUpdated@CGlobalTimeTrackVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?OnGlobalTimeUpdated@?$consume_Udwm_Transitions_Private_IScreenRotationTransition@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalTimeTrackVisual::OnGlobalTimeUpdated(CGlobalTimeTrackVisual *this)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rdi
  char v4; // si
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rbx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  v2 = *((_QWORD *)this + 26);
  v10 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransition>,
      &v10);
    v3 = v10;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = winrt::Windows::Foundation::operator!=(&v10, &v11);
  if ( v3 )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v10);
  }
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 26);
    v10 = 0LL;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransition>,
        &v10);
      v6 = v10;
    }
    else
    {
      v6 = 0LL;
    }
    try
    {
      winrt::impl::consume_Udwm_Transitions_Private_IScreenRotationTransition<winrt::Udwm::Transitions::Private::ScreenRotationTransition>::OnGlobalTimeUpdated((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v10);
      if ( v6 )
      {
        winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v10);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x11,
        (unsigned int)"clientcore\\windows\\dwm\\udwm\\udwmglobaltimetrackvisual.cpp",
        v7);
    }
  }
  return 0LL;
}
