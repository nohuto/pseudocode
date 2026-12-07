/*
 * XREFs of ??$as@UIInspectable@Foundation@Windows@winrt@@@?$com_ptr@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@@winrt@@QEBA?A_PXZ
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>::as<winrt::Windows::Foundation::IInspectable>(
        __int64 (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  if ( v2 )
  {
    v9 = 0LL;
    v7 = 0;
    v4 = *v2;
    v8 = 0LL;
    v5 = (*v4)(v2, &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>, &v9);
    winrt::check_hresult((signed int *)&v10, v5, &v7);
    *a2 = v9;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
