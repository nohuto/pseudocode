/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // ebx
  const struct _GUID *v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  CDefView *v11; // rcx
  unsigned int v12; // eax
  struct _DPA *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15[2]; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF
  void *v18; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  ItemArray = -2147467259;
  if ( ILIsEqual(a2, this[85]) && (a3 & (unsigned int)CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v18 = 0LL;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v8, &v18);
    if ( ItemArray >= 0 )
    {
      v17 = 0;
      ItemArray = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
      if ( ItemArray >= 0 )
      {
        v14 = 0LL;
        v9 = 1;
        if ( v17 )
        {
          v9 = v17;
        }
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v14, v9) )
        {
          v10 = 0;
          while ( 1 )
          {
            hMem = 0LL;
            if ( v10 >= v17 )
            {
              break;
            }
            ItemArray = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, HLOCAL *))(*(_QWORD *)v18 + 32LL))(
                          v18,
                          v10,
                          &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          &hMem);
            if ( ItemArray >= 0 )
            {
              v12 = CDefView::_Attributes(v11, (struct IItem *)hMem);
              if ( (unsigned int)FilterOnAttributes(v12, a3, 0LL) )
              {
                *(_QWORD *)v15 = 0LL;
                ItemArray = (*(__int64 (__fastcall **)(HLOCAL, void *, GUID *, unsigned int *))(*(_QWORD *)hMem + 72LL))(
                              hMem,
                              &unk_18064B0D0,
                              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              v15);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                &v14,
                                *(void **)v15);
                  if ( ItemArray >= 0 )
                  {
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
                  }
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
                }
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hMem);
            ++v10;
            if ( ItemArray < 0 )
            {
              goto LABEL_21;
            }
          }
          v15[0] = 0;
          ItemArray = CreateIDListArrayFromChildIdArray(&v14, &hMem, v15);
          if ( ItemArray >= 0 )
          {
            ItemArray = _CreateIEnumIDListOnIDLists((const struct _ITEMID_CHILD *const *)hMem, v15[0], 0, a4);
            LocalFree(hMem);
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
LABEL_21:
        CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&v14);
        CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v14);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  }
  return (unsigned int)ItemArray;
}
