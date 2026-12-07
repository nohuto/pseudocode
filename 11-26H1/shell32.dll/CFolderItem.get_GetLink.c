/*
 * XREFs of ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CFolderItem::get_GetLink(CFolderItem *this, struct IDispatch **a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return 2147549183LL;
  }
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    result = CShortcut_CreateIDispatch(
               *(HWND *)(*((_QWORD *)this + 11) + 144LL),
               *(struct IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
               *((const ITEMIDLIST **)this + 12),
               a2);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        return MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
      }
    }
  }
  return result;
}
