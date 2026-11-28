/*
 * XREFs of ?get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180075A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?_GetTetheringEntitlementFailureReason@CInternetSharingError@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180075208 (-_GetTetheringEntitlementFailureReason@CInternetSharingError@DataModel@SystemSettings@@AEAAJPEAP.c)
 *     WPP_SF_sL @ 0x180076294 (WPP_SF_sL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingError::get_Description(
        SystemSettings::DataModel::CInternetSharingError *this,
        HSTRING *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  __int64 v8; // rdi
  char v9; // al
  int v10; // r8d
  int ResourceStringById; // edi
  int v12; // eax
  HSTRING *v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  wchar_t *v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rsi
  DWORD v23; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v25; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA2u,
          &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          (char *)this - 32);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA2u,
          &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
          &asc_1802D8060[479LL - v6],
          (char *)this - 32);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 8) != 0 )
    {
      v7 = 5 * (*Value + 1);
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      v9 = SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton);
      WPP_SF_sL(*((_QWORD *)WPP_GLOBAL_Control + 2), 163, v10, (unsigned int)&asc_1802D8060[v8], v9);
    }
  }
  ResourceStringById = 0;
  *a2 = 0LL;
  v12 = SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton);
  if ( !v12 )
  {
LABEL_35:
    v19 = 0LL;
    goto LABEL_36;
  }
  v14 = v12 - 2;
  if ( !v14 )
  {
    v19 = L"SystemSettings_Connections_InternetSharing_Error_NoWiFiRadio_Alternate";
    if ( !*((_BYTE *)this + 185) )
      v19 = L"SystemSettings_Connections_InternetSharing_Error_NoWiFiRadio";
    goto LABEL_38;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = L"SystemSettings_Connections_InternetSharing_Error_NoMobileBroadbandNetwork";
    goto LABEL_38;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v19 = L"SystemSettings_Connections_InternetSharing_Error_ProviderDisabledSharing";
LABEL_38:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v19, a2, v13);
    goto LABEL_39;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 == 1 )
        v19 = L"SystemSettings_Connections_InternetSharing_Error_AccessDenied";
      else
        v19 = L"SystemSettings_Connections_InternetSharing_Error_Generic";
    }
    else
    {
      v19 = L"SystemSettings_Connections_InternetSharing_Error_MissingApp";
    }
    goto LABEL_38;
  }
  ResourceStringById = SystemSettings::DataModel::CInternetSharingError::_GetTetheringEntitlementFailureReason(
                         (SystemSettings::DataModel::CInternetSharingError *)((char *)this - 32),
                         a2);
  if ( ResourceStringById >= 0 && *a2 )
    goto LABEL_35;
  v19 = L"SystemSettings_Connections_InternetSharing_Error_ProviderDisabledSharing";
LABEL_36:
  if ( ResourceStringById >= 0 && v19 )
    goto LABEL_38;
LABEL_39:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xA4u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v21],
      (char *)this - 32,
      ResourceStringById,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)ResourceStringById;
}
