/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180166350
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145630 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180165DCC (-AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArr.c)
 *     ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x180165F68 (-CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArray@PEFAU_IT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     SHRegAllocDataW @ 0x1801F77B4 (SHRegAllocDataW.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1801FF1F8 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  __int64 v3; // rdx
  int inited; // esi
  __int64 v5; // r8
  int v6; // r9d
  LPITEMIDLIST *v7; // r15
  unsigned __int64 v8; // r14
  unsigned int v9; // r12d
  int v10; // ecx
  LPITEMIDLIST *v11; // rdx
  LPVOID v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  void *v18; // [rsp+40h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v20; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  int v24; // [rsp+70h] [rbp-98h] BYREF
  LPCITEMIDLIST ppidlLast[2]; // [rsp+78h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v27[264]; // [rsp+A8h] [rbp-60h] BYREF
  char v28[528]; // [rsp+2B8h] [rbp+1B0h] BYREF

  ppidlLast[1] = (LPCITEMIDLIST)-2LL;
  inited = StringCchCopyW(v28, 260LL, (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = 1;
  if ( inited >= 0 )
  {
    do
    {
      if ( v9 > 0xA )
        break;
      LODWORD(ppv) = v9;
      inited = StringCchPrintfW(v27, 260LL, L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0 )
      {
        ppv = &pv;
        if ( (int)SHRegAllocDataW(-2147483647LL, v28, v27) >= 0 )
        {
          inited = InitPropVariantFromStringEx((const unsigned __int16 *)pv, v3, &pvar);
          if ( inited >= 0 )
          {
            pidl = 0LL;
            inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
            if ( inited >= 0 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              if ( SHBindToFolderIDListParentEx(
                     0LL,
                     pidl,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &v18,
                     ppidlLast) < 0
                || (v24 = 0x1000000,
                    (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v18 + 72LL))(
                      v18,
                      1LL,
                      ppidlLast,
                      &v24) < 0)
                || v8 == v23
                && (v10 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                            &v20,
                            v8 + 1),
                    v8 = v21,
                    v7 = v20,
                    v10 < 0) )
              {
                ILFree(pidl);
              }
              else
              {
                v21 = ++v8;
                v11 = &v7[v8 - 1];
                if ( v11 )
                  *v11 = pidl;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
            PropVariantClear(&pvar);
          }
          CoTaskMemFree(pv);
        }
      }
      ++v9;
    }
    while ( inited >= 0 );
    if ( inited >= 0 )
    {
      inited = SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(&v20, v3, v5, v6);
      v8 = v21;
      v7 = v20;
    }
  }
  pv = 0LL;
  if ( inited < 0
    || (inited = SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs((__int64)&v20, (IShellItemArray **)&pv),
        (v12 = pv) == 0LL) )
  {
    v12 = 0LL;
  }
  *(_QWORD *)this = v12;
  v13 = 0;
  if ( v8 )
  {
    v14 = 0LL;
    do
    {
      ILFree(v7[v14]);
      v14 = ++v13;
    }
    while ( v13 < v8 );
  }
  if ( v7 )
  {
    CoTaskMemFree(v7);
    v20 = 0LL;
  }
  return (unsigned int)inited;
}
