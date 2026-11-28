/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z @ 0x18045FC44
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F450 (-DoInvoke@-$InvokeHelper@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_9f71f269e80b625271048c6ead500923_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F470 (-DoInvoke@-$InvokeHelper@V_lambda_9f71f269e80b625271048c6ead500923_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F490 (-DoInvoke@-$InvokeHelper@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 192);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
