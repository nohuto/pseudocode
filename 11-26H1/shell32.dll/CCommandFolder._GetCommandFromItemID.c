/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ebx
  struct _GUID Buf1; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 Buf2; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a2, (__int64)a2, (__int64)a3);
  v8 = v7;
  if ( (-(__int64)(v7 != 0LL) & (unsigned __int64)(v7 + 7)) == 0 )
  {
    return (unsigned int)-2147024809;
  }
  v9 = (__int64)(v7 + 9);
  if ( !v8 )
  {
    v9 = 4LL;
  }
  Buf1 = *(struct _GUID *)v9;
  v14 = 0LL;
  if ( (int)CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]) < 0 )
  {
    goto LABEL_12;
  }
  v10 = (__int64)(v8 + 17);
  if ( !v8 )
  {
    v10 = 20LL;
  }
  if ( *(_DWORD *)v10 >= *((_DWORD *)this + 20)
    || (ATL::AtlComPtrAssign(&v14, (struct IUnknown *)this[9][2 * *(unsigned int *)v10].lpVtbl), !v14) )
  {
LABEL_12:
    v11 = CCommandFolder::_FindByGUID((CCommandFolder *)this, &Buf1, (struct IExplorerCommand **)&v14, 0LL);
    if ( v11 < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  Buf2 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int128 *))v14->lpVtbl[2].QueryInterface)(v14, &Buf2) < 0
    || memcmp_0(&Buf1, &Buf2, 0x10uLL) )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
    goto LABEL_12;
  }
LABEL_13:
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
          v14,
          a3,
          a4);
LABEL_14:
  if ( v14 )
  {
    ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v11;
}
