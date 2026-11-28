/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180236E84
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180047630 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180575750 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x180540114 (-s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  struct _DSA *v4; // rcx
  struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  ULONG v6; // ebx

  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    if ( *(_DWORD *)v4 == 1 )
    {
      ItemPtr = (struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v4, 0);
      v6 = *((_DWORD *)ItemPtr + 2);
      CNotifySubclassWndProc::s_DestroyRegisterData(ItemPtr, this);
      DSA_DeleteItem(*((HDSA *)this + 1), 0);
      SHChangeNotifyDeregister(v6);
    }
  }
}
