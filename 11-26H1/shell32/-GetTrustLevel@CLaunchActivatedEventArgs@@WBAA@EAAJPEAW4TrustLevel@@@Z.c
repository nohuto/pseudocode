/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x18057CB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 256), a2);
}
