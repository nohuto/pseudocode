/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370
 * Callers:
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800B4F44 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801AACF4 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180205190 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18033D160 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180340650 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6B98 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6CA8 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B753C (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180348C9C (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_GetItems(CDefView *this, int a2, int a3, const struct _GUID *a4, void **a5)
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
  int v29; // eax
  char *v30; // r9
  int ItemArrayFromObjectArray; // eax
  CDefView *v32; // rcx
  CDefView *v33; // rcx
  CDefView *v34; // rcx
  __int64 v35; // [rsp+30h] [rbp-30h] BYREF
  __int64 v36; // [rsp+38h] [rbp-28h] BYREF
  struct IObjectCollection *v37; // [rsp+40h] [rbp-20h] BYREF
  __int64 v38; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  v9 = a2 & 0xF;
  if ( v9 != 1 )
    goto LABEL_11;
  v10 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v10 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
      v11 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
        v12 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      if ( v12 )
      {
LABEL_11:
        v37 = 0LL;
        if ( v9 == 1 )
        {
          v13 = 1LL;
        }
        else
        {
          v13 = 0LL;
          if ( v9 == 3 )
            v13 = 2LL;
        }
        v14 = *((_QWORD *)this + 162);
        if ( v14 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v14 + 240LL))(
                  v14,
                  v13,
                  ((a2 >> 31) & 1u) + 1,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &v37);
          if ( v15 < 0 )
            goto LABEL_15;
          v25 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
            v25 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
          if ( !v25 )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(this, v37, a4, a5);
            goto LABEL_79;
          }
          v26 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
            v26 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
          if ( !v26 )
          {
            ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(v37, a4, a5);
            goto LABEL_79;
          }
          if ( (unsigned __int8)_(&IID_IDataObject, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(this, v37, a3, a4, a5);
LABEL_79:
            v15 = ShellItemArrayFromObjectCollection;
            goto LABEL_15;
          }
          if ( (unsigned __int8)_(&IID_IContextMenu, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(this, v37, a4, a5);
            goto LABEL_79;
          }
          if ( (unsigned __int8)_(&IID_IObjectCollection, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(v34, v37, a4, a5);
            goto LABEL_79;
          }
          v15 = -2147467262;
        }
        else
        {
          v15 = -2147467259;
        }
LABEL_15:
        if ( v37 )
          ((void (__fastcall *)(struct IObjectCollection *))v37->lpVtbl->Release)(v37);
        return (unsigned int)v15;
      }
    }
  }
  v38 = 0LL;
  v36 = 0LL;
  if ( a2 < 0 )
  {
    v16 = (char *)this + 1160;
    if ( *((_QWORD *)this + 145) )
      goto LABEL_25;
    *(_QWORD *)v16 = 0LL;
    v37 = 0LL;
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
            &v37);
    if ( v15 < 0 )
      goto LABEL_22;
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      v28 = v37;
      *(_QWORD *)v16 = 0LL;
      v35 = 0LL;
      v29 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v28->lpVtbl->QueryInterface)(
              v28,
              &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
              &v35);
      v30 = (char *)this + 1160;
      if ( v29 < 0 )
        ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                     *((_QWORD *)this + 78),
                                     v28,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     v30);
      else
        ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v35 + 24LL))(
                                     v35,
                                     *((_QWORD *)this + 78),
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     v30);
      v15 = ItemArrayFromObjectArray;
      if ( v35 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      goto LABEL_22;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(
                   v37,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(
                   this,
                   v37,
                   0,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(
                   this,
                   v37,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 145);
    }
    else
    {
      if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        v15 = -2147467262;
LABEL_22:
        if ( v37 )
          ((void (__fastcall *)(struct IObjectCollection *))v37->lpVtbl->Release)(v37);
        goto LABEL_24;
      }
      Instance = CDefView::_GetChildIdArray(v32, v37, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 145);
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
            &v36);
    if ( v15 >= 0 )
    {
      LODWORD(v37) = 0;
      v19 = v36;
      v35 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v36)(
             v36,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v35) < 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v19 + 56LL))(v19, &v37);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v35 + 24LL))(v35, &v37);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( v15 >= 0 )
      {
        v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v36)(
                v36,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v38);
        if ( v15 >= 0 )
          v15 = (_DWORD)v37 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      if ( v15 >= 0 )
      {
        v20 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
          v20 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
        if ( !v20 || (unsigned __int8)_(&IID_IObjectCollection, a4) )
          v21 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v38)(v38, a4, a5);
        else
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v38 + 24LL))(
                  v38,
                  0LL,
                  &BHID_DataObject,
                  a4,
                  a5);
        v15 = v21;
      }
    }
    goto LABEL_26;
  }
  *(_QWORD *)v16 = 0LL;
  v37 = 0LL;
  v22 = *((_QWORD *)this + 162);
  if ( v22 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v22 + 240LL))(
            v22,
            1LL,
            1LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v37);
    if ( v15 < 0 )
      goto LABEL_43;
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                this,
                                v37,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                v37,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                this,
                                v37,
                                0,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
LABEL_76:
      v15 = UIObjectFromItemArray;
      goto LABEL_43;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                this,
                                v37,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (void **)this + 144);
      goto LABEL_76;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      UIObjectFromItemArray = CDefView::_GetChildIdArray(
                                v33,
                                v37,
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
  if ( v37 )
    ((void (__fastcall *)(struct IObjectCollection *))v37->lpVtbl->Release)(v37);
LABEL_24:
  if ( v15 >= 0 )
    goto LABEL_25;
LABEL_26:
  if ( v38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  return (unsigned int)v15;
}
