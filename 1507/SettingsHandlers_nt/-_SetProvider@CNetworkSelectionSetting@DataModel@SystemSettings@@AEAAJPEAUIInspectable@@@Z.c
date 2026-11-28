/*
 * XREFs of ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180082C80
 * Callers:
 *     ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007D550 (-SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006375C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1802046F8 (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable *a2)
{
  int *Value; // r15
  unsigned int v5; // ecx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  const WCHAR **v12; // rsi
  const WCHAR *v13; // rax
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r12
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  int TlsValue; // [rsp+38h] [rbp-30h] BYREF
  __int64 i; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR **v21; // [rsp+48h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-18h]
  int *v23; // [rsp+58h] [rbp-10h]
  DWORD v24; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  BSTR bstrString; // [rsp+C8h] [rbp+60h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v5],
        this);
  }
  *((_QWORD *)this + 112) = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v18);
  if ( v6 >= 0 )
  {
    string = 0LL;
    v7 = v18;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 152LL))(v7, &string);
    if ( v6 < 0 )
    {
LABEL_32:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_33;
    }
    v26 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v6 = (**v8)(v8, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v26);
    if ( v6 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_32;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 114,
           StringRawBuffer,
           -1) == 2 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 96LL))(v26, 1LL, 0LL);
      goto LABEL_31;
    }
    v11 = *((_QWORD *)this + 106);
    for ( i = v11; ; v11 = i )
    {
      if ( !v11 )
        goto LABEL_31;
      v12 = *(const WCHAR ***)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                                v10,
                                &i);
      v21 = v12;
      v13 = WindowsGetStringRawBuffer(string, 0LL);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             v12,
             v13,
             -1) == 2 )
        break;
LABEL_29:
      if ( v6 < 0 )
        goto LABEL_31;
    }
    *((_QWORD *)this + 112) = v12;
    bstrString = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v26 + 40LL))(v26, &bstrString);
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          124LL,
          &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
          (unsigned int)v14);
    }
    else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                v12 + 3,
                bstrString,
                -1) == 2 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x7Bu,
          &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
          (const wchar_t *)bstrString);
      v6 = 1;
      goto LABEL_28;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, _QWORD, char *))(*(_QWORD *)v26 + 96LL))(
           v26,
           2LL,
           v12[3],
           *((unsigned int *)v21 + 13),
           (char *)this + 936);
LABEL_28:
    SysFreeString(bstrString);
    goto LABEL_29;
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Du,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802D9D70[v16],
      this,
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v6;
}
