/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FDB8
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180279C10 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     FindIDListbyFilterFlags @ 0x1800BED04 (FindIDListbyFilterFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280134 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ILAppendHiddenStringW @ 0x1804EFF44 (ILAppendHiddenStringW.c)
 *     IsAutoList @ 0x1804F7180 (IsAutoList.c)
 *     PropVariantToIDList @ 0x1805566A0 (PropVariantToIDList.c)
 */

__int64 __fastcall CDefView::_CreateGroupFolderSearchItem(CDefView *this, struct IItem *a2, LPCITEMIDLIST *a3)
{
  signed int IDListbyFilterFlags; // esi
  __int64 v6; // rdx
  int v7; // edx
  IUnknown *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // edx
  IUnknown *v12; // rcx
  IUnknown *v13; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v14; // rax
  ITEMIDLIST *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-61h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-51h] BYREF
  IUnknown *v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22; // [rsp+58h] [rbp-41h] BYREF
  BOOL v23[4]; // [rsp+60h] [rbp-39h] BYREF
  GUID v24; // [rsp+70h] [rbp-29h] BYREF
  GUID v25; // [rsp+80h] [rbp-19h] BYREF
  BOOL v26; // [rsp+90h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-1h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  IDListbyFilterFlags = 0;
  if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, BOOL *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &PKEY_StartMenu_GroupItem,
         &pvar,
         &v26) >= 0 )
  {
    pidl = 0LL;
    IDListbyFilterFlags = PropVariantToIDList(&pvar, &pidl);
    if ( IDListbyFilterFlags >= 0 )
    {
      ppv = 0LL;
      IDListbyFilterFlags = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = IsAutoList(ppv, v6, &punk);
        if ( IDListbyFilterFlags >= 0 )
        {
          if ( (_DWORD)punk )
          {
            v8 = (IUnknown *)*((_QWORD *)this + 90);
            punk = 0LL;
            if ( (int)FindIDListbyFilterFlags(v8, v7, 0LL, &punk) >= 0 )
              IUnknown_Set((IUnknown **)this + 137, punk);
            *a3 = pidl;
            pidl = 0LL;
            ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&punk);
          }
          else
          {
            *(_QWORD *)v23 = 0LL;
            IDListbyFilterFlags = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    v23);
            if ( IDListbyFilterFlags >= 0 )
            {
              v22 = 0LL;
              v24 = FOLDERTYPEID_Generic;
              if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v23)(
                     *(_QWORD *)v23,
                     &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                     &v22) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 24LL))(v22, &v24);
              v9 = *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 - *(_QWORD *)&v24.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 == *(_QWORD *)&v24.Data1 )
                v9 = *(_QWORD *)FOLDERTYPEID_ControlPanelCategory.Data4 - *(_QWORD *)v24.Data4;
              if ( !v9 )
                goto LABEL_19;
              v10 = *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 - *(_QWORD *)&v24.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 == *(_QWORD *)&v24.Data1 )
                v10 = *(_QWORD *)FOLDERTYPEID_ControlPanelClassic.Data4 - *(_QWORD *)v24.Data4;
              if ( v10 )
              {
                v25 = v24;
                IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(this, ppv, &v25, &PKEY_Null, 2, a3);
              }
              else
              {
LABEL_19:
                *(_QWORD *)&v25.Data1 = 0LL;
                IDListbyFilterFlags = (**(__int64 (__fastcall ***)(void *, GUID *, GUID *))ppv)(
                                        ppv,
                                        &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                        &v25);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)&v25.Data1 + 40LL))(
                                          *(_QWORD *)&v25.Data1,
                                          &pv);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    v12 = (IUnknown *)*((_QWORD *)this + 90);
                    v21 = 0LL;
                    IDListbyFilterFlags = FindIDListbyFilterFlags(v12, v11, 0LL, &v21);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      v13 = v21;
                      punk = 0LL;
                      CoTaskMemFree(0LL);
                      IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))v13->lpVtbl[2].Release)(
                                              v13,
                                              0LL,
                                              &punk);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        v14 = (struct _ITEMIDLIST_ABSOLUTE *)ILAppendHiddenStringW(pv);
                        *a3 = (LPCITEMIDLIST)v14;
                        pv = 0LL;
                        IDListbyFilterFlags = v14 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&v21);
                  }
                }
                if ( *(_QWORD *)&v25.Data1 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v25.Data1 + 16LL))(*(_QWORD *)&v25.Data1);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v23);
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
    }
    v15 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v15);
  }
  PropVariantClear(&pvar);
  return (unsigned int)IDListbyFilterFlags;
}
