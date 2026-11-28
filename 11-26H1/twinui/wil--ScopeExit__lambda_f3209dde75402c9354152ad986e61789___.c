/*
 * XREFs of wil::ScopeExit__lambda_f3209dde75402c9354152ad986e61789___ @ 0x18020A244
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18020CAD0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_f3209dde75402c9354152ad986e61789___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
