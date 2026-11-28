/*
 * XREFs of ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180047FF4
 * Callers:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180048710 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180029990 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180044978 (-CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSens.c)
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x1800484BC (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18023263C (-GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        char a3,
        __int64 a4)
{
  HSTRING Value; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int AppId; // edi
  __int64 v11; // r9
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v13; // edx
  __int64 v14; // rsi
  _QWORD *v15; // r13
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rsi
  USHORT v19; // dx
  unsigned int v20; // edx
  unsigned int v21; // r12d
  PCWSTR v22; // rbx
  PCWSTR v23; // rax
  signed __int64 v24; // rbx
  int v25; // edx
  int v26; // ecx
  _QWORD *v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rsi
  USHORT v30; // dx
  unsigned int v31; // edx
  unsigned int v32; // edx
  __int64 v34; // [rsp+30h] [rbp-50h] BYREF
  __int64 v35; // [rsp+38h] [rbp-48h] BYREF
  _QWORD *v36; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v38; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v39; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string[4]; // [rsp+60h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+40h] BYREF

  LOBYTE(length) = a3;
  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v34) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    LODWORD(v34) = __g_tracingTlsSlot;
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
        0x66u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x66u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v8],
        this);
  }
  AppId = SystemSettings::StorageSenseHandlers::CAppTileData::GetAppId(a2, string);
  if ( AppId >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
    if ( SystemSettings::DataModel::CBackgroundAppsAppList::_PackageInExceptionList(this, StringRawBuffer) )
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
          0x67u,
          &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
          &asc_180270C90[v14],
          this,
          AppId,
          v34);
      }
      goto LABEL_65;
    }
  }
  v36 = 0LL;
  SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance((__int64)a2, v9, a4, v11, (__int64 *)&v36);
  v15 = v36;
  if ( v36 )
  {
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)a2 + 8LL))(a2);
    v15[10] = this;
    v38 = 0LL;
    (*(void (__fastcall **)(_QWORD *, HSTRING *))(*v15 + 88LL))(v15, &v38);
    AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
              *((_QWORD *)this + 23),
              (_DWORD *)&v34 + 1);
    if ( AppId >= 0 )
    {
      v35 = 0LL;
      v21 = 0;
      if ( HIDWORD(v34) )
      {
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this + 23),
                    v21,
                    &v35);
          if ( AppId < 0 )
          {
            v27 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_62;
            v31 = 5 * *(_DWORD *)Value;
            if ( v31 > 0x1E1 )
              v29 = 0LL;
            else
              v29 = 479LL - v31;
            v30 = 106;
            goto LABEL_61;
          }
          v39 = 0LL;
          (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 88LL))(v35, &v39);
          length = 0;
          v22 = WindowsGetStringRawBuffer(v38, &length);
          v23 = WindowsGetStringRawBuffer(v39, &length);
          v24 = (char *)v22 - (char *)v23;
          do
          {
            v25 = *(unsigned __int16 *)((char *)v23 + v24);
            v26 = *(unsigned __int16 *)v23 - v25;
            if ( v26 )
              break;
            ++v23;
          }
          while ( v25 );
          if ( v26 > 0 )
            break;
          if ( ++v21 >= HIDWORD(v34) )
            goto LABEL_54;
        }
        AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this + 23),
                  v21,
                  (__int64)v15,
                  0);
        if ( AppId >= 0 )
          goto LABEL_55;
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v28 = 5 * *(_DWORD *)Value;
          if ( v28 > 0x1E1 )
            v29 = 0LL;
          else
            v29 = 479LL - v28;
          v30 = 107;
          goto LABEL_61;
        }
      }
      else
      {
LABEL_54:
        AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this + 23),
                  0,
                  (__int64)v15,
                  1);
LABEL_55:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v32 = 5 * *(_DWORD *)Value;
          if ( v32 > 0x1E1 )
            v29 = 0LL;
          else
            v29 = 479LL - v32;
          v30 = 108;
LABEL_61:
          WPP_SF_sqd(
            v27[2],
            v30,
            &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
            &asc_180270C90[v29],
            this,
            AppId,
            v34);
        }
      }
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_63;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v20 = 5 * *(_DWORD *)Value;
      if ( v20 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v20;
      v19 = 105;
      goto LABEL_32;
    }
  }
  else
  {
    AppId = -2147024882;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v17 = 5 * *(_DWORD *)Value;
      if ( v17 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v17;
      v19 = 104;
LABEL_32:
      WPP_SF_sqd(v16[2], v19, &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids, &asc_180270C90[v18], this, AppId, v34);
    }
  }
LABEL_63:
  if ( v15 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
LABEL_65:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v34);
  return (unsigned int)AppId;
}
