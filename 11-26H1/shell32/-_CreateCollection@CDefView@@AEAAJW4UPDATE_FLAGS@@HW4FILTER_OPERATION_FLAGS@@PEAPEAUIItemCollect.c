/*
 * XREFs of ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180042FC8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800431C4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180043520 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x1800435B0 (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18004362C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z @ 0x18004410C (-IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_CreateCollection(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  int CollectionFactory; // ebx
  __int64 v9; // r8
  struct ICondition *v10; // rcx
  struct IUnknown *v12; // rcx
  struct ICondition *v13; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v14; // [rsp+58h] [rbp-21h] BYREF
  struct IResultShape *v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-11h]
  struct _tagpropertykey v17; // [rsp+70h] [rbp-9h] BYREF

  *a5 = 0LL;
  *a6 = 0;
  v16 = 0LL;
  CollectionFactory = CDefView::_CreateCollectionFactory(a1);
  if ( CollectionFactory >= 0 )
  {
    v15 = 0LL;
    CollectionFactory = CDefView::_GetResultShape((CDefView *)a1, &v15);
    if ( CollectionFactory >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      v13 = 0LL;
      memset(&v17, 0, sizeof(v17));
      CollectionFactory = CDefView::_BuildConditionForCollection(
                            (CDefView *)a1,
                            *(struct IItemFilter **)(a1 + 1048),
                            &v13,
                            &v17);
      if ( CollectionFactory >= 0 )
      {
        v14 = 0LL;
        if ( (a2 & 0x10) != 0 )
          v9 = 0LL;
        else
          v9 = *(_QWORD *)(a1 + 1312);
        CollectionFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IResultShape *, struct ICondition *, struct _tagpropertykey *, GUID *, struct IUnknown **))(*(_QWORD *)v16 + 24LL))(
                              v16,
                              0LL,
                              v9,
                              v15,
                              v13,
                              &v17,
                              &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                              &v14);
        if ( CollectionFactory >= 0 )
        {
          IUnknown_SetCookie(v14, *(_DWORD *)(a1 + 1240));
          IUnknown_SetCookie(*(struct IUnknown **)(a1 + 624), *(_DWORD *)(a1 + 1240));
          CollectionFactory = ((__int64 (__fastcall *)(struct IUnknown *, _DWORD *))v14->lpVtbl[2].QueryInterface)(
                                v14,
                                a6);
          if ( CollectionFactory >= 0 )
          {
            v12 = v14;
            *a5 = v14;
            ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->AddRef)(v12);
          }
        }
        v10 = v13;
        v13 = 0LL;
        if ( v10 )
          ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
        if ( v14 )
          ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
      }
    }
    if ( v15 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)CollectionFactory;
}
