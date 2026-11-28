/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x18007E4C0
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800816C4 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE80 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x180203F0C (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x18021BBC8 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        const wchar_t *a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // r13
  int *Value; // r14
  int *v4; // rdi
  unsigned int v5; // ecx
  void *v6; // rcx
  int OperatorByInterfaceGuid; // r12d
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // r14
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-B8h]
  __int64 v26; // [rsp+20h] [rbp-B8h]
  __int64 v27; // [rsp+30h] [rbp-A8h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-A0h]
  unsigned __int64 i; // [rsp+40h] [rbp-98h]
  DWORD v30; // [rsp+48h] [rbp-90h] BYREF
  __int64 v31; // [rsp+50h] [rbp-88h] BYREF
  __int64 v32; // [rsp+58h] [rbp-80h] BYREF
  struct IOperator *v33; // [rsp+60h] [rbp-78h] BYREF
  int TlsValue; // [rsp+68h] [rbp-70h] BYREF
  int *v35; // [rsp+70h] [rbp-68h]
  int v36; // [rsp+78h] [rbp-60h] BYREF
  __int64 v37; // [rsp+80h] [rbp-58h]
  _QWORD *v38; // [rsp+88h] [rbp-50h]
  __int64 v39; // [rsp+90h] [rbp-48h]
  char v42; // [rsp+F0h] [rbp+18h]
  int v43; // [rsp+F8h] [rbp+20h]

  v37 = -2LL;
  v2 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v4 = Value;
  v35 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v2);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v5],
        v2);
  }
  v33 = 0LL;
  v42 = 0;
  *((_QWORD *)v2 + 29) = 0LL;
  v6 = (void *)*((_QWORD *)v2 + 104);
  if ( v6 )
  {
    free(v6);
    *((_QWORD *)v2 + 104) = 0LL;
  }
  *((_QWORD *)v2 + 105) = 0LL;
  *((_QWORD *)v2 + 106) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)((char *)v2 + 248), &v33);
  if ( OperatorByInterfaceGuid >= 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    OperatorByInterfaceGuid = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v33 + 48LL))(
                                v33,
                                &v31);
    if ( OperatorByInterfaceGuid >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
        if ( i >= v8 )
          break;
        if ( OperatorByInterfaceGuid < 0 )
          goto LABEL_60;
        v27 = 0LL;
        v9 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, i, &v27) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27) )
        {
          v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = (__int64)v10;
          v38 = v10;
          if ( v10 )
          {
            *v10 = 0LL;
            v10[1] = 0LL;
            v10[2] = 0LL;
            v10[3] = 0LL;
            v10[4] = 0LL;
            v10[5] = 0LL;
            v10[6] = 0LL;
            v10[7] = 0LL;
            v10[8] = 0LL;
            v10[9] = 0LL;
            v10[10] = 0LL;
            v10[11] = 0LL;
          }
          else
          {
            v11 = 0LL;
          }
          v32 = v11;
          if ( v11 )
          {
            v43 = 0;
            v12 = v27;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
            *(_QWORD *)(v11 + 8) = -1LL;
            *(_QWORD *)(v11 + 16) = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11) < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v19 = 5 * (*Value + 1);
                if ( v19 > 0x1E1 )
                  v20 = 0LL;
                else
                  v20 = 479LL - v19;
                LODWORD(v26) = 0;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x61u,
                  &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                  &asc_1802D9D70[v20],
                  v26);
              }
            }
            else
            {
              if ( a2 )
              {
                if ( !_wcsnicmp(a2, *(const wchar_t **)v11, 0x15uLL) )
                {
                  v42 = 1;
                  *((_QWORD *)v2 + 29) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27) )
                    *((_BYTE *)v2 + 226) = 0;
                }
              }
              v13 = v27;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 24);
              *(_QWORD *)(v11 + 32) = -1LL;
              *(_QWORD *)(v11 + 40) = -1LL;
              v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v11 + 24);
              if ( v14 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  93LL,
                  &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                  (unsigned int)v14);
              }
              v15 = v27;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 72);
              *(_QWORD *)(v11 + 80) = -1LL;
              *(_QWORD *)(v11 + 88) = -1LL;
              v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v11 + 72);
              if ( v16 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  94LL,
                  &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                  (unsigned int)v16);
              }
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 88LL))(v27, v11 + 96) >= 0 )
              {
                Value = p_TlsValue;
              }
              else
              {
                *(_DWORD *)(v11 + 96) = 0;
                Value = p_TlsValue;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  v17 = 5 * (*p_TlsValue + 1);
                  if ( v17 > 0x1E1 )
                    v18 = 0LL;
                  else
                    v18 = 479LL - v17;
                  LODWORD(v26) = 0;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x5Fu,
                    &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                    &asc_1802D9D70[v18],
                    v26);
                }
              }
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (char *)v2 + 832,
                  &v32);
                v11 = 0LL;
                v32 = 0LL;
              }
              catch ( ATL::CAtlException v36 )
              {
                v43 = v36;
                if ( v36 < 0
                  && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  v23 = (unsigned int)(5 * (*p_TlsValue + 1));
                  if ( (unsigned int)v23 > 0x1E1 )
                    v24 = 0LL;
                  else
                    v24 = 479 - v23;
                  LODWORD(v25) = v36;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x60u,
                    &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                    &asc_1802D9D70[v24],
                    v25);
                }
                v2 = this;
                v4 = v35;
                v11 = v32;
                Value = p_TlsValue;
              }
            }
          }
          else
          {
            v43 = -2147024882;
          }
          v32 = 0LL;
          v39 = v11;
          if ( v11 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
            operator delete((void *)v11);
          }
          OperatorByInterfaceGuid = v43;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v2);
        if ( OperatorByInterfaceGuid >= 0 && a2 && !v42 )
        {
          *((_QWORD *)v2 + 29) = *((_QWORD *)v2 + 105) - 1LL;
          *((_BYTE *)v2 + 225) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2 + 4, (const WCHAR *)&stru_18026F618);
        }
      }
    }
LABEL_60:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v2,
        OperatorByInterfaceGuid);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v21],
        v2,
        OperatorByInterfaceGuid);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  if ( v4 )
    --*v4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)OperatorByInterfaceGuid;
}
