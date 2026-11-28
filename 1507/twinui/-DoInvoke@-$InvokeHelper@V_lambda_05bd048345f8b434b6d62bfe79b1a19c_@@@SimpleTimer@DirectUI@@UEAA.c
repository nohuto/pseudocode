/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18057EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_05bd048345f8b434b6d62bfe79b1a19c_>::DoInvoke(__int64 a1)
{
  CPressAndHoldGestureProvider *v1; // rcx
  __int64 result; // rax

  v1 = *(CPressAndHoldGestureProvider **)(a1 + 8);
  if ( *((_DWORD *)v1 + 10) )
    return CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(v1, 1, 120);
  return result;
}
