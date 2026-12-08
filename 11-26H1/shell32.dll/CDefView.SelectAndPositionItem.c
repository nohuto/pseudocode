/*
 * XREFs of ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::SelectAndPositionItem(
        IShellFolder **this,
        LPCITEMIDLIST pidl,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // edi
  int Item; // r15d
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF

  v8 = -2147467259;
  if ( this[162] )
  {
    if ( pidl )
    {
      if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl) )
      {
        v11 = 0LL;
        v8 = 0;
        Item = CDefView::_FindItem(this, pidl, (struct tagLCITEM *)&v11);
        if ( Item >= 0 )
        {
          CDefView::_SelectAndPosition((CDefView *)this, (const struct tagLCITEM *)&v11, a3, a4);
          SafeRelease<IUpdatableItemSet>((IUnknown *)&v11);
          DWORD2(v11) = -1;
        }
        if ( !*((_DWORD *)this + 248) && (unsigned int)CDefView::_IsItemCountPending((CDefView *)this) || Item < 0 )
        {
          CDefView::_DelaySelectAndPositionItem((CDefView *)this, pidl, a3, 0, a4);
        }
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)CDefView::_SelectAndPosition((CDefView *)this, 0LL, a3, a4);
    }
  }
  return v8;
}
