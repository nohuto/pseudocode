/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@Z @ 0x18005C038
 * Callers:
 *     ??$WrapWithTask@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@Z @ 0x18005BFE8 (--$WrapWithTask@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>,_lambda_5fb48cecdf37c3bddc90c572f32da25c_ const &>(
        _QWORD *a1,
        __int64 *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // r14
  __int64 v7; // r14
  __int64 v8; // r14

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>::`vftable';
    v7 = *a2;
    *((_QWORD *)v5 + 2) = *a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5[6] = *((_DWORD *)a2 + 2);
    v8 = a2[2];
    *((_QWORD *)v5 + 4) = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
