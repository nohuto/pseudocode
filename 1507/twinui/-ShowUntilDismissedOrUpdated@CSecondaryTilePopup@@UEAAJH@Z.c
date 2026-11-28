/*
 * XREFs of ?ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z @ 0x1804E7280
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@Z @ 0x1804E60E0 (--$SetHandler@V_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?RunTilesPendingMessageLoop@CPinFlyoutThreadLifetime@@QEAAJH@Z @ 0x1804E7070 (-RunTilesPendingMessageLoop@CPinFlyoutThreadLifetime@@QEAAJH@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::ShowUntilDismissedOrUpdated(void ***this, int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  void ***v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 4) = 1048576000;
  }
  else
  {
    v5 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 32);
  this[32] = (void **)v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = this - 1;
  result = DirectUI::SimpleTimer::SetHandler<_lambda_5175f21e8ba67e2cda2412edfd71b32c_>(v5, &v7);
  if ( (int)result >= 0 )
  {
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[32], *((float *)this[32] + 4));
    return CPinFlyoutThreadLifetime::RunTilesPendingMessageLoop(this[9], a2);
  }
  return result;
}
