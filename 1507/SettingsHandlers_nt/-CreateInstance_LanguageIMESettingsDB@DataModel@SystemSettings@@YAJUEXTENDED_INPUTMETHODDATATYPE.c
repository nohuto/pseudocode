/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013631C
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F4870 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135340 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETH.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135584 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHOD.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1801357C8 (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135A0C (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135C50 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135E94 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1801360D8 (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(__int64 a1, _QWORD *a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // esi
  _OWORD *v8; // rcx
  __int64 v9; // rax
  unsigned int Instance; // eax
  _OWORD *v11; // rcx
  __int64 v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // rax
  _OWORD *v15; // rcx
  __int64 v16; // rax
  _OWORD *v17; // rcx
  __int64 v18; // rax
  _OWORD *v19; // rcx
  __int64 v20; // rax
  _OWORD *v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // r12
  __int64 v26; // [rsp+28h] [rbp-E0h]
  DWORD v27; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v29[2000]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFBu,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v6]);
  }
  v7 = -2147024809;
  *a2 = 0LL;
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
         -1,
         1) == 2 )
  {
    v8 = v29;
    v9 = 15LL;
    do
    {
      *v8 = *(_OWORD *)a1;
      v8[1] = *(_OWORD *)(a1 + 16);
      v8[2] = *(_OWORD *)(a1 + 32);
      v8[3] = *(_OWORD *)(a1 + 48);
      v8[4] = *(_OWORD *)(a1 + 64);
      v8[5] = *(_OWORD *)(a1 + 80);
      v8[6] = *(_OWORD *)(a1 + 96);
      v8 += 8;
      *(v8 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v9;
    }
    while ( v9 );
    *v8 = *(_OWORD *)a1;
    *((_DWORD *)v8 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::CreateInstance((__int64)v29, a2);
LABEL_39:
    v7 = Instance;
    goto LABEL_40;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
         -1,
         1) == 2 )
  {
    v11 = v29;
    v12 = 15LL;
    do
    {
      *v11 = *(_OWORD *)a1;
      v11[1] = *(_OWORD *)(a1 + 16);
      v11[2] = *(_OWORD *)(a1 + 32);
      v11[3] = *(_OWORD *)(a1 + 48);
      v11[4] = *(_OWORD *)(a1 + 64);
      v11[5] = *(_OWORD *)(a1 + 80);
      v11[6] = *(_OWORD *)(a1 + 96);
      v11 += 8;
      *(v11 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v12;
    }
    while ( v12 );
    *v11 = *(_OWORD *)a1;
    *((_DWORD *)v11 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
         -1,
         1) == 2 )
  {
    v13 = v29;
    v14 = 15LL;
    do
    {
      *v13 = *(_OWORD *)a1;
      v13[1] = *(_OWORD *)(a1 + 16);
      v13[2] = *(_OWORD *)(a1 + 32);
      v13[3] = *(_OWORD *)(a1 + 48);
      v13[4] = *(_OWORD *)(a1 + 64);
      v13[5] = *(_OWORD *)(a1 + 80);
      v13[6] = *(_OWORD *)(a1 + 96);
      v13 += 8;
      *(v13 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v14;
    }
    while ( v14 );
    *v13 = *(_OWORD *)a1;
    *((_DWORD *)v13 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
         -1,
         1) == 2 )
  {
    v15 = v29;
    v16 = 15LL;
    do
    {
      *v15 = *(_OWORD *)a1;
      v15[1] = *(_OWORD *)(a1 + 16);
      v15[2] = *(_OWORD *)(a1 + 32);
      v15[3] = *(_OWORD *)(a1 + 48);
      v15[4] = *(_OWORD *)(a1 + 64);
      v15[5] = *(_OWORD *)(a1 + 80);
      v15[6] = *(_OWORD *)(a1 + 96);
      v15 += 8;
      *(v15 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v16;
    }
    while ( v16 );
    *v15 = *(_OWORD *)a1;
    *((_DWORD *)v15 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
         -1,
         1) == 2 )
  {
    v17 = v29;
    v18 = 15LL;
    do
    {
      *v17 = *(_OWORD *)a1;
      v17[1] = *(_OWORD *)(a1 + 16);
      v17[2] = *(_OWORD *)(a1 + 32);
      v17[3] = *(_OWORD *)(a1 + 48);
      v17[4] = *(_OWORD *)(a1 + 64);
      v17[5] = *(_OWORD *)(a1 + 80);
      v17[6] = *(_OWORD *)(a1 + 96);
      v17 += 8;
      *(v17 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v18;
    }
    while ( v18 );
    *v17 = *(_OWORD *)a1;
    *((_DWORD *)v17 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
         -1,
         1) == 2 )
  {
    v19 = v29;
    v20 = 15LL;
    do
    {
      *v19 = *(_OWORD *)a1;
      v19[1] = *(_OWORD *)(a1 + 16);
      v19[2] = *(_OWORD *)(a1 + 32);
      v19[3] = *(_OWORD *)(a1 + 48);
      v19[4] = *(_OWORD *)(a1 + 64);
      v19[5] = *(_OWORD *)(a1 + 80);
      v19[6] = *(_OWORD *)(a1 + 96);
      v19 += 8;
      *(v19 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v20;
    }
    while ( v20 );
    *v19 = *(_OWORD *)a1;
    *((_DWORD *)v19 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(
         (LPCWCH)(a1 + 888),
         -1,
         L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
         -1,
         1) == 2 )
  {
    v21 = v29;
    v22 = 15LL;
    do
    {
      *v21 = *(_OWORD *)a1;
      v21[1] = *(_OWORD *)(a1 + 16);
      v21[2] = *(_OWORD *)(a1 + 32);
      v21[3] = *(_OWORD *)(a1 + 48);
      v21[4] = *(_OWORD *)(a1 + 64);
      v21[5] = *(_OWORD *)(a1 + 80);
      v21[6] = *(_OWORD *)(a1 + 96);
      v21 += 8;
      *(v21 - 1) = *(_OWORD *)(a1 + 112);
      a1 += 128LL;
      --v22;
    }
    while ( v22 );
    *v21 = *(_OWORD *)a1;
    *((_DWORD *)v21 + 4) = *(_DWORD *)(a1 + 16);
    Instance = SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance((__int64)v29, a2);
    goto LABEL_39;
  }
LABEL_40:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFCu,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v24],
      v26);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v7;
}
