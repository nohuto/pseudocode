/*
 * XREFs of ??$try_as_with_reason@UIScreenRotationTransition@Private@Transitions@Udwm@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIScreenRotationTransition@Private@Transitions@Udwm@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 * Callers:
 *     ?OnGlobalTimeUpdated@?$consume_Udwm_Transitions_Private_IScreenRotationTransition@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::try_as_with_reason<winrt::Udwm::Transitions::Private::IScreenRotationTransition,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 *),
        _DWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v5 = (**a2)(a2, &winrt::impl::guid_v<winrt::Udwm::Transitions::Private::IScreenRotationTransition>, &v8);
    v6 = v8;
    *a3 = v5;
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v6);
  }
  else
  {
    *a3 = 0;
    *a1 = 0LL;
  }
  return a1;
}
