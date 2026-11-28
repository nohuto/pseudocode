/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003AD50 (-GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003AE88 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003AFB4 (-GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  HSTRING *v7; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  int ErrorDescriptionText; // edi
  unsigned __int16 **v11; // r8
  unsigned __int16 **v12; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v13; // rax
  unsigned __int16 **v14; // r8
  unsigned int String; // edi
  unsigned int v16; // edx
  __int64 v17; // r14
  int v19; // [rsp+28h] [rbp-31h]
  SystemSettings::DataModel *v20; // [rsp+30h] [rbp-29h] BYREF
  SystemSettings::DataModel *v21; // [rsp+38h] [rbp-21h] BYREF
  SystemSettings::DataModel *v22; // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+48h] [rbp-11h]
  __int64 v24; // [rsp+50h] [rbp-9h]
  unsigned __int16 v25[4]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v26; // [rsp+60h] [rbp+7h]
  __int64 v27; // [rsp+68h] [rbp+Fh]
  unsigned __int16 v28[4]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v29; // [rsp+78h] [rbp+1Fh]
  __int64 v30; // [rsp+80h] [rbp+27h]
  DWORD v31; // [rsp+D0h] [rbp+77h] BYREF
  int TlsValue; // [rsp+D8h] [rbp+7Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x70u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x70u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v6],
        this);
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetExpiringState(Current, (unsigned __int16 **)&v20) < 0 )
    {
      v13 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ErrorDescriptionText = SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescriptionText(
                               v13,
                               (unsigned __int16 **)&v21);
      if ( ErrorDescriptionText < 0 )
      {
LABEL_18:
        CProviderUtils::LogError(ErrorDescriptionText, 0x1C22u);
        goto LABEL_19;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      ErrorDescriptionText = SystemSettings::DataModel::GetResourceStringById(v21, (STRSAFE_LPWSTR *)&v22, v14);
    }
    else
    {
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ErrorDescriptionText = SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
                               v9,
                               (unsigned __int16 **)&v21);
      if ( ErrorDescriptionText >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        v29 = -1LL;
        v30 = -1LL;
        ErrorDescriptionText = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                                 (STRSAFE_LPWSTR *)v28,
                                 v11);
        if ( ErrorDescriptionText >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          v26 = -1LL;
          v27 = -1LL;
          ErrorDescriptionText = SystemSettings::DataModel::GetResourceStringById(v20, (STRSAFE_LPWSTR *)v25, v12);
          if ( ErrorDescriptionText >= 0 )
            ErrorDescriptionText = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                     (__int64)&v22,
                                     L"%ws %ws %ws",
                                     *(_QWORD *)v28,
                                     v21,
                                     *(_QWORD *)v25);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    }
    if ( ErrorDescriptionText < 0 )
      goto LABEL_18;
  }
LABEL_19:
  String = SystemSettings::DataModel::WindowsCreateString(v22, (unsigned __int16 *)a2, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *p_TlsValue;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v19 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x71u,
      &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
      &asc_1802D3AB0[v17],
      this,
      v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return String;
}
