/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z @ 0x180463894
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180462F60 (-DoInvoke@-$InvokeHelper@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180463000 (-DoInvoke@-$InvokeHelper@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180463020 (-DoInvoke@-$InvokeHelper@V_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 112);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
