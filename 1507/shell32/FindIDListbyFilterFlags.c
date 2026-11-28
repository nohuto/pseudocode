/*
 * XREFs of FindIDListbyFilterFlags @ 0x1800BED04
 * Callers:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18007F0E0 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180225C5C (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FDB8 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280134 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180285CEC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetMatchedFilterFromIDList @ 0x1804F85B4 (GetMatchedFilterFromIDList.c)
 */

__int64 __fastcall FindIDListbyFilterFlags(IUnknown *punk, int a2, _DWORD *a3, IUnknown **a4)
{
  HRESULT v7; // esi
  int v8; // r13d
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // rdi
  int v10; // ebx
  int v11; // r12d
  LPITEMIDLIST v12; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 (__fastcall **v14)(_QWORD, GUID *, void **); // rdx
  HRESULT v15; // eax
  __int64 v16; // r8
  IUnknown *v18; // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h] BYREF
  IUnknown *punka; // [rsp+30h] [rbp-18h] BYREF
  void *ppv; // [rsp+90h] [rbp+48h] BYREF
  int v23; // [rsp+98h] [rbp+50h]
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+58h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+A8h] [rbp+60h] BYREF

  v23 = a2;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v20);
  if ( v7 >= 0 )
  {
    v8 = 0;
    LOWORD(v9) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, void **), _QWORD))(*(_QWORD *)v20 + 32LL))(
           v20,
           0LL,
           &v19,
           0LL);
    if ( v7 >= 0 )
    {
      v7 = SHGetIDListFromObject(punk, &ppidl);
      if ( v7 >= 0 )
      {
        v10 = 1;
        v11 = 0;
        v23 = 1;
        while ( 1 )
        {
          v12 = ppidl;
          if ( !ppidl || ppidl->mkid.cb == (_WORD)v9 || v8 )
            break;
          if ( v10 && (v9 = v19) != 0LL )
          {
            ID = ILFindLastID(ppidl);
            v14 = *v9;
            ppidlLast = ID;
            v15 = (*v14)(v9, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
            LOWORD(v9) = 0;
            v23 = 0;
          }
          else
          {
            v15 = SHBindToParent(ppidl, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
          }
          v7 = v15;
          if ( v15 >= 0 )
          {
            if ( (int)GetMatchedFilterFromIDList(ppv, ppidlLast, v16, &punka) >= 0 )
            {
              v8 = 1;
              if ( a3 )
                *a3 = v11;
              v18 = punka;
              if ( a4 )
                IUnknown_Set(a4, punka);
              ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            LOWORD(v9) = 0;
          }
          ILRemoveLastID(ppidl);
          v10 = v23;
          ++v11;
          if ( v7 < 0 )
          {
            v12 = ppidl;
            break;
          }
        }
        CoTaskMemFree(v12);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v19)[2])(v19);
      if ( v7 >= 0 && !v8 )
        v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v7;
}
