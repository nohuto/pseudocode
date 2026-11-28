/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_c7e293e275fef57478de55e48e1e7314_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18048AF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_c7e293e275fef57478de55e48e1e7314_>::DoInvoke(__int64 a1)
{
  DirectUI::Element *v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = *(DirectUI::Element **)(a1 + 8);
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = (DirectUI::Element *)ProgressTile::PerformDelayedAction;
  DirectUI::Element::FireEvent(v1[0], (struct DirectUI::Event *)v1, 1, 0);
}
