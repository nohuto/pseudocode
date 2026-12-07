/*
 * XREFs of ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z
 * Callers:
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Count(CFolderItemsMultiLevel *this, int *a2)
{
  CFolderItemsMultiLevel *v3; // rcx
  int v4; // ebx

  v4 = CFolderItemsMultiLevel::_SecurityCheck(this);
  if ( v4 >= 0 )
  {
    *a2 = CFolderItemsMultiLevel::_GetHDPACount(v3);
  }
  return (unsigned int)v4;
}
