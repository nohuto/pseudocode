/*
 * XREFs of ?GrowLayoutRect@CAppLayoutItem@@UEAAXW4ABSOLUTE_DIRECTION@@H@Z @ 0x180575550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::GrowLayoutRect(__int64 a1, int a2, int a3)
{
  if ( a2 == -1 )
    *(_DWORD *)(a1 + 32) -= a3;
  else
    *(_DWORD *)(a1 + 40) += a3;
}
