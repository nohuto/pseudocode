/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802308D4
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044DFC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F9AC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023B30C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18022E698 (--0-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAppInfo@Data.c)
 *     ??0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022EC78 (--0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 *     ?InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z @ 0x1802380EC (-InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v6; // ecx
  SystemSettings::StorageSenseHandlers::CPackageInfo *v7; // rbx
  SystemSettings::StorageSenseHandlers::CPackageInfo *v8; // rax
  SystemSettings::StorageSenseHandlers::CPackageInfo *v9; // rax
  SystemSettings::StorageSenseHandlers::CPackageInfo *v10; // rdi
  __int64 *v11; // r15
  int inserted; // ebp
  void *v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edx
  __int64 v16; // r14
  __int64 v18; // [rsp+20h] [rbp-48h]
  DWORD v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v6],
        a1);
  }
  *a2 = 0LL;
  v7 = 0LL;
  v8 = (SystemSettings::StorageSenseHandlers::CPackageInfo *)operator new(
                                                               0x28uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = SystemSettings::StorageSenseHandlers::CPackageInfo::CPackageInfo(v8), v10 = v9, (v7 = v9) != 0LL) )
  {
    v11 = (__int64 *)((char *)v9 + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9 + 4);
    *v11 = 0LL;
    inserted = 0;
    v20 = 0LL;
    v13 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13
      && (v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>((__int64)v13),
          (v20 = v14) != 0) )
    {
      v20 = 0LL;
      *v11 = v14;
    }
    else
    {
      inserted = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( inserted >= 0 )
    {
      inserted = SystemSettings::StorageSenseHandlers::CPackageInfo::InsertApp(v10, a1);
      if ( inserted >= 0 )
      {
        v7 = 0LL;
        *a2 = v10;
      }
    }
  }
  else
  {
    inserted = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = inserted;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v16],
      v18);
  }
  if ( v7 )
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *))(*(_QWORD *)v7 + 16LL))(v7);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)inserted;
}
