/*
 * XREFs of ??$SetHandler@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@Z @ 0x18045ECBC
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180460470 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_8f8418e999d5baa1fe79d50dcf9e7716_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_8f8418e999d5baa1fe79d50dcf9e7716_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
