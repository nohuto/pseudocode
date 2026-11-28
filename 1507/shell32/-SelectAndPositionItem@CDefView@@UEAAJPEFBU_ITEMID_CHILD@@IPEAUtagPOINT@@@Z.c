/*
 * XREFs of ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18011EED0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180277170 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027AF90 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x18027B140 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18011EF6C (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180281FA4 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItem(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // edi
  int Item; // r15d
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  int v12; // [rsp+38h] [rbp-50h]

  v8 = -2147467259;
  if ( *((_QWORD *)this + 151) )
  {
    if ( a2 )
    {
      if ( (unsigned int)ILIsChild(a2) )
      {
        v8 = 0;
        Item = CDefView::_FindItem(this, a2, (struct tagLCITEM *)&v11);
        if ( Item >= 0 )
        {
          CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v11, a3, a4);
          SafeRelease<IShellFolder3>(&v11);
          v12 = -1;
        }
        if ( !*((_DWORD *)this + 224) && (unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) || Item < 0 )
          CDefView::_DelaySelectAndPositionItem(this, a2, a3, 0, a4);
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
