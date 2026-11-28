/*
 * XREFs of ??$SetHandler@V_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@Z @ 0x1804E60E0
 * Callers:
 *     ?ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z @ 0x1804E7280 (-ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_5175f21e8ba67e2cda2412edfd71b32c_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_5175f21e8ba67e2cda2412edfd71b32c_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
