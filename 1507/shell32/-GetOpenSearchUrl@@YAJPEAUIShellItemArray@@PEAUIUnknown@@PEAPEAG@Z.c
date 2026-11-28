/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180238470
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238790 (-GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D5B0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180225C5C (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18022BE88 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     GetScopeFromSearch @ 0x1804F6C58 (GetScopeFromSearch.c)
 */

__int64 __fastcall GetOpenSearchUrl(struct IShellItemArray *a1, struct IUnknown *a2, unsigned __int16 **a3)
{
  void *v4; // rcx
  int ItemAt; // eax
  int ScopeFromSearch; // ebx
  void *v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  void *v16; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  if ( a1 )
  {
    ItemAt = IShellItemArray_GetItemAt(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16);
    v4 = v16;
    ScopeFromSearch = ItemAt;
  }
  else
  {
    ScopeFromSearch = -2147467259;
  }
  if ( ScopeFromSearch >= 0 )
  {
    v15 = 0LL;
    ScopeFromSearch = GetScopeFromSearch(v4, &v15);
    if ( ScopeFromSearch >= 0 )
    {
      v14 = 0LL;
      ScopeFromSearch = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                          v15,
                          0LL,
                          &BHID_SFObject,
                          &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                          &v14);
      if ( ScopeFromSearch >= 0 )
      {
        v12 = 0LL;
        ScopeFromSearch = INamedPropertyStore_GetString(v14, (__int64)L"OpenSearchHTMLRolloverTemplate", &v12);
        if ( ScopeFromSearch >= 0 )
        {
          if ( *v12 )
          {
            pv = 0LL;
            ScopeFromSearch = GetCurrentWordWheelText(a2, (unsigned __int16 **)&pv);
            if ( ScopeFromSearch >= 0 )
              ScopeFromSearch = ReplaceSearchTerms(v12, (const unsigned __int16 *)pv, a3);
            v9 = pv;
            pv = 0LL;
            CoTaskMemFree(v9);
          }
          else
          {
            ScopeFromSearch = -2147467259;
          }
        }
        v10 = v12;
        v12 = 0LL;
        CoTaskMemFree(v10);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
  return (unsigned int)ScopeFromSearch;
}
