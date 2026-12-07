/*
 * XREFs of ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ndisCheckDeviceNeedReinstallWithNewIfType@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 *     ?QueryValueUshort@KRegKey@@QEAAJPEB_WPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetValueUlong@KRegKey@@QEAAJPEB_WK@Z
 *     __security_check_cookie
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall ndisCheckNetworkInterfaceDataMismatch(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a2)
{
  char v4; // r12
  wchar_t *v5; // r13
  int v6; // ebx
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  LOGICAL IfType; // ebx
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v9; // r12
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v10; // r13
  unsigned int v11; // r8d
  _NDIS_MEDIUM MediaType; // eax
  NTSTATUS v13; // eax
  unsigned __int16 v14; // r9
  __int64 CheckStamp; // [rsp+30h] [rbp-79h]
  LOGICAL CheckStampa; // [rsp+30h] [rbp-79h]
  __int64 v18; // [rsp+38h] [rbp-71h]
  char v19[4]; // [rsp+38h] [rbp-71h]
  unsigned __int16 v20; // [rsp+40h] [rbp-69h] BYREF
  KRegKey v21; // [rsp+48h] [rbp-61h] BYREF
  char v22[4]; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-55h] BYREF
  wchar_t *v24; // [rsp+58h] [rbp-51h]
  wchar_t *v25; // [rsp+60h] [rbp-49h]
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-41h] BYREF
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v27; // [rsp+70h] [rbp-39h]
  __int128 v28; // [rsp+78h] [rbp-31h] BYREF
  int v29; // [rsp+88h] [rbp-21h]
  wchar_t v30; // [rsp+8Ch] [rbp-1Dh]
  wchar_t v31[8]; // [rsp+90h] [rbp-19h] BYREF
  _OWORD v32[2]; // [rsp+A0h] [rbp-9h] BYREF
  int v33; // [rsp+C0h] [rbp+17h]
  wchar_t v34; // [rsp+C4h] [rbp+1Bh]

  v29 = *(_DWORD *)L"pe";
  v30 = aMediatype_0[10];
  v4 = 0;
  wcscpy(v31, L"*IfType");
  v33 = *(_DWORD *)L"pe";
  v28 = *(_OWORD *)L"*MediaType";
  v34 = aPhysicalmediat_0[18];
  v27 = a2;
  v32[0] = *(_OWORD *)L"*PhysicalMediaType";
  v20 = 0;
  v32[1] = *(_OWORD *)L"lMediaType";
  *(_DWORD *)v22 = 0;
  v23 = 0;
  DeviceRegKey = 0LL;
  v21.m_ptr = 0LL;
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x100) != 0 )
  {
    v24 = (wchar_t *)&v28 + 1;
    v25 = (wchar_t *)v32 + 1;
    v5 = &v31[1];
    v6 = ndisIfOpenInterfaceRegistryKey((int *)&a1->InterfaceGuid, &v21, 1u, 1);
    if ( v6 < 0 )
    {
      goto LABEL_41;
    }
  }
  else
  {
    PhysicalDeviceObject = a1->PhysicalDeviceObject;
    v24 = (wchar_t *)&v28;
    v25 = (wchar_t *)v32;
    v5 = v31;
    v6 = IoOpenDeviceRegistryKey(PhysicalDeviceObject, 2u, 0xC2000000, &DeviceRegKey);
    if ( v6 < 0 )
    {
      goto LABEL_41;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v21.m_ptr,
      DeviceRegKey);
  }
  v6 = KRegKey::QueryValueUshort(&v21, v5, &v20);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  IfType = a2->IfType;
  if ( v20 != (_WORD)IfType )
  {
    if ( a1->MajorNdisVersion >= 6u )
    {
      v9 = v27;
      if ( ndisCheckDeviceNeedReinstallWithNewIfType(a1, v27) != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = v20;
          v14 = 209;
          LODWORD(CheckStamp) = IfType;
LABEL_36:
          WPP_RECORDER_SF_qDD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            v14,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1,
            CheckStamp,
            v18);
          goto LABEL_37;
        }
        goto LABEL_37;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = v20;
        CheckStampa = IfType;
        WPP_RECORDER_SF_qDD(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xDu,
          0xD0u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a1,
          CheckStampa,
          *(_DWORD *)v19);
        LOWORD(IfType) = v9->IfType;
      }
    }
    v6 = KRegKey::SetValueUlong(&v21, v5, (unsigned __int16)IfType);
    if ( v6 < 0 )
    {
      goto LABEL_41;
    }
    v4 = 1;
  }
  v6 = KRegKey::QueryValueUlong(&v21, v24, (unsigned int *)v22);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  v10 = v27;
  v11 = *(_DWORD *)v22;
  MediaType = v27->MediaType;
  if ( *(_DWORD *)v22 != MediaType )
  {
    if ( a1->MajorNdisVersion > 6u || a1->MajorNdisVersion == 6 && a1->MinorNdisVersion >= 0x3Cu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 210;
LABEL_35:
        LODWORD(v18) = v11;
        LODWORD(CheckStamp) = MediaType;
        goto LABEL_36;
      }
LABEL_37:
      v6 = -1073741823;
      goto LABEL_41;
    }
    if ( v4 )
    {
      v6 = KRegKey::SetValueUlong(&v21, v24, MediaType);
      if ( v6 < 0 )
      {
        goto LABEL_41;
      }
    }
  }
  v6 = KRegKey::QueryValueUlong(&v21, v25, &v23);
  if ( v6 < 0 )
  {
    goto LABEL_41;
  }
  MediaType = v10->PhysicalMediumType;
  v11 = v23;
  if ( v23 != MediaType )
  {
    if ( a1->MajorNdisVersion <= 6u && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x3Cu) )
    {
      if ( !v4 )
      {
        goto LABEL_41;
      }
      v13 = KRegKey::SetValueUlong(&v21, v25, MediaType);
      if ( v13 < 0 )
      {
        v6 = v13;
        goto LABEL_41;
      }
      goto LABEL_39;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 211;
      goto LABEL_35;
    }
    goto LABEL_37;
  }
  if ( !v4 )
  {
    goto LABEL_41;
  }
LABEL_39:
  v6 = KRegKey::SetValueUlong(&v21, (wchar_t *)L"NdisUpdatedNetworkInterface", 1);
  if ( v6 >= 0 )
  {
    ZwUpdateWnfStateData(&WNF_NDIS_ADAPTER_ARRIVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  }
LABEL_41:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21.m_ptr);
  return (unsigned int)v6;
}
