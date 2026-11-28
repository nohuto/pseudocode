/*
 * XREFs of ??$SetHandler@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@Z @ 0x180462B50
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180463EB4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
