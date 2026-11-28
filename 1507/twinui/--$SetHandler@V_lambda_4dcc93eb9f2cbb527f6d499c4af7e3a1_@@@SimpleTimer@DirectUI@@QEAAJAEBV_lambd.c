/*
 * XREFs of ??$SetHandler@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@Z @ 0x180462BB4
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180463EB4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
