/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FEB4
 * Callers:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18012FD38 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180081B6C (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18012FAD0 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180273878 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180282670 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180282A78 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180283F50 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_GetItemsWorker(
        CDefView *this,
        int a2,
        const struct _GUID *a3,
        struct _GUID *a4,
        void **ppv)
{
  int v6; // r14d
  CDefView *v8; // rcx
  int ItemArray; // edi
  __int64 v11; // rax
  int ChildIdArray; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  struct IObjectCollection *v17; // [rsp+30h] [rbp-38h] BYREF

  v17 = 0LL;
  v6 = (int)a3;
  *ppv = 0LL;
  ItemArray = CDefView::_GetItemArray(this, a2, a3, (void **)&v17);
  if ( ItemArray >= 0 )
  {
    v11 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
      v11 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
    if ( v11 )
    {
      v13 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
        v13 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
      if ( v13 )
      {
        v14 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
          v14 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
        if ( v14 )
        {
          v15 = *(_QWORD *)&IID_IContextMenu.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IContextMenu.Data1 == *(_QWORD *)&a4->Data1 )
            v15 = *(_QWORD *)IID_IContextMenu.Data4 - *(_QWORD *)a4->Data4;
          if ( v15 )
          {
            v16 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
            if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
              v16 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
            if ( v16 )
            {
              ItemArray = -2147467262;
              goto LABEL_2;
            }
            ChildIdArray = CDefView::_GetChildIdArray(v8, v17, a4, ppv);
          }
          else
          {
            ChildIdArray = CDefView::_GetContextMenuFromObjectCollection(this, v17, a4, ppv);
          }
        }
        else
        {
          ChildIdArray = CDefView::_GetUIObjectFromItemArray(this, v17, v6, a4, ppv);
        }
      }
      else
      {
        ChildIdArray = CEnumChildIDListOverItemCollection_CreateInstance(v17, a4, ppv);
      }
    }
    else
    {
      ChildIdArray = CDefView::_GetShellItemArrayFromObjectCollection(this, v17, a4, ppv);
    }
    ItemArray = ChildIdArray;
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
  return (unsigned int)ItemArray;
}
