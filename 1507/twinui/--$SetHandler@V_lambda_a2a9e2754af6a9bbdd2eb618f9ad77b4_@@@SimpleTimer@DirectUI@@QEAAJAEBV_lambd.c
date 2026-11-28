/*
 * XREFs of ??$SetHandler@V_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@Z @ 0x1802CBA98
 * Callers:
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
