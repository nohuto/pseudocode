/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180060EBC
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x18005FA10 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805411F4 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x1800BE840 (-s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int *v3; // rdx
  int v4; // eax
  struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  ULONG v7; // ebx

  v3 = (int *)*((_QWORD *)this + 1);
  v4 = 0;
  if ( v3 )
    v4 = *v3;
  if ( v4 == 1 )
  {
    ItemPtr = (struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), 0);
    v7 = *((_DWORD *)ItemPtr + 2);
    CNotifySubclassWndProc::s_DestroyRegisterData(ItemPtr, this);
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 1), 0);
    SHChangeNotifyDeregister(v7);
  }
}
