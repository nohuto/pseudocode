/*
 * XREFs of ?GetClassID@CTileText@@W7EAAJPEAU_GUID@@@Z @ 0x1801544C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileText::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CTileText::GetClassID((CTileText *)(a1 - 8), a2);
}
