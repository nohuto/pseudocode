/*
 * XREFs of FindIDListbyFilterFlags @ 0x1800823A8
 * Callers:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180082220 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801CC498 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180219CDC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802EF968 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180346F14 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180347E28 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033CEA4 (-GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindIDListbyFilterFlags(IUnknown *punk, __int64 a2, _DWORD *a3, IUnknown **a4)
{
  int v4; // r12d
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT v9; // ebx
  int v10; // r15d
  int v11; // r13d
  LPITEMIDLIST v12; // rcx
  HRESULT v13; // eax
  __int64 v14; // r8
  IUnknown *v16; // r14
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+90h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  lpVtbl = punk->lpVtbl;
  v18 = 0LL;
  v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         punk,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v18);
  if ( v9 >= 0 )
  {
    v22 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 0LL, &v22, 0LL);
    if ( v9 >= 0 )
    {
      ppidl = 0LL;
      v10 = 0;
      v9 = SHGetIDListFromObject(punk, &ppidl);
      if ( v9 >= 0 )
      {
        v11 = 1;
        while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)ppidl) && !v10 )
        {
          ppv = 0LL;
          ppidlLast = 0LL;
          if ( v11 && v22 )
          {
            ppidlLast = ILFindLastID(v12);
            v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v22)(
                    v22,
                    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                    &ppv);
            v11 = 0;
          }
          else
          {
            v13 = SHBindToParent(v12, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
          }
          v9 = v13;
          if ( v13 >= 0 )
          {
            punka = 0LL;
            if ( (int)GetMatchedFilterFromIDList(ppv, ppidlLast, v14, &punka) >= 0 )
            {
              v10 = 1;
              if ( a3 )
                *a3 = v4;
              v16 = punka;
              if ( a4 )
                IUnknown_Set(a4, punka);
              ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILRemoveLastID(ppidl);
          ++v4;
          if ( v9 < 0 )
          {
            v12 = ppidl;
            break;
          }
        }
        ILFree(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      if ( v9 >= 0 && !v10 )
        v9 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v9;
}
