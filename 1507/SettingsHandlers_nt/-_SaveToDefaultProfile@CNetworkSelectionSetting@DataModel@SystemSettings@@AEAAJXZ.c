/*
 * XREFs of ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18007B7D0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     WwanProfileInit @ 0x1800156E4 (WwanProfileInit.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18006DD60 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18009F3B4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x180223CC0 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileCleanup @ 0x180226F54 (WwanProfileCleanup.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *v1; // rbx
  int *Value; // rsi
  unsigned __int64 v3; // r15
  unsigned int v4; // ecx
  int DefaultProfile; // edi
  __int64 v6; // rcx
  __int64 Memory; // r14
  unsigned int v8; // r12d
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r13
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *String1; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel::CNetworkSelectionSetting *v24; // [rsp+48h] [rbp-B8h]
  int TlsValue; // [rsp+50h] [rbp-B0h] BYREF
  int *v26; // [rsp+58h] [rbp-A8h]
  _OWORD v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[4480]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v31; // [rsp+1210h] [rbp+1110h]

  v29 = -2LL;
  v1 = this;
  v24 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  v3 = 0LL;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Fu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Fu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v4],
        v1);
  }
  WwanProfileInit((__int64)v30);
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  DefaultProfile = CMbnApiUtil::GetDefaultProfile(
                     (CMbnApiUtil *)v27,
                     (IID *)((char *)v1 + 264),
                     (struct WWAN_PROFILE *)v30);
  if ( DefaultProfile >= 0 )
  {
    if ( v31 && *v31 )
      v6 = 56 * *v31 + 60;
    else
      v6 = 60LL;
    Memory = WwanAllocateMemory(v6);
    if ( !Memory )
    {
      DefaultProfile = -2147024882;
LABEL_47:
      WwanProfileCleanup(v30);
      goto LABEL_48;
    }
    v8 = 0;
    if ( *((_QWORD *)v1 + 112) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x81u, &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids);
      wcscpy_s((wchar_t *)(Memory + 4), 7uLL, *(const wchar_t **)(*((_QWORD *)v1 + 112) + 24LL));
      wcscpy_s((wchar_t *)(Memory + 18), 0x15uLL, **((const wchar_t ***)v1 + 112));
      v8 = 1;
      v14 = v31;
      if ( !v31 )
        goto LABEL_40;
      v15 = 0LL;
      do
      {
        if ( v3 >= *v14 )
          break;
        if ( wcsncmp((const wchar_t *)(Memory + 4), (const wchar_t *)&v14[v15 + 1], 3uLL) )
        {
          v16 = 56LL * v8;
          v17 = v31;
          *(_OWORD *)(v16 + Memory + 4) = *(_OWORD *)&v31[v15 + 1];
          *(_OWORD *)(v16 + Memory + 20) = *(_OWORD *)&v17[v15 + 5];
          *(_OWORD *)(v16 + Memory + 36) = *(_OWORD *)&v17[v15 + 9];
          *(_QWORD *)(v16 + Memory + 52) = *(_QWORD *)&v17[v15 + 13];
          ++v8;
        }
        ++v3;
        v15 += 14LL;
        v14 = v31;
      }
      while ( v31 );
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids);
      v22 = 0LL;
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v1 + 113);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      DefaultProfile = (**v9)(v9, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v22);
      if ( DefaultProfile >= 0 )
      {
        String1 = 0LL;
        DefaultProfile = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v22 + 40LL))(v22, &String1);
        if ( DefaultProfile >= 0 )
        {
          v10 = v31;
          if ( v31 )
          {
            v11 = 0LL;
            do
            {
              if ( v3 >= *v10 )
                break;
              if ( wcsncmp(String1, (const wchar_t *)&v10[v11 + 1], 3uLL) )
              {
                v12 = 56LL * v8;
                v13 = v31;
                *(_OWORD *)(v12 + Memory + 4) = *(_OWORD *)&v31[v11 + 1];
                *(_OWORD *)(v12 + Memory + 20) = *(_OWORD *)&v13[v11 + 5];
                *(_OWORD *)(v12 + Memory + 36) = *(_OWORD *)&v13[v11 + 9];
                *(_QWORD *)(v12 + Memory + 52) = *(_QWORD *)&v13[v11 + 13];
                ++v8;
              }
              ++v3;
              v11 += 14LL;
              v10 = v31;
            }
            while ( v31 );
          }
        }
        SysFreeString((BSTR)String1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    v1 = v24;
LABEL_40:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 130LL, &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids, v8);
    *(_DWORD *)Memory = v8;
    if ( v31 )
      WwanFreeMemory();
    v31 = (unsigned int *)Memory;
    ApplyMbnProfile(0, (struct WWAN_PROFILE *)v30, (const struct _GUID *)((char *)v1 + 264));
    goto LABEL_47;
  }
LABEL_48:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x83u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802D9D70[v19],
      v1,
      DefaultProfile,
      v21);
  }
  CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v27);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  return (unsigned int)DefaultProfile;
}
