/*
 * XREFs of ??$as@UITransitionStateNativePrivate@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionStateNativePrivate@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 * Callers:
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?PreTransitionWithNativeWindow@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAVCTopLevelWindow3D@@W4ShellTransitionType@234@@Z
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::as<ITransitionStateNativePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, __int64 *, __int64 *); // rax
  signed int v4; // eax
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF
  const char *v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  signed int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v10 = 0LL;
    v7 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\base.h";
    v3 = *a2;
    v8 = 0LL;
    v6 = 2123;
    v4 = (*v3)(a2, &winrt::impl::guid_v<ITransitionStateNativePrivate>, &v10);
    winrt::check_hresult(&v9, v4, &v6);
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v10);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
