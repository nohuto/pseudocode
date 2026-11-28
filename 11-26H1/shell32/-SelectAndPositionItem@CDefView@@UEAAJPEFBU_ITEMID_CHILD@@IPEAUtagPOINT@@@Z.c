/*
 * XREFs of ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180343EB0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18016FD20 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801D8BA0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18033D950 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180343CA0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800461D8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18016540C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18016FD5C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E0380 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItem(
        CDefView *this,
        const struct _ITEMID_CHILD *pidl,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // edi
  int Item; // r15d
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF

  v8 = -2147467259;
  if ( *((_QWORD *)this + 162) )
  {
    if ( pidl )
    {
      if ( (unsigned int)ILIsChild(pidl) )
      {
        v11 = 0LL;
        v8 = 0;
        Item = CDefView::_FindItem(this, pidl, (struct tagLCITEM *)&v11);
        if ( Item >= 0 )
        {
          CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v11, a3, a4);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
          DWORD2(v11) = -1;
        }
        if ( !*((_DWORD *)this + 248) && (unsigned int)CDefView::_IsItemCountPending(this) || Item < 0 )
          CDefView::_DelaySelectAndPositionItem(this, (LPCITEMIDLIST)pidl, a3, 0, a4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)CDefView::_SelectAndPosition(this, 0LL, a3, a4);
    }
  }
  return v8;
}
