/*
 * XREFs of ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023ADF4
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802321C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ @ 0x180063204 (--1-$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x180230414 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18023B0E4 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023B30C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  _DWORD *Value; // rax
  _DWORD *v3; // rsi
  unsigned int v4; // ecx
  HRESULT inserted; // r14d
  void *v6; // rdi
  IShellFolder *v7; // rdi
  void *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // r15
  HRESULT v12; // [rsp+28h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _DWORD TlsValue[4]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v18; // [rsp+A8h] [rbp+48h] BYREF
  DWORD v19; // [rsp+B0h] [rbp+50h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v20; // [rsp+B8h] [rbp+58h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  v3 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v3 = TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *v3;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v4],
        this);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  inserted = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
  if ( inserted >= 0 )
  {
    psfParent = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    inserted = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psfParent);
    if ( inserted >= 0 )
    {
      v15 = 0LL;
      v7 = psfParent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      inserted = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v7->lpVtbl->EnumObjects)(
                   v7,
                   0LL,
                   64LL,
                   &v15);
      if ( inserted >= 0 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&pv);
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &pv) )
            break;
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v20);
          if ( inserted >= 0 )
          {
            v18 = 0;
            inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v20, &v18);
            if ( inserted >= 0 )
            {
              if ( v18 )
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v20);
            }
          }
          v8 = pv;
          pv = 0LL;
          CoTaskMemFree(v8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
        while ( inserted >= 0 );
        CCoTaskMemPtr<tagRASENTRYW>::~CCoTaskMemPtr<tagRASENTRYW>(&pv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *v3;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = inserted;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v10],
      this,
      v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  --*v3;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)inserted;
}
