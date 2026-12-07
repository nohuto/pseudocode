/*
 * XREFs of ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ
 * Callers:
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Filter@CFolderItemsMultiLevel@@UEAAJJPEAG@Z
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::_SecurityCheck(CFolderItemsMultiLevel *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v1 )
  {
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  }
  return result;
}
