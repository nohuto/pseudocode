/*
 * XREFs of ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18009F3B4
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007BA30 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007CA78 (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18006DD60 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x18022405C (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     WwanProfileGenerateXml @ 0x180226FB0 (WwanProfileGenerateXml.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ApplyMbnProfile(char a1, struct WWAN_PROFILE *a2, struct _GUID *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int Xml; // eax
  signed int updated; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  _OWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+78h] [rbp-8h]
  DWORD v20; // [rsp+B0h] [rbp+30h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Bu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v8],
      (__int64)a3);
  }
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  Xml = WwanProfileGenerateXml((unsigned __int16 *)a2);
  updated = Xml;
  if ( Xml > 0 )
    updated = (unsigned __int16)Xml | 0x80070000;
  if ( !a1 )
    *((_DWORD *)a2 + 803) = 0;
  if ( updated >= 0 )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0LL;
    updated = CMbnApiUtil::UpdateProfile((CMbnApiUtil *)v18, a3, (const unsigned __int16 *)a2, v15);
    CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v18);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = updated;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Cu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v12],
      v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)updated;
}
