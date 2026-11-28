/*
 * XREFs of ??$Make@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@AEAV_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@12@AEAV_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Z @ 0x1800E2FA4
 * Callers:
 *     ??$MakeSessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@WRL@Microsoft@@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Z @ 0x1800E2F70 (--$MakeSessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@YA-AV-$ComPtr@V-$Sessio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>,_lambda_ff0e95b306bfeef21f6d7d4204742c0d_ &>(
        _QWORD *a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  _DWORD *v4; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rsi
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // rbp
  struct Microsoft::WRL::Details::ModuleBase *v7; // r15
  Microsoft::WRL::Details::WeakReferenceImpl *v9[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v9[0] = v5;
    if ( v5 )
      (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = a2[1];
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v9[1] = v6;
    v4[3] = 1;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v7 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
    *(_QWORD *)v4 = &SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>::`vftable';
    *((_QWORD *)v4 + 2) = v5;
    if ( v5 )
      (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)v4 + 3) = v6;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v9);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
