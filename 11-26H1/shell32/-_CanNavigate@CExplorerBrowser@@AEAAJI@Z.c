/*
 * XREFs of ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x18002A018
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180029A40 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4660 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016D750 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::_CanNavigate(CExplorerBrowser *this, char a2)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 39) && (*((_BYTE *)this + 288) & 1) != 0 && (a2 & 4) == 0 )
    return 2147500037LL;
  if ( *((_DWORD *)this + 109) )
    return 2147942570LL;
  if ( *((_DWORD *)this + 104) )
    return 2147942570LL;
  result = 0LL;
  if ( *((_DWORD *)this + 123) )
    return 2147942570LL;
  return result;
}
