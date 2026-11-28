/*
 * XREFs of ??$SetHandler@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@Z @ 0x18045ED84
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180460470 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_c0cbed888f9be95f8cc9e48d2dcee129_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_c0cbed888f9be95f8cc9e48d2dcee129_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
