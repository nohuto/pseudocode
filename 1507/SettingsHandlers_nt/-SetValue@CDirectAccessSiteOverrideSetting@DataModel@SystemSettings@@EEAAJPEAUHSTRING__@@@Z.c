/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180067EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x180067E98 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A8974 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AB300 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x180155648 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  const WCHAR *StringRawBuffer; // r12
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  int MultisiteData; // ebx
  PVOID *v10; // rcx
  char v11; // al
  unsigned __int16 **v12; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+28h] [rbp-58h]
  unsigned __int64 v20[3]; // [rsp+30h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+58h] [rbp-28h]
  unsigned __int16 **v24; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  unsigned __int64 v27; // [rsp+78h] [rbp-8h]
  DWORD v28; // [rsp+C0h] [rbp+40h] BYREF
  int TlsValue; // [rsp+D0h] [rbp+50h] BYREF
  unsigned __int16 **v30; // [rsp+D8h] [rbp+58h] BYREF

  v20[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = (unsigned __int64)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
        &asc_1802D65E0[479LL - v5],
        this);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 23) + 24LL))((char *)this + 184);
  lpString1 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v22 = -1LL;
  v23 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (STRSAFE_LPWSTR *)&lpString1,
                         v7);
  MultisiteData = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
    {
      MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                        (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                        0,
                        0LL);
      v11 = word_1803712F4;
      if ( MultisiteData >= 0 )
        v11 = 1;
      LOBYTE(word_1803712F4) = v11;
    }
    else
    {
      MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                        (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                        v20,
                        &v30);
      if ( MultisiteData >= 0 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll(&v24);
        v12 = v30;
        v24 = v30;
        v13 = v20[0];
        v25 = v20[0];
        v27 = v20[0];
        v14 = 0LL;
        if ( v20[0] )
        {
          while ( CompareStringW(0x400u, 1u, (PCNZWCH)v12[v14], -1, StringRawBuffer, -1) != 2 )
          {
            if ( ++v14 >= v13 )
              goto LABEL_26;
          }
          MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                            (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                            1,
                            *(const unsigned __int16 *const *)(qword_180371300 + 8 * v14));
          v15 = qword_1803712F8;
          if ( MultisiteData >= 0 )
            v15 = v14;
          qword_1803712F8 = v15;
        }
        else
        {
LABEL_26:
          MultisiteData = -2147319765;
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(&v24);
        CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll(&v24);
      }
    }
    goto LABEL_28;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_35;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29LL,
      &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      (unsigned int)ResourceStringById);
LABEL_28:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = MultisiteData;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x1Eu,
      &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      &asc_1802D65E0[v17],
      this,
      v19);
  }
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)MultisiteData;
}
