/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B72F0
 * Callers:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B6D70 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6B98 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B753C (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180348C9C (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_GetItemsWorker(CDefView *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v14; // rax
  __int64 v15; // rax
  int Instance; // eax
  struct IObjectCollection *v17; // rdi
  int ItemArrayFromObjectArray; // eax
  CDefView *v19; // rcx
  struct IObjectCollection *v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  v20 = 0LL;
  v9 = a2 & 0xF;
  if ( v9 == 1 )
  {
    v10 = 1LL;
  }
  else
  {
    v10 = 0LL;
    if ( v9 == 3 )
      v10 = 2LL;
  }
  v11 = *((_QWORD *)this + 162);
  if ( !v11 )
  {
    v12 = -2147467259;
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v11 + 240LL))(
          v11,
          v10,
          ((a2 >> 31) & 1u) + 1,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &v20);
  if ( v12 < 0 )
    goto LABEL_5;
  v14 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v14 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( v14 )
  {
    v15 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
      v15 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
    if ( !v15 )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(v20, a4, a5);
      goto LABEL_27;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, a4) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(this, v20, a3, a4, a5);
LABEL_27:
      v12 = Instance;
      goto LABEL_5;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, a4) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(this, v20, a4, a5);
      goto LABEL_27;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, a4) )
    {
      Instance = CDefView::_GetChildIdArray(v19, v20, a4, a5);
      goto LABEL_27;
    }
    v12 = -2147467262;
  }
  else
  {
    v17 = v20;
    *a5 = 0LL;
    v21 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
           v17,
           &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
           &v21) < 0 )
      ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 78), v17, a4, a5);
    else
      ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v21 + 24LL))(
                                   v21,
                                   *((_QWORD *)this + 78),
                                   a4,
                                   a5);
    v12 = ItemArrayFromObjectArray;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_5:
  if ( v20 )
    ((void (__fastcall *)(struct IObjectCollection *))v20->lpVtbl->Release)(v20);
  return (unsigned int)v12;
}
