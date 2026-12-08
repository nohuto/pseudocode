/*
 * XREFs of ??$from_com_ref@AEBUITransitionState@Transitions@Udwm@winrt@@@?$weak_ref@UITransitionState@Transitions@Udwm@winrt@@@winrt@@AEAAXAEBUITransitionState@Transitions@Udwm@1@@Z
 * Callers:
 *     ??$make_weak@UITransitionState@Transitions@Udwm@winrt@@@winrt@@YA?AU?$weak_ref@UITransitionState@Transitions@Udwm@winrt@@@0@AEBUITransitionState@Transitions@Udwm@0@@Z
 * Callees:
 *     ??$try_as@UIWeakReferenceSource@impl@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIWeakReferenceSource@impl@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::weak_ref<winrt::Udwm::Transitions::ITransitionState>::from_com_ref<winrt::Udwm::Transitions::ITransitionState const &>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rdx
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v5)(IUnknownVtbl *, __int64 *); // rsi
  signed int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  const char *v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  signed int v10; // [rsp+58h] [rbp+10h] BYREF
  struct IUnknown v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = *a2;
  if ( v3 )
  {
    v7 = 4448;
    v8 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\base.h";
    v9 = 0LL;
    winrt::impl::try_as<winrt::impl::IWeakReferenceSource,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v11,
      v3);
    lpVtbl = v11.lpVtbl;
    v5 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v11.lpVtbl->QueryInterface + 3);
    if ( *a1 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)a1);
    }
    v6 = v5(lpVtbl, a1);
    winrt::check_hresult(&v10, v6, &v7);
    if ( lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v11);
    }
  }
}
