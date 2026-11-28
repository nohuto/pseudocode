/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B6D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6B98 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6CA8 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B72F0 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B753C (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180348C9C (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::Items(CDefView *this, signed int a2, const struct _GUID *a3, void **a4)
{
  CDefView *v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ebx
  void **v12; // rsi
  __int64 v13; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int Instance; // eax
  int ShellItemArrayFromObjectCollection; // eax
  struct IObjectCollection *v21; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v23; // rcx
  CDefView *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h] BYREF
  struct IObjectCollection *v27; // [rsp+40h] [rbp-28h] BYREF
  __int64 v28; // [rsp+48h] [rbp-20h] BYREF

  v7 = (CDefView *)((char *)this - 8);
  *a4 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
  v8 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a3->Data1 )
    v8 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a3->Data1 )
      v9 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a3->Data4;
    if ( v9 )
    {
      v10 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a3->Data1 )
        v10 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a3->Data4;
      if ( v10 )
        return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
    }
  }
  v28 = 0LL;
  v26 = 0LL;
  if ( a2 < 0 )
  {
    v12 = (void **)((char *)this + 1152);
    if ( *((_QWORD *)this + 144) )
      goto LABEL_19;
    *v12 = 0LL;
    v27 = 0LL;
    v13 = *((_QWORD *)this + 161);
    if ( !v13 )
    {
      v11 = -2147467259;
      goto LABEL_16;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v13 + 240LL))(
            v13,
            1LL,
            2LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v27);
    if ( v11 < 0 )
      goto LABEL_16;
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      v21 = v27;
      *v12 = 0LL;
      v25 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v21->lpVtbl->QueryInterface)(
             v21,
             &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
             &v25) < 0 )
        ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                     *((_QWORD *)this + 77),
                                     v21,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     v12);
      else
        ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v25 + 24LL))(
                                     v25,
                                     *((_QWORD *)this + 77),
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     v12);
      v11 = ItemArrayFromObjectArray;
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      goto LABEL_16;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(v27, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v12);
    }
    else if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(v7, v27, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v12);
    }
    else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(v7, v27, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v12);
    }
    else
    {
      if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        v11 = -2147467262;
LABEL_16:
        if ( v27 )
          ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Release)(v27);
        goto LABEL_18;
      }
      Instance = CDefView::_GetChildIdArray(v23, v27, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v12);
    }
    v11 = Instance;
    goto LABEL_16;
  }
  v12 = (void **)((char *)this + 1144);
  if ( *((_QWORD *)this + 143) )
  {
LABEL_19:
    v11 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v12)(
            *v12,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v26);
    if ( v11 >= 0 )
    {
      LODWORD(v27) = 0;
      v15 = v26;
      v25 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
             v26,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v25) < 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v15 + 56LL))(v15, &v27);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v25 + 24LL))(v25, &v27);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      if ( v11 >= 0 )
      {
        v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
                v26,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v28);
        if ( v11 >= 0 )
          v11 = (_DWORD)v27 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      if ( v11 >= 0 )
      {
        v16 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
        if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a3->Data1 )
          v16 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
        if ( !v16 || (unsigned __int8)_(&IID_IObjectCollection, a3) )
          v17 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v28)(v28, a3, a4);
        else
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v28 + 24LL))(
                  v28,
                  0LL,
                  &BHID_DataObject,
                  a3,
                  a4);
        v11 = v17;
      }
    }
    goto LABEL_20;
  }
  *v12 = 0LL;
  v27 = 0LL;
  v18 = *((_QWORD *)this + 161);
  if ( v18 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v18 + 240LL))(
            v18,
            1LL,
            1LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v27);
    if ( v11 < 0 )
      goto LABEL_37;
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(
                                             v7,
                                             v27,
                                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                             v12);
      goto LABEL_59;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                             v27,
                                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                             v12);
      goto LABEL_59;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                             v7,
                                             v27,
                                             0,
                                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                             v12);
LABEL_59:
      v11 = ShellItemArrayFromObjectCollection;
      goto LABEL_37;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                             v7,
                                             v27,
                                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                             v12);
      goto LABEL_59;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(
                                             v24,
                                             v27,
                                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                             v12);
      goto LABEL_59;
    }
    v11 = -2147467262;
  }
  else
  {
    v11 = -2147467259;
  }
LABEL_37:
  if ( v27 )
    ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Release)(v27);
LABEL_18:
  if ( v11 >= 0 )
    goto LABEL_19;
LABEL_20:
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  return (unsigned int)v11;
}
