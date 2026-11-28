/*
 * XREFs of ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802544C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHFileOperationEx @ 0x18020DF98 (SHFileOperationEx.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x1802542C4 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180254B90 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 *     IPropertyStore_GetIDList @ 0x1805025C4 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::Do(CApplyPropertiesUndoUnit *this, struct IOleUndoManager *a2)
{
  int String; // edi
  PROPVARIANT *p_pvar; // r8
  CApplyPropertiesUndoUnit *v6; // rax
  CApplyPropertiesUndoUnit *v7; // rsi
  WCHAR *v8; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-49h] BYREF
  struct IShellItem *v11; // [rsp+48h] [rbp-41h] BYREF
  LPCWSTR pszCanonicalName; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  void *v14; // [rsp+60h] [rbp-29h] BYREF
  PKA_FLAGS rgflags; // [rsp+68h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT rgpropvar; // [rsp+88h] [rbp-1h] BYREF
  PROPERTYKEY rgpropkey; // [rsp+A0h] [rbp+17h] BYREF

  pszCanonicalName = 0LL;
  String = IPropertyStore_GetString(
             *((_QWORD *)this + 5),
             (__int64)&PKEY_PropApply_PropertyName,
             (PWSTR *)&pszCanonicalName);
  if ( String >= 0 )
  {
    ppv = 0LL;
    String = PSGetPropertyDescriptionByName(pszCanonicalName, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( String >= 0 )
    {
      String = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &rgpropkey);
      if ( String >= 0 )
      {
        String = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 5) + 40LL))(
                   *((_QWORD *)this + 5),
                   &PKEY_PropApply_UndoValue,
                   &pvar);
        if ( String >= 0 )
        {
          String = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 5) + 40LL))(
                     *((_QWORD *)this + 5),
                     &PKEY_PropApply_RedoValue,
                     &rgpropvar);
          if ( String >= 0 )
          {
            v14 = 0LL;
            rgflags = PKA_SET;
            p_pvar = &pvar;
            if ( !*((_DWORD *)this + 8) )
              p_pvar = &rgpropvar;
            PSCreatePropertyChangeArray(
              &rgpropkey,
              &rgflags,
              p_pvar,
              1u,
              &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
              &v14);
            String = IPropertyStore_GetIDList(*((_QWORD *)this + 5), &PKEY_PropApply_ItemIDList, &pidl);
            if ( String >= 0 )
            {
              v11 = 0LL;
              String = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v11);
              if ( String >= 0 )
              {
                String = SHFileOperationEx(6u, (__int64)v11, (__int64)v14, 0LL, 0, 0LL, 0LL);
                if ( String >= 0 )
                {
                  v6 = (CApplyPropertiesUndoUnit *)DirectUI::HAllocAndZero((DirectUI *)0x58);
                  v7 = v6 ? CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v6) : 0LL;
                  if ( v7 )
                  {
                    if ( CApplyPropertiesUndoUnit::SetUndoInfo(
                           v7,
                           v11,
                           &rgpropkey,
                           &pvar,
                           &rgpropvar,
                           *((_DWORD *)this + 8) == 0) >= 0 )
                      String = ((__int64 (__fastcall *)(struct IOleUndoManager *, char *))a2->lpVtbl->Add)(
                                 a2,
                                 (char *)v7 + 16);
                    (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                }
              }
              CoTaskMemFree((LPVOID)pidl);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
            }
            PropVariantClear(&rgpropvar);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
          }
          PropVariantClear(&pvar);
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  v8 = (WCHAR *)pszCanonicalName;
  pszCanonicalName = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)String;
}
