/*
 * XREFs of ?_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPROFILE_INFO@23@@Z @ 0x180093650
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008ADE0 (-DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x180089BE4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::_AddItemToList(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this,
        struct _GUID *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ebx
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  _QWORD *v11; // r10
  unsigned int v12; // ecx
  __int64 v13; // rcx
  USHORT v14; // dx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // r14
  char v19[8]; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+28h] [rbp-38h]
  char v21[4]; // [rsp+30h] [rbp-30h]
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  int *v24; // [rsp+50h] [rbp-10h]
  DWORD v25; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v27; // [rsp+B8h] [rbp+58h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    *(_DWORD *)v21 = LOBYTE(a2[33].Data1);
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD6u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v6],
      this,
      &a2[1],
      *(_DWORD *)v21);
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v7 = SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::CreateInstance(
         a2,
         (OLECHAR *)&a2[1],
         a2[33].Data1,
         &v27);
  if ( v7 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v7 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *, GUID *, __int64 *))v27)(
           v27,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v26);
    if ( v7 >= 0 )
    {
      v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 23),
             0,
             v26,
             1);
      if ( v7 >= 0 )
        goto LABEL_33;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_33;
      v15 = 5 * (*Value + 1);
      if ( v15 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v15;
      v14 = 217;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_33;
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v14 = 216;
    }
    *(_DWORD *)v19 = v7;
    WPP_SF_sD(v11[2], v14, &WPP_7e270e540b70192176858806ac391d41_Traceguids, &asc_1802DA530[v13], *(_QWORD *)v19);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_34:
    v8 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v9 = 5 * (*Value + 1);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    *(_DWORD *)v19 = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD7u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v10],
      *(_QWORD *)v19);
    goto LABEL_34;
  }
LABEL_35:
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v20) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0xDAu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v17],
      this,
      v20);
  }
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)v7;
}
