/*
 * XREFs of ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x180089BE4
 * Callers:
 *     ?_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPROFILE_INFO@23@@Z @ 0x180093650 (-_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPR.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@12@XZ @ 0x18008544C (--$Make@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x180087E64 (--1BSTRRef@@QEAA@XZ.c)
 *     ?CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@_NPEAPEAV123@@Z @ 0x1800898FC (-CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnect.c)
 *     ?CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@PEAPEAV123@@Z @ 0x18008A144 (-CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnecti.c)
 *     ?GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18008C88C (-GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18008CB58 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180090964 (-IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     WPP_SF_sSl @ 0x180099B28 (WPP_SF_sSl.c)
 *     WPP_SF_sSlq @ 0x180099C08 (WPP_SF_sSlq.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::CreateInstance(
        const struct _GUID *a1,
        OLECHAR *a2,
        char a3,
        struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **a4)
{
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **v4; // rdi
  char v5; // si
  OLECHAR *Value; // r15
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v9; // rax
  int v10; // ebx
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  const char *v14; // r9
  USHORT v15; // dx
  __int64 v16; // rbx
  SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v21; // rbx
  unsigned int v22; // edx
  __int64 v23; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v24; // rbx
  unsigned int v25; // edx
  __int64 v26; // rdx
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v27; // rax
  unsigned int v28; // edx
  __int64 v29; // r12
  __int64 v31; // [rsp+20h] [rbp-60h]
  DWORD v32; // [rsp+40h] [rbp-40h] BYREF
  struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *v33; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h]
  OLECHAR *v36[4]; // [rsp+60h] [rbp-20h] BYREF

  v36[1] = (OLECHAR *)-2LL;
  v4 = a4;
  v5 = a3;
  Value = (OLECHAR *)TlsGetValue(__g_tracingTlsSlot);
  v32 = -1;
  if ( !Value )
  {
    Value = (OLECHAR *)&TlsValue;
    TlsValue = 0;
    v32 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v36[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sSlq(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v5, (char)v4);
  *v4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>((__int64 *)&v33);
  v9 = v33;
  if ( !v33 )
  {
    v10 = -2147024882;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v12 = 5 * (*(_DWORD *)Value + 1);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v14 = &asc_1802DA530[v13];
    v15 = 170;
    goto LABEL_43;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_sSl(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v5);
    v9 = v33;
  }
  *((struct _GUID *)v9 + 16) = *a1;
  *((_BYTE *)v33 + 276) = 0;
  *((_DWORD *)v33 + 68) = 0;
  v16 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
  v35 = v16;
  if ( v16 )
  {
    Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
    if ( SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(Instance) )
    {
      v18 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v18) )
      {
        v36[0] = SysAllocString(a2);
        (*(void (__fastcall **)(__int64, char *, OLECHAR *, char *))(*(_QWORD *)v16 + 328LL))(
          v35,
          (char *)v33 + 256,
          v36[0],
          (char *)v33 + 272);
        BSTRRef::~BSTRRef(v36);
        v4 = a4;
        v5 = a3;
      }
    }
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v33 + 232,
          (size_t *)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v10 < 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v19 = 5 * (*(_DWORD *)Value + 1);
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    v14 = &asc_1802DA530[v20];
    v15 = 172;
    goto LABEL_43;
  }
  v21 = v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33 + 35);
  v10 = SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::CreateInstance(
          v33,
          v5,
          (struct SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting **)v21 + 35);
  if ( v10 < 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_45;
    v22 = 5 * (*(_DWORD *)Value + 1);
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v14 = &asc_1802DA530[v23];
    v15 = 173;
    goto LABEL_43;
  }
  v24 = v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33 + 36);
  v10 = SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::CreateInstance(
          v33,
          (struct SystemSettings::DataModel::CConnectionShareNetworkProfileSetting **)v24 + 36);
  if ( v10 >= 0 )
  {
    v27 = v33;
    v33 = 0LL;
    *v4 = v27;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_51;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v25 = 5 * (*(_DWORD *)Value + 1);
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v14 = &asc_1802DA530[v26];
    v15 = 174;
LABEL_43:
    LODWORD(v31) = v10;
    WPP_SF_sD((TRACEHANDLE)v11[2], v15, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v14, v31);
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_45:
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v28 = 5 * *(_DWORD *)Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = v10;
    WPP_SF_sD((TRACEHANDLE)v11[2], 0xAFu, &WPP_7e270e540b70192176858806ac391d41_Traceguids, &asc_1802DA530[v29], v31);
  }
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v32);
  return (unsigned int)v10;
}
