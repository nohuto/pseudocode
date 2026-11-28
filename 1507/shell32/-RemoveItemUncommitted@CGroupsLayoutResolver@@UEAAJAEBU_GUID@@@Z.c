/*
 * XREFs of ?RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C4A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C5954 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 *     ?RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C7F80 (-RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::RemoveItemUncommitted(CGroupsLayoutResolver *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = CItemLayoutResolver::RemoveItemUncommitted(this, a2);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147319765 )
      return CGroupsLayoutResolver::_UnregisterFromCallback(this, a2);
  }
  else
  {
    *(struct _GUID *)((char *)this + 248) = *a2;
  }
  return result;
}
