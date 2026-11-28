/*
 * XREFs of ?Realize@CVirtualGridTileElementProvider@@UEAAJXZ @ 0x1803060B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CVirtualGridTileElementProvider::Realize(CVirtualGridTileElementProvider *this)
{
  return DirectUI::ElementProvider::DoInvoke(
           (CVirtualGridTileElementProvider *)((char *)this - 296),
           66,
           *((_QWORD *)this + 3),
           (char *)this + 16);
}
