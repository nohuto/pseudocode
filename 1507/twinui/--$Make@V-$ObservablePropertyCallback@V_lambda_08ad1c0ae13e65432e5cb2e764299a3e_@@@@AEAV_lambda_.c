/*
 * XREFs of ??$Make@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@@12@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Z @ 0x18038AFF4
 * Callers:
 *     ??$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@PEAX@Z @ 0x18038AEE0 (--$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC0E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Det.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_ @ 0x1804DA6D0 (_lambda_327481c3689b08b9c9670d24031ec8da_--_lambda_327481c3689b08b9c9670d24031ec8da_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<ObservablePropertyCallback<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>,_lambda_08ad1c0ae13e65432e5cb2e764299a3e_ &,void * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  _DWORD **v8; // rdi
  volatile int *v9; // rdx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a3;
    v8 = (_DWORD **)lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(v11, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v6);
    *v6 = &ObservablePropertyCallback<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>::`vftable';
    lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(v6 + 2, v8);
    v6[4] = v7;
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(v8, v9);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
