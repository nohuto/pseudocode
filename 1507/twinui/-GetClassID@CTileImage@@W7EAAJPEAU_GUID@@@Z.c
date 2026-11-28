/*
 * XREFs of ?GetClassID@CTileImage@@W7EAAJPEAU_GUID@@@Z @ 0x180154600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileImage::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CTileImage::GetClassID((CTileImage *)(a1 - 8), a2);
}
