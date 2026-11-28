/*
 * XREFs of ?AddIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805D34C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArray::AddIgnoredItem(CCellArray *this, const struct _GUID *a2)
{
  return CSet<_GUID>::Add((__int64 *)this + 5, (__int64)a2);
}
