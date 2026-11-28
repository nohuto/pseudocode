/*
 * XREFs of ?ScrollIntoView@CVirtualGridTileElementProvider@@UEAAJXZ @ 0x1803060F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CVirtualGridTileElementProvider::ScrollIntoView(CVirtualGridTileElementProvider *this)
{
  return DirectUI::ElementProvider::DoInvoke(
           (CVirtualGridTileElementProvider *)((char *)this - 288),
           42,
           *((unsigned int *)this + 20));
}
