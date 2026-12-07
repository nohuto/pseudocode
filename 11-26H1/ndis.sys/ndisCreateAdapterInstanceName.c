/*
 * XREFs of ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$out_param@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@details@0@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??1?$out_param_t@V?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@@details@wil@@QEAA@XZ
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ndisMiniportQueryDeviceProperty
 *     ndisMiniportQueryInterfaceProperty
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisCreateAdapterInstanceName(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _UNICODE_STRING **a2,
        struct _UNICODE_STRING **a3)
{
  unsigned int *v6; // rcx
  __int64 v7; // rax
  int DeviceProperty; // ebx
  bool v9; // sf
  __int64 v10; // rax
  int InterfaceProperty; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  struct _UNICODE_STRING *v14; // rsi
  struct _UNICODE_STRING *v15; // rcx
  char v16; // r9
  unsigned __int16 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  wchar_t *Buffer; // r10
  __int64 v22; // [rsp+30h] [rbp-30h]
  _BYTE v23[32]; // [rsp+40h] [rbp-20h] BYREF
  const void **v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x1Eu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v24);
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) != 0LL
    || (mem::ReadNoFence<unsigned long,void>(v6) & 0x100) != 0 )
  {
    v12 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>((__int64)v23, (__int64)&v24);
    InterfaceProperty = ndisMiniportQueryInterfaceProperty((__int64)a1, v13, (HANDLE **)(v12 + 8));
  }
  else
  {
    v7 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>((__int64)v23, (__int64)&v24);
    DeviceProperty = ndisMiniportQueryDeviceProperty(
                       (__int64)a1,
                       DevicePropertyFriendlyName,
                       (PUNICODE_STRING *)(v7 + 8));
    wil::details::out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>::~out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>((__int64)v23);
    v9 = DeviceProperty < 0;
    if ( !DeviceProperty )
    {
      goto LABEL_9;
    }
    v10 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>((__int64)v23, (__int64)&v24);
    InterfaceProperty = ndisMiniportQueryDeviceProperty(
                          (__int64)a1,
                          DevicePropertyDeviceDescription,
                          (PUNICODE_STRING *)(v10 + 8));
  }
  DeviceProperty = InterfaceProperty;
  wil::details::out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>::~out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>((__int64)v23);
  v9 = DeviceProperty < 0;
LABEL_9:
  if ( v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x1Fu,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        a1,
        DeviceProperty);
    }
  }
  else
  {
    Rtl::DuplicateUnicodeString(&v25, v24, 0x6E61444Eu);
    v14 = (struct _UNICODE_STRING *)v25;
    if ( v25 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x21u,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          (unsigned __int16 *)v25);
      }
      v15 = (struct _UNICODE_STRING *)v24;
      v16 = 0;
      v17 = 0;
      v18 = (unsigned __int64)*(unsigned __int16 *)v24 >> 1;
      if ( v18 )
      {
        v19 = 0LL;
        do
        {
          Buffer = v15->Buffer;
          if ( Buffer[v19] == 47 )
          {
            Buffer[v19] = 45;
            v16 = 1;
            v15 = (struct _UNICODE_STRING *)v24;
          }
          v19 = ++v17;
        }
        while ( v17 < v18 );
        if ( v16 )
        {
          v24 = 0LL;
          *a3 = v15;
        }
      }
      v25 = 0LL;
      *a2 = v14;
      wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v25, 0LL);
    }
    else
    {
      DeviceProperty = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x20u,
          (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
          a1);
      }
      wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v25, 0LL);
    }
  }
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v24, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v22) = DeviceProperty;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x22u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1,
      v22);
  }
  return (unsigned int)DeviceProperty;
}
