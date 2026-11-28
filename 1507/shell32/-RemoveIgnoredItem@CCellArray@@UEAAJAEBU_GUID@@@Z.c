/*
 * XREFs of ?RemoveIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805D3830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArray::RemoveIgnoredItem(CCellArray *this, const struct _GUID *a2)
{
  return CSet<_GUID>::Remove((__int64 *)this + 5, (__int64)a2);
}
