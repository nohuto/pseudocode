/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const struct _GUID *v5; // rsi
  __int64 v6; // rax
  __int64 v8; // rax
  HRESULT result; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct IUnknown *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  LPVOID *ppv; // rbx

  *a4 = 0LL;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  }
  if ( v6 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTargetHelper.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTargetHelper.Data1 )
    {
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTargetHelper.Data4;
    }
    if ( v8 )
    {
      result = -2147467259;
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
      {
        v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
      }
      if ( !v10 )
      {
        v16 = (struct IUnknown *)*((_QWORD *)this + 104);
        if ( v16 )
        {
          return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                   v16,
                   v5,
                   a4);
        }
        return result;
      }
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1 )
      {
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data4;
      }
      if ( !v11 )
      {
        v16 = (struct IUnknown *)*((_QWORD *)this + 119);
        return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                 v16,
                 v5,
                 a4);
      }
      v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
      {
        v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
      }
      if ( !v12 )
      {
        goto LABEL_43;
      }
      v13 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
      if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
      {
        v13 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
      }
      if ( !v13 )
      {
        goto LABEL_43;
      }
      v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
      {
        v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
      }
      if ( v14 )
      {
        v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ItemCollection.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ItemCollection.Data1 )
        {
          v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ItemCollection.Data4;
        }
        if ( !v15 )
        {
          v16 = (struct IUnknown *)*((_QWORD *)this + 152);
          goto LABEL_46;
        }
        v16 = (struct IUnknown *)*((_QWORD *)this + 150);
        if ( !v16 )
        {
          goto LABEL_29;
        }
        v17 = *(_QWORD *)&a2->Data1 - OID_ListView;
        if ( *(_QWORD *)&a2->Data1 == OID_ListView )
        {
          v17 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
        }
        if ( v17 )
        {
LABEL_29:
          v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
          {
            v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
          }
          if ( v18 )
          {
            v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
            {
              v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
            }
            if ( !v19 )
            {
              return CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), v5, a4);
            }
            v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
            {
              v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
            }
            if ( !v20 )
            {
              v16 = (struct IUnknown *)*((_QWORD *)this + 161);
              return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                       v16,
                       v5,
                       a4);
            }
            return result;
          }
LABEL_46:
          if ( v16 )
          {
            return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                     v16,
                     v5,
                     a4);
          }
          return result;
        }
        a3 = v5;
      }
      else
      {
LABEL_43:
        v16 = (struct IUnknown *)*((_QWORD *)this + 152);
      }
      return IUnknown_QueryObject(v16, a2, a3, a4);
    }
  }
  ppv = (LPVOID *)((char *)this + 960);
  if ( *((_QWORD *)this + 120)
    || (result = CoCreateInstance(&CLSID_DragDropHelper, 0LL, 3u, &GUID_4657278b_411b_11d2_839a_00c04fd918d0, ppv),
        result >= 0) )
  {
    v16 = (struct IUnknown *)*ppv;
    return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
             v16,
             v5,
             a4);
  }
  return result;
}
