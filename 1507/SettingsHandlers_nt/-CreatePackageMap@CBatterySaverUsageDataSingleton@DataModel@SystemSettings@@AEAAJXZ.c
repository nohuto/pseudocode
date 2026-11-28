/*
 * XREFs of ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058EE0 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InsertApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAVCAppInfo@StorageSenseHandlers@3@@Z @ 0x180057D44 (-InsertApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAVCAppInfo@StorageSe.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x1800580FC (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x180230414 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802308D4 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  int *Value; // r14
  unsigned int v3; // ecx
  HRESULT inserted; // r15d
  __int64 v5; // rax
  __int64 v6; // rsi
  void *v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rsi
  IShellFolder *v10; // rdi
  unsigned int v11; // edx
  __int64 v12; // rsi
  void *v13; // rcx
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  USHORT v17; // dx
  unsigned int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // rsi
  void *v21; // rcx
  HRESULT v23; // [rsp+28h] [rbp-48h]
  HRESULT v24; // [rsp+28h] [rbp-48h]
  HRESULT v25; // [rsp+28h] [rbp-48h]
  HRESULT v26; // [rsp+28h] [rbp-48h]
  HRESULT v27; // [rsp+28h] [rbp-48h]
  IShellFolder *psfParent; // [rsp+30h] [rbp-40h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h]
  int *v34; // [rsp+60h] [rbp-10h]
  DWORD v35; // [rsp+B8h] [rbp+48h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v36; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+58h] BYREF

  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v35 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v35 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v34 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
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
    v7 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
    inserted = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 0LL,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &psfParent);
    if ( inserted >= 0 )
    {
      v30 = 0LL;
      v10 = psfParent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      inserted = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v10->lpVtbl->EnumObjects)(
                   v10,
                   0LL,
                   64LL,
                   &v30);
      if ( inserted >= 0 )
      {
        pv = 0LL;
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v30 + 24LL))(v30, 1LL, &pv) )
        {
          v36 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v36);
          if ( inserted < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v18 = 5 * *Value;
              if ( v18 > 0x1E1 )
                v16 = 0LL;
              else
                v16 = 479LL - v18;
              v17 = 100;
LABEL_48:
              v26 = inserted;
              WPP_SF_sqd(v14[2], v17, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v16], this, v26);
            }
LABEL_49:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            goto LABEL_56;
          }
          inserted = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertApp(this, v36);
          if ( inserted < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v15 = 5 * *Value;
              if ( v15 > 0x1E1 )
                v16 = 0LL;
              else
                v16 = 479LL - v15;
              v17 = 101;
              goto LABEL_48;
            }
            goto LABEL_49;
          }
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v36, &v29);
          inserted = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(this, v29);
          v13 = pv;
          pv = 0LL;
          CoTaskMemFree(v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v19 = 5 * *Value;
          if ( v19 > 0x1E1 )
            v20 = 0LL;
          else
            v20 = 479LL - v19;
          v27 = inserted;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x66u,
            &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
            &asc_180271260[v20],
            this,
            v27);
        }
LABEL_56:
        v21 = pv;
        pv = 0LL;
        CoTaskMemFree(v21);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        v25 = inserted;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x63u,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v12],
          this,
          v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      v24 = inserted;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v9],
        this,
        v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    v23 = inserted;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x61u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v6],
      this,
      v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v35);
  return (unsigned int)inserted;
}
