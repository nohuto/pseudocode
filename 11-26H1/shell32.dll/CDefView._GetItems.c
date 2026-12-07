/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_GetItems(CDefView *this, int a2, int a3, struct _GUID *a4, void **a5)
{
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  char *v16; // r15
  __int64 v17; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  int Instance; // eax
  int UIObjectFromItemArray; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  int ShellItemArrayFromObjectCollection; // eax
  struct IObjectCollection *v28; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v30; // rcx
  CDefView *v31; // rcx
  CDefView *v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-30h] BYREF
  __int64 v34; // [rsp+38h] [rbp-28h] BYREF
  struct IObjectCollection *v35; // [rsp+40h] [rbp-20h] BYREF
  __int64 v36; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  v9 = a2 & 0xF;
  if ( v9 != 1 )
  {
    goto LABEL_11;
  }
  v10 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
  {
    v10 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  }
  if ( v10 )
  {
    v11 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
    {
      v11 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
    }
    if ( v11 )
    {
      v12 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
      {
        v12 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      }
      if ( v12 )
      {
LABEL_11:
        v35 = 0LL;
        if ( v9 == 1 )
        {
          v13 = 1LL;
        }
        else
        {
          v13 = 0LL;
          if ( v9 == 3 )
          {
            v13 = 2LL;
          }
        }
        v14 = *((_QWORD *)this + 162);
        if ( v14 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v14 + 240LL))(
                  v14,
                  v13,
                  ((a2 >> 31) & 1u) + 1,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &v35);
          if ( v15 < 0 )
          {
            goto LABEL_15;
          }
          v25 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
          {
            v25 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
          }
          if ( !v25 )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(this, v35, a4, a5);
            goto LABEL_79;
          }
          v26 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
          {
            v26 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
          }
          if ( !v26 )
          {
            ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(v35, a4, a5);
            goto LABEL_79;
          }
          if ( _(&IID_IDataObject, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(this, v35, a3, a4, a5);
LABEL_79:
            v15 = ShellItemArrayFromObjectCollection;
            goto LABEL_15;
          }
          if ( _(&IID_IContextMenu, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(this, v35, a4, a5);
            goto LABEL_79;
          }
          if ( _(&IID_IObjectCollection, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(v32, v35, a4, a5);
            goto LABEL_79;
          }
          v15 = -2147467262;
        }
        else
        {
          v15 = -2147467259;
        }
LABEL_15:
        if ( v35 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Release)(v35);
        }
        return (unsigned int)v15;
      }
    }
  }
  v36 = 0LL;
  v34 = 0LL;
  if ( a2 < 0 )
  {
    v16 = (char *)this + 1160;
    if ( *((_QWORD *)this + 145) )
    {
      goto LABEL_25;
    }
    *(_QWORD *)v16 = 0LL;
    v35 = 0LL;
    v17 = *((_QWORD *)this + 162);
    if ( !v17 )
    {
      v15 = -2147467259;
      goto LABEL_22;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v17 + 240LL))(
            v17,
            1LL,
            2LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v35);
    if ( v15 < 0 )
    {
      goto LABEL_22;
    }
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      v28 = v35;
      *(_QWORD *)v16 = 0LL;
      v33 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v28->lpVtbl->QueryInterface)(
             v28,
             &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
             &v33) < 0 )
      {
        ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 78), (__int64)v28);
      }
      else
      {
        ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v33 + 24LL))(
                                     v33,
                                     *((_QWORD *)this + 78),
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     (char *)this + 1160);
      }
      v15 = ItemArrayFromObjectArray;
      if ( v33 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      goto LABEL_22;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(
                   v35,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(
                   this,
                   v35,
                   0,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(
                   this,
                   v35,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else
    {
      if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        v15 = -2147467262;
LABEL_22:
        if ( v35 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Release)(v35);
        }
        goto LABEL_24;
      }
      Instance = CDefView::_GetChildIdArray(v30, v35, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 145);
    }
    v15 = Instance;
    goto LABEL_22;
  }
  v16 = (char *)this + 1152;
  if ( *((_QWORD *)this + 144) )
  {
LABEL_25:
    v15 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16)(
            *(_QWORD *)v16,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v34);
    if ( v15 >= 0 )
    {
      LODWORD(v35) = 0;
      v19 = v34;
      v33 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
             v34,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v33) < 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v19 + 56LL))(v19, &v35);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v33 + 24LL))(v33, &v35);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( v15 >= 0 )
      {
        v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
                v34,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v36);
        if ( v15 >= 0 )
        {
          v15 = (_DWORD)v35 == 0;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      if ( v15 >= 0 )
      {
        v20 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
        {
          v20 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
        }
        if ( !v20 || _(&IID_IObjectCollection, a4) )
        {
          v21 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v36)(v36, a4, a5);
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct _GUID *, void **))(*(_QWORD *)v36 + 24LL))(
                  v36,
                  0LL,
                  &BHID_DataObject,
                  a4,
                  a5);
        }
        v15 = v21;
      }
    }
    goto LABEL_26;
  }
  *(_QWORD *)v16 = 0LL;
  v35 = 0LL;
  v22 = *((_QWORD *)this + 162);
  if ( v22 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v22 + 240LL))(
            v22,
            1LL,
            1LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v35);
    if ( v15 < 0 )
    {
      goto LABEL_43;
    }
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                this,
                                v35,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                v35,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                this,
                                v35,
                                0,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
LABEL_76:
      v15 = UIObjectFromItemArray;
      goto LABEL_43;
    }
    if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                this,
                                v35,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( _(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetChildIdArray(
                                v31,
                                v35,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    v15 = -2147467262;
  }
  else
  {
    v15 = -2147467259;
  }
LABEL_43:
  if ( v35 )
  {
    ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Release)(v35);
  }
LABEL_24:
  if ( v15 >= 0 )
  {
    goto LABEL_25;
  }
LABEL_26:
  if ( v36 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return (unsigned int)v15;
}
