/*
 * XREFs of ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callers:
 *     ?ndisWdmPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     NdisWdfPnPAddDevice
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1NDIS_MINIPORT_CREATION_CONFIG@@QEAA@XZ
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisCheckAlwaysStartFlag@@YAJAEAVKRegKey@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsFullMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsInstallation@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsUpdates@@YAJAEAVKRegKey@@AEA_N@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisTemporarilyScribbleNetLuidIndex@@YAXAEAVKRegKey@@AEAT_NET_LUID_LH@@@Z
 *     ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     McTemplateK0z_EtwWriteTransfer
 *     ndisMiniBlockFromDriverObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPnPAddDevice(struct _DRIVER_OBJECT *a1, struct _DEVICE_OBJECT *a2, void *a3, void **a4)
{
  int updated; // ebx
  int v10; // eax
  unsigned __int8 v11; // cl
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  LOGICAL CheckStamp[2]; // [rsp+30h] [rbp-A9h]
  bool v16; // [rsp+40h] [rbp-99h] BYREF
  bool v17; // [rsp+41h] [rbp-98h] BYREF
  KRegKey v18; // [rsp+48h] [rbp-91h] BYREF
  PCUNICODE_STRING GuidString; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-81h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-79h] BYREF
  GUID Guid; // [rsp+70h] [rbp-69h] BYREF
  union _NET_LUID_LH v23; // [rsp+80h] [rbp-59h] BYREF
  void *v24; // [rsp+88h] [rbp-51h] BYREF
  struct _DEVICE_OBJECT *v25; // [rsp+90h] [rbp-49h]
  char v26; // [rsp+98h] [rbp-41h]
  int v27; // [rsp+9Ch] [rbp-3Dh]
  __int128 v28; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-29h]
  int v30; // [rsp+B8h] [rbp-21h]
  void *v31; // [rsp+C0h] [rbp-19h]
  unsigned __int8 v32[8]; // [rsp+C8h] [rbp-11h] BYREF
  PVOID v33; // [rsp+D0h] [rbp-9h]

  DeviceRegKey = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Du,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      a1,
      a2);
  }
  updated = IoOpenDeviceRegistryKey(a2, 2u, 0xC2000000, &DeviceRegKey);
  if ( updated < 0 )
  {
    goto LABEL_36;
  }
  v18.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &v18.m_ptr,
    DeviceRegKey);
  v16 = 0;
  v17 = 0;
  GuidString = 0LL;
  updated = ndisCheckIfDeviceNeedsInstallation(&v18.m_ptr, (void **)&GuidString, &v16);
  if ( updated >= 0 )
  {
    if ( v16 )
    {
      goto LABEL_12;
    }
    updated = ndisCheckIfDeviceNeedsPseudoMigration(&v18, &GuidString, &v16);
    if ( updated >= 0 )
    {
      if ( v16 )
      {
        goto LABEL_12;
      }
      updated = ndisCheckIfDeviceNeedsFullMigration(&v18.m_ptr, (__int64)&GuidString, &v16);
      if ( updated >= 0 )
      {
        if ( v16 )
        {
          goto LABEL_12;
        }
        updated = ndisCheckIfDeviceNeedsUpdates(&v18, &v16);
        if ( updated >= 0 )
        {
          if ( !v16 )
          {
LABEL_17:
            v24 = 0LL;
            v23.Value = 0LL;
            v26 = 0;
            v28 = 0LL;
            v30 = 0;
            *(_WORD *)v32 = 0;
            v25 = 0LL;
            v27 = 0;
            v29 = 0LL;
            v33 = 0LL;
            v31 = a3;
            updated = RtlGUIDFromString(GuidString, &Guid);
            if ( updated >= 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF__guid_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0xDu,
                  0x3Fu,
                  (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
                  (__int64)&Guid);
              }
              if ( !a3 )
              {
                goto LABEL_41;
              }
              v10 = KRegKey::QueryValueBoolean(&v18, (wchar_t *)L"HardwareLoopback", v32, FailIfNotFound);
              v11 = v32[0];
              if ( v10 < 0 )
              {
                v11 = 0;
              }
              v32[0] = v11;
              updated = ndisWdfUpdateAddDeviceParameters(&v18, &Guid);
              if ( updated >= 0 )
              {
LABEL_41:
                if ( (unsigned int)ndisIfReadInterfaceAddDeviceParameters(
                                     (struct NDIS_MINIPORT_CREATION_CONFIG *)&Guid,
                                     a2) )
                {
                  updated = -1073741823;
                }
                else
                {
                  v20 = 0;
                  if ( KRegKey::QueryValueUlong(&v18, (wchar_t *)L"IMMiniport", &v20) >= 0 )
                  {
                    v12 = v20 & 1;
                  }
                  else
                  {
                    v12 = 0;
                  }
                  KRegKey::QueryValueString(&v18.m_ptr, L"ComponentID", (void **)&v28);
                  if ( !a3 )
                  {
                    ndisTemporarilyScribbleNetLuidIndex(&v18, &v23);
                  }
                  if ( Microsoft_Windows_NDISEnableBits < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      v13,
                      &AddPnPDevice,
                      v14,
                      *(const wchar_t **)(*((_QWORD *)&v28 + 1) + 8LL));
                  }
                  v33 = ndisMiniBlockFromDriverObject(a1, v12);
                  v25 = a2;
                  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
                    &v24,
                    v18.m_ptr);
                  v18.m_ptr = 0LL;
                  updated = ndisAddDevice(&Guid, a4);
                }
              }
            }
            NDIS_MINIPORT_CREATION_CONFIG::~NDIS_MINIPORT_CREATION_CONFIG((void **)&Guid);
            goto LABEL_35;
          }
LABEL_12:
          ZwUpdateWnfStateData(&WNF_NDIS_ADAPTER_ARRIVAL, 0LL, 0, 0LL, 0LL, 0, 0);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xDu,
              0x3Eu,
              (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids);
          }
          updated = ndisCheckAlwaysStartFlag(&v18, &v17);
          if ( updated < 0 )
          {
            goto LABEL_35;
          }
          if ( !v17 )
          {
            wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18.m_ptr);
            return 3221226645LL;
          }
          goto LABEL_17;
        }
      }
    }
  }
LABEL_35:
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&GuidString, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18.m_ptr);
LABEL_36:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    CheckStamp[0] = updated;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x40u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      a2,
      *(_QWORD *)CheckStamp);
  }
  return (unsigned int)updated;
}
