/*
 * XREFs of ?IsSeparator@CRichTypeAheadResult@@UEAAJPEAH@Z @ 0x180531710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::IsSeparator(CRichTypeAheadResult *this, int *a2)
{
  *a2 = *((_DWORD *)this + 3) == 1;
  return 0LL;
}
