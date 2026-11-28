/*
 * XREFs of ?IsResultItem@CRichTypeAheadResult@@UEAAJPEAH@Z @ 0x1805316F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::IsResultItem(CRichTypeAheadResult *this, int *a2)
{
  *a2 = *((_DWORD *)this + 3) == 2;
  return 0LL;
}
