/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@Z @ 0x1803EC808
 * Callers:
 *     ??$WrapWithTask@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@Z @ 0x1803ED2F4 (--$WrapWithTask@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@Z @ 0x1803ED950 (--0-$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_>,_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_ const &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_>::CTaskWrapper<_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
