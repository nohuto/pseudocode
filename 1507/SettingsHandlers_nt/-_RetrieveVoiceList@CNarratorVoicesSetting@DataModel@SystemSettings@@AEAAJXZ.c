/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800344CC
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180032E50 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180032B88 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_GetModernVoiceName@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBGPEBG@Z @ 0x180034310 (-_GetModernVoiceName@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBGPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180034368 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  unsigned int v2; // r12d
  int *Value; // r14
  unsigned int v4; // ecx
  HRESULT v5; // esi
  LPVOID v6; // rdi
  __int64 v7; // rdi
  struct ISpObjectToken *v8; // rdi
  __int64 v9; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v10; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v11; // rcx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v12; // rbx
  wchar_t *ModernVoiceName; // rax
  unsigned __int16 *v14; // rdi
  void *v15; // rcx
  __int64 v16; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // r15
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct ISpObjectToken *v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v24; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  __int64 v29; // [rsp+70h] [rbp-98h]
  RTL_SRWLOCK *v30; // [rsp+78h] [rbp-90h] BYREF
  int TlsValue; // [rsp+80h] [rbp-88h] BYREF
  size_t v32[66]; // [rsp+88h] [rbp-80h] BYREF

  v24 = -1;
  v2 = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v24 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
        &asc_1802D2470[479LL - v4],
        this);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL);
    if ( v5 >= 0 )
    {
      v6 = ppv;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 144LL))(v6, 0LL, 0LL, &v23);
      if ( v5 >= 0 )
      {
        memset_0(v32, 0, 0x208uLL);
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 64LL))(v23, &v25);
        if ( v25 )
        {
          do
          {
            if ( v5 < 0 )
              break;
            v7 = v23;
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ISpObjectToken **))(*(_QWORD *)v7 + 56LL))(
                   v7,
                   v2,
                   &v22);
            if ( v5 >= 0 )
            {
              v8 = v22;
              v26 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, __int64 *))v8->lpVtbl->OpenKey)(
                     v8,
                     L"Attributes",
                     &v26) >= 0 )
              {
                v9 = v26;
                v27 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                v28 = -1LL;
                v29 = -1LL;
                if ( (*(int (__fastcall **)(__int64, const WCHAR *, unsigned __int16 **))(*(_QWORD *)v9 + 48LL))(
                       v9,
                       L"Name",
                       &v27) >= 0
                  && v27
                  && *v27 )
                {
                  v10 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                             0x48uLL,
                                                                                             (const struct std::nothrow_t *)&std::nothrow);
                  v12 = v10;
                  if ( v10 )
                  {
                    *(_QWORD *)v10 = 0LL;
                    *((_QWORD *)v10 + 1) = 0LL;
                    *((_QWORD *)v10 + 2) = 0LL;
                    *((_QWORD *)v10 + 3) = 0LL;
                    *((_QWORD *)v10 + 4) = 0LL;
                    *((_QWORD *)v10 + 5) = 0LL;
                    *((_QWORD *)v10 + 6) = 0LL;
                    *((_QWORD *)v10 + 7) = 0LL;
                    *((_QWORD *)v10 + 8) = 0LL;
                  }
                  else
                  {
                    v12 = 0LL;
                  }
                  if ( v12 )
                  {
                    ModernVoiceName = SystemSettings::DataModel::CNarratorVoicesSetting::_GetModernVoiceName(v11, v27);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v12 + 48,
                      (size_t *)ModernVoiceName,
                      0xFFFFFFFFFFFFFFFFuLL);
                    v14 = v27;
                    v27 = 0LL;
                    v29 = 0LL;
                    v28 = 0LL;
                    v15 = *(void **)v12;
                    if ( *(_QWORD *)v12 )
                      CoTaskMemFree(v15);
                    *(_QWORD *)v12 = v14;
                    *((_QWORD *)v12 + 2) = -1LL;
                    *((_QWORD *)v12 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v15,
                      v22,
                      (WCHAR *)v32);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v12 + 24,
                      v32,
                      0xFFFFFFFFFFFFFFFFuLL);
                    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 34, &v30);
                    v5 = 0;
                    v16 = *((_QWORD *)this + 31);
                    if ( v16 != *((_QWORD *)this + 33)
                      || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                 (char *)this + 240,
                                 v16 + 1),
                          v5 >= 0) )
                    {
                      v17 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 30)
                                                                                               + 8
                                                                                               * (*((_QWORD *)this + 31))++);
                      if ( v17 )
                        *v17 = v12;
                    }
                    if ( v5 < 0 )
                      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v12);
                    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v30);
                    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v30);
                  }
                  else
                  {
                    v5 = -2147024882;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            ++v2;
          }
          while ( v2 < v25 );
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
      &asc_1802D2470[v19],
      this,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v5;
}
