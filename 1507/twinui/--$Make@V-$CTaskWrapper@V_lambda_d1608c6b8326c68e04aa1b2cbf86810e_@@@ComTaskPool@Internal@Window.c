/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BC48
 * Callers:
 *     ??$WrapWithTask@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BE98 (--$WrapWithTask@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BEFC (--0-$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>,_lambda_d1608c6b8326c68e04aa1b2cbf86810e_ const &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
