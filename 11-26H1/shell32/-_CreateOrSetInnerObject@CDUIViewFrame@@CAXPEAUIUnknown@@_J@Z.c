/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180073E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180073D20 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180074084 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800740B8 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int *v4; // rax
  int v5; // ebx
  int i; // edi
  const struct MODULEENTRY *ItemPtr; // rax
  int *v8; // rax
  int v9; // edi
  int j; // ebx
  const struct MODULEENTRY *v11; // rax
  const struct _GUID *v12; // rdx
  _QWORD *v13; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v15) >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v15 + 40LL))(v15, psz) >= 0 )
    {
      v4 = *(int **)(a2 + 240);
      if ( v4 )
        v5 = *v4;
      else
        v5 = 0;
      for ( i = 0; i < v5; ++i )
      {
        ItemPtr = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 240), i);
        if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr, 0LL) )
        {
          if ( i != -1 )
          {
            v13 = DSA_GetItemPtr(*(HDSA *)(a2 + 240), i);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, v13[1]);
            DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, v13);
            DSA_DeleteItem(*(HDSA *)(a2 + 240), i);
            goto LABEL_22;
          }
          break;
        }
      }
      v8 = *(int **)(a2 + 232);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( j = 0; j < v9; ++j )
      {
        v11 = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 232), j);
        if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v11, 0LL) )
        {
          if ( j != -1 )
            goto LABEL_22;
          break;
        }
      }
      punk = 0LL;
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v15 + 24LL))(v15, &punk) >= 0 )
      {
        (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v15 + 32LL))(v15, punk);
        *(_OWORD *)ppunk = 0LL;
        IUnknown_Set(&ppunk[1], punk);
        if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, ppunk) != -1 )
          *(_OWORD *)ppunk = 0LL;
        CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
LABEL_22:
      punk = 0LL;
      if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface((struct IUnknown *)psz[1], v12, (void **)&punk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].QueryInterface)(punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&psz[1]);
      CoTaskMemFree((LPVOID)psz[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
