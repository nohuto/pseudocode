/*
 * XREFs of ?EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802312B8
 * Callers:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180230AE8 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001D3A8 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x180043FD0 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ?Make@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z @ 0x1800D6560 (-Make@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@W.c)
 *     ??$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@Z @ 0x1800DD650 (--$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801A29C8 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18022DA1C (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ??$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022DA94 (--$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180232CA4 (-GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV-$Vector@PEA.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateDesktopApps(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper *v1; // r13
  __int64 v2; // rcx
  int *Value; // r12
  const char *v4; // rdx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int DesktopAppGuids; // r14d
  __int64 v8; // rax
  __int64 v9; // r15
  TRACEHANDLE v10; // rcx
  USHORT v11; // dx
  _QWORD *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdi
  unsigned int v15; // esi
  __int64 v16; // rbx
  int v17; // r13d
  __int64 *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // rbx
  PCWSTR *v25; // rbx
  const WCHAR *v26; // rax
  __int64 v27; // rax
  unsigned int i; // esi
  unsigned int v29; // edx
  unsigned int v31; // [rsp+30h] [rbp-79h] BYREF
  HSTRING string; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v33; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-65h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-61h] BYREF
  PCWSTR *p_StringRawBuffer; // [rsp+50h] [rbp-59h] BYREF
  DWORD v37; // [rsp+58h] [rbp-51h] BYREF
  __int64 *v38; // [rsp+60h] [rbp-49h] BYREF
  __int64 v39; // [rsp+68h] [rbp-41h] BYREF
  PCWSTR *v40; // [rsp+70h] [rbp-39h]
  __int64 v41; // [rsp+78h] [rbp-31h]
  __int64 v42; // [rsp+80h] [rbp-29h] BYREF
  WCHAR *v43; // [rsp+88h] [rbp-21h] BYREF
  __int64 v44; // [rsp+90h] [rbp-19h] BYREF
  unsigned int v45; // [rsp+98h] [rbp-11h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-9h] BYREF
  int TlsValue; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v48; // [rsp+B0h] [rbp+7h] BYREF
  HSTRING v49[9]; // [rsp+B8h] [rbp+Fh] BYREF
  char v51; // [rsp+118h] [rbp+6Fh] BYREF
  char v52; // [rsp+120h] [rbp+77h] BYREF
  char v53; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = this;
  v37 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v37 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v4 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v5],
        v1);
  }
  v34 = 0;
  string = 0LL;
  v51 = 0;
  v52 = 0;
  v46 = 0LL;
  v44 = 0LL;
  DesktopAppGuids = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Make(
                      v2,
                      (__int64)v4,
                      &v46);
  if ( DesktopAppGuids >= 0 )
  {
    DesktopAppGuids = SystemSettings::StorageSenseHandlers::CAppListHelper::GetDesktopAppGuids(v6, &v44);
    if ( DesktopAppGuids >= 0 )
    {
      v14 = v44;
      v15 = 0;
      v33 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 56LL))(v44, &v34) >= 0 )
      {
        v16 = v46;
        do
        {
          if ( v15 >= v34 )
            break;
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR **))(*(_QWORD *)v14 + 48LL))(v14, v33, &v43);
          if ( v17 >= 0 )
          {
            WindowsDeleteString(string);
            string = 0LL;
            v17 = (*(__int64 (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)v43 + 72LL))(v43, &string);
            if ( v17 >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(**((_QWORD **)this + 29) + 64LL))(
                      *((_QWORD *)this + 29),
                      string,
                      &v51);
              if ( v17 >= 0 )
              {
                if ( v51 )
                {
                  (*(void (__fastcall **)(_QWORD, HSTRING, _QWORD, char *))(**((_QWORD **)this + 29) + 80LL))(
                    *((_QWORD *)this + 29),
                    string,
                    0LL,
                    &v52);
                }
                else
                {
                  v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v16 + 64LL))(v16, string, &v51);
                  if ( v17 >= 0 && !v51 )
                  {
                    v31 = 3;
                    v41 = 1LL;
                    v40 = 0LL;
                    v39 = v34;
                    StringRawBuffer = v43;
                    Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                      &v38,
                      (int *)&v31,
                      (__int64 *)&StringRawBuffer);
                    v18 = v38;
                    StringRawBuffer = (PCWSTR)&v39;
                    v40 = (PCWSTR *)v38;
                    p_StringRawBuffer = &StringRawBuffer;
                    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_c4f85b04be7852a46fc93417cfa6abf6_>(
                      (__int64)this,
                      &p_StringRawBuffer);
                    (*(void (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v16 + 80LL))(
                      v16,
                      string,
                      1LL,
                      &v52);
                    if ( v18 )
                    {
                      v19 = *v18;
                      v38 = 0LL;
                      (*(void (__fastcall **)(__int64 *))(v19 + 16))(v18);
                    }
                  }
                }
              }
            }
          }
          v15 = ++v33;
        }
        while ( v17 >= 0 );
        v1 = this;
      }
      v20 = 0LL;
      DesktopAppGuids = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 29) + 56LL))(
                          *((_QWORD *)v1 + 29),
                          &v45);
      v42 = 0LL;
      if ( DesktopAppGuids >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*((_QWORD *)v1 + 29) + 16LL) + 48LL))(
                *((_QWORD *)v1 + 29) + 16LL,
                &v42);
        v20 = v42;
        DesktopAppGuids = v21;
      }
      v22 = 0;
      v31 = 0;
      if ( DesktopAppGuids >= 0 )
      {
        while ( v22 < v45 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v20 + 48LL))(v20, &v38) >= 0 )
          {
            v33 = 1;
            (*(void (__fastcall **)(__int64 *, unsigned int *))(*v38 + 56))(v38, &v33);
            if ( v33 )
            {
              (*(void (__fastcall **)(__int64 *, HSTRING *))(*v38 + 48))(v38, v49);
              StringRawBuffer = WindowsGetStringRawBuffer(v49[0], 0LL);
              v23 = 0LL;
              Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CDesktopAppInfo>(&v48);
              v24 = v48;
              if ( v48 )
              {
                Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                  (Microsoft::WRL::Wrappers::HString *)(v48 + 40),
                  (const unsigned __int16 **)&StringRawBuffer);
                v23 = v24;
                v48 = 0LL;
              }
              v25 = 0LL;
              v41 = 1LL;
              v40 = 0LL;
              v39 = v34 | 0x200000000LL;
              p_StringRawBuffer = 0LL;
              v26 = (const WCHAR *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
              StringRawBuffer = v26;
              if ( v26 )
              {
                v27 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData((__int64)v26, 3, v23);
                Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&p_StringRawBuffer, v27);
                v25 = p_StringRawBuffer;
                StringRawBuffer = 0LL;
              }
              Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>((void **)&StringRawBuffer);
              v40 = v25;
              StringRawBuffer = (PCWSTR)&v39;
              p_StringRawBuffer = &StringRawBuffer;
              SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_c4f85b04be7852a46fc93417cfa6abf6_>(
                (__int64)v1,
                &p_StringRawBuffer);
              if ( v25 )
                (*((void (__fastcall **)(PCWSTR *))*v25 + 2))(v25);
            }
          }
          DesktopAppGuids = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v42 + 64LL))(v42, &v53);
          if ( !v53 )
          {
            DesktopAppGuids = 0;
            break;
          }
          v22 = ++v31;
          if ( DesktopAppGuids < 0 )
            break;
          v20 = v42;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 29) + 96LL))(*((_QWORD *)v1 + 29));
      for ( i = 0; ; ++i )
      {
        v31 = i;
        if ( DesktopAppGuids < 0 || i >= v34 )
          break;
        DesktopAppGuids = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR **))(*(_QWORD *)v14 + 48LL))(v14, i, &v43);
        if ( DesktopAppGuids >= 0 )
        {
          WindowsDeleteString(string);
          string = 0LL;
          DesktopAppGuids = (*(__int64 (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)v43 + 72LL))(v43, &string);
          (*(void (__fastcall **)(_QWORD, HSTRING, __int64, char *))(**((_QWORD **)v1 + 29) + 80LL))(
            *((_QWORD *)v1 + 29),
            string,
            1LL,
            &v52);
          i = v31;
        }
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_66;
      v29 = 5 * *Value;
      if ( v29 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v29;
      v11 = 76;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_66;
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v13;
      v11 = 75;
    }
    v10 = v12[2];
LABEL_65:
    WPP_SF_sqd(v10, v11, &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids, &asc_180311270[v9], v1, DesktopAppGuids);
    goto LABEL_66;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v8 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    v11 = 74;
    goto LABEL_65;
  }
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  WindowsDeleteString(string);
  string = 0LL;
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
  return (unsigned int)DesktopAppGuids;
}
