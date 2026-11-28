/*
 * XREFs of ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@HPEAUHSTRING__@@@Z @ 0x18005C658
 * Callers:
 *     ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E1A0 (-_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180029990 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@HPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x18004E1A0 (-CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAVCAppTileData@Storage.c)
 *     ?PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@Z @ 0x1800590CC (-PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802372A4 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        UINT32 a3,
        __int64 a4)
{
  HSTRING Value; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int PackageFullName; // edi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rsi
  _QWORD *v15; // r12
  __int64 v16; // rax
  int v17; // r9d
  _QWORD *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rsi
  USHORT v21; // dx
  unsigned int v22; // edx
  unsigned int v23; // r13d
  PCWSTR v24; // rbx
  PCWSTR v25; // rax
  signed __int64 v26; // rbx
  int v27; // edx
  int v28; // ecx
  _QWORD *v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rsi
  USHORT v32; // dx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  __int64 v37; // [rsp+30h] [rbp-50h] BYREF
  __int64 v38; // [rsp+38h] [rbp-48h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v41; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v42; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string[4]; // [rsp+60h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+40h] BYREF

  length = a3;
  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v37) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    LODWORD(v37) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  string[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17Bu,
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
        0x17Bu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v8],
        this);
  }
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(a2, string);
  if ( PackageFullName >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::PackageInExceptionList(v12, StringRawBuffer) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v13 = 5 * *(_DWORD *)Value;
        if ( v13 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v13;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17Cu,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v14],
          this,
          PackageFullName,
          v37);
      }
      goto LABEL_75;
    }
  }
  v15 = 0LL;
  v39 = 0LL;
  v16 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v16 + 16) )
  {
    if ( *(_DWORD *)(v16 + 16) != 1 )
    {
      PackageFullName = -2147467259;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v35 = 5 * *(_DWORD *)Value;
        if ( v35 > 0x1E1 )
          v20 = 0LL;
        else
          v20 = 479LL - v35;
        v21 = 381;
        goto LABEL_72;
      }
      goto LABEL_73;
    }
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  SystemSettings::DataModel::CBatterySaverBackgroundApp::CreateInstance((__int64)a2, v9, a4, v17, &v39);
  v15 = v39;
  if ( v39 )
  {
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)a2 + 8LL))(a2);
    v15[10] = this;
    v41 = 0LL;
    (*(void (__fastcall **)(_QWORD *, HSTRING *))(*v15 + 88LL))(v15, &v41);
    PackageFullName = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
                        *((_QWORD *)this + 23),
                        (_DWORD *)&v37 + 1);
    if ( PackageFullName >= 0 )
    {
      v38 = 0LL;
      v23 = 0;
      if ( HIDWORD(v37) )
      {
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          PackageFullName = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)this + 23),
                              v23,
                              &v38);
          if ( PackageFullName < 0 )
          {
            v29 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_65;
            v33 = 5 * *(_DWORD *)Value;
            if ( v33 > 0x1E1 )
              v31 = 0LL;
            else
              v31 = 479LL - v33;
            v32 = 384;
            goto LABEL_64;
          }
          v42 = 0LL;
          (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 88LL))(v38, &v42);
          length = 0;
          v24 = WindowsGetStringRawBuffer(v41, &length);
          v25 = WindowsGetStringRawBuffer(v42, &length);
          v26 = (char *)v24 - (char *)v25;
          do
          {
            v27 = *(unsigned __int16 *)((char *)v25 + v26);
            v28 = *(unsigned __int16 *)v25 - v27;
            if ( v28 )
              break;
            ++v25;
          }
          while ( v27 );
          if ( v28 > 0 )
            break;
          if ( ++v23 >= HIDWORD(v37) )
            goto LABEL_57;
        }
        PackageFullName = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                            *((_QWORD *)this + 23),
                            v23,
                            (__int64)v15,
                            0);
        if ( PackageFullName >= 0 )
          goto LABEL_58;
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v30 = 5 * *(_DWORD *)Value;
          if ( v30 > 0x1E1 )
            v31 = 0LL;
          else
            v31 = 479LL - v30;
          v32 = 385;
          goto LABEL_64;
        }
      }
      else
      {
LABEL_57:
        PackageFullName = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                            *((_QWORD *)this + 23),
                            0,
                            (__int64)v15,
                            1);
LABEL_58:
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v34 = 5 * *(_DWORD *)Value;
          if ( v34 > 0x1E1 )
            v31 = 0LL;
          else
            v31 = 479LL - v34;
          v32 = 386;
LABEL_64:
          WPP_SF_sqd(
            v29[2],
            v32,
            &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
            &asc_180271260[v31],
            this,
            PackageFullName,
            v37);
        }
      }
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_73;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v22 = 5 * *(_DWORD *)Value;
      if ( v22 > 0x1E1 )
        v20 = 0LL;
      else
        v20 = 479LL - v22;
      v21 = 383;
      goto LABEL_72;
    }
  }
  else
  {
    PackageFullName = -2147024882;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v19 = 5 * *(_DWORD *)Value;
      if ( v19 > 0x1E1 )
        v20 = 0LL;
      else
        v20 = 479LL - v19;
      v21 = 382;
LABEL_72:
      WPP_SF_sqd(
        v18[2],
        v21,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v20],
        this,
        PackageFullName,
        v37);
    }
  }
LABEL_73:
  if ( v15 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
LABEL_75:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v37);
  return (unsigned int)PackageFullName;
}
