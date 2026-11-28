/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6e6de6877d08971766f2d1283feebc0c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6e6de6877d08971766f2d1283feebc0c_@@@Z @ 0x180068F28
 * Callers:
 *     ??$WrapWithTask@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_6e6de6877d08971766f2d1283feebc0c_@@@Z @ 0x180068ED8 (--$WrapWithTask@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x18006BD30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>,_lambda_6e6de6877d08971766f2d1283feebc0c_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // r14
  HSTRING *v7; // rdi
  int v8; // eax
  HSTRING v9; // rbp
  HRESULT v10; // eax
  __int64 v11; // r14
  __int64 v12; // r14

  *a1 = 0LL;
  v4 = operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`vftable';
    v7 = (HSTRING *)(v5 + 6);
    *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
    *((_QWORD *)v5 + 3) = 0LL;
    v8 = *(_DWORD *)(a2 + 16);
    v5[8] = v8;
    if ( v8 >= 0 )
    {
      v9 = *(HSTRING *)(a2 + 8);
      v10 = 0;
      if ( !v9 || v9 != *v7 )
      {
        WindowsDeleteString(*v7);
        *v7 = 0LL;
        v10 = WindowsDuplicateString(v9, (HSTRING *)v5 + 3);
      }
      v5[8] = v10;
    }
    v11 = *(_QWORD *)(a2 + 24);
    *((_QWORD *)v5 + 5) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = *(_QWORD *)(a2 + 32);
    *((_QWORD *)v5 + 6) = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(v5 + 14, a2 + 40);
    *((_QWORD *)v5 + 7) = &SingleViewExperienceTelemetry::Reactivate::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
