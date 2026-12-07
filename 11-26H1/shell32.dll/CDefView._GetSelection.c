/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  void **v5; // r14
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int Instance; // eax
  int ShellItemArrayFromObjectCollection; // eax
  struct IObjectCollection *v13; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v15; // rcx
  CDefView *v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  struct IObjectCollection *v19; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  if ( !a2 )
  {
    v5 = (void **)((char *)this + 1152);
    if ( *((_QWORD *)this + 144) )
    {
      goto LABEL_8;
    }
    *v5 = 0LL;
    v19 = 0LL;
    v10 = *((_QWORD *)this + 162);
    if ( v10 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v10 + 240LL))(
             v10,
             1LL,
             1LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v19);
      if ( v7 < 0 )
      {
        goto LABEL_19;
      }
      if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(
                                               this,
                                               v19,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v5);
        goto LABEL_39;
      }
      if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
      {
        ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                               v19,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v5);
        goto LABEL_39;
      }
      if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                               this,
                                               v19,
                                               0,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v5);
LABEL_39:
        v7 = ShellItemArrayFromObjectCollection;
        goto LABEL_19;
      }
      if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                               this,
                                               v19,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v5);
        goto LABEL_39;
      }
      if ( _(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(
                                               v16,
                                               v19,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v5);
        goto LABEL_39;
      }
      v7 = -2147467262;
    }
    else
    {
      v7 = -2147467259;
    }
LABEL_19:
    if ( v19 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v19->lpVtbl->Release)(v19);
    }
LABEL_7:
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    goto LABEL_8;
  }
  v5 = (void **)((char *)this + 1160);
  if ( !*((_QWORD *)this + 145) )
  {
    *v5 = 0LL;
    v19 = 0LL;
    v6 = *((_QWORD *)this + 162);
    if ( !v6 )
    {
      v7 = -2147467259;
      goto LABEL_5;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v6 + 240LL))(
           v6,
           1LL,
           2LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v19);
    if ( v7 < 0 )
    {
      goto LABEL_5;
    }
    if ( !memcmp_0(&IID_IShellItemArray, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      v13 = v19;
      *v5 = 0LL;
      v17 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
             v13,
             &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
             &v17) < 0 )
      {
        ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 78), (__int64)v13);
      }
      else
      {
        ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v17 + 24LL))(
                                     v17,
                                     *((_QWORD *)this + 78),
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     v5);
      }
      v7 = ItemArrayFromObjectArray;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_5;
    }
    if ( !memcmp_0(&IID_IEnumIDList, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, 0x10uLL) )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(v19, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
    }
    else if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(this, v19, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
    }
    else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(
                   this,
                   v19,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   v5);
    }
    else
    {
      if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        v7 = -2147467262;
LABEL_5:
        if ( v19 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v19->lpVtbl->Release)(v19);
        }
        goto LABEL_7;
      }
      Instance = CDefView::_GetChildIdArray(v15, v19, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
    }
    v7 = Instance;
    goto LABEL_5;
  }
LABEL_8:
  v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v5)(
         *v5,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v18);
  if ( v7 >= 0 )
  {
    LODWORD(v19) = 0;
    v9 = v18;
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
           v18,
           &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
           &v17) < 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v9 + 56LL))(v9, &v19);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v17 + 24LL))(v17, &v19);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v18)(
             v18,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a3);
      if ( v7 >= 0 )
      {
        v7 = (_DWORD)v19 == 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v7;
}
