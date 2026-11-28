/*
 * XREFs of ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180571180
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180559600 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall DPA_FreeOrderItem(LPITEMIDLIST *p, void *pData)
{
  OrderItem_Free(p, 1);
  return 1LL;
}
