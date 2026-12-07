/*
 * XREFs of ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 * Callers:
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CPinnedList::_GetRemovedGlobalChangeCount(CPinnedList *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
             L"FavoritesRemovedChanges",
             0x10u,
             0LL,
             &v4,
             &v5);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v2 = 1;
  }
  if ( v2 )
  {
    return 0LL;
  }
  else
  {
    return v4;
  }
}
