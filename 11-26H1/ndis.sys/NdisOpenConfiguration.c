/*
 * XREFs of NdisOpenConfiguration
 * Callers:
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     NdisOpenConfigurationEx
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     NdisConvertNtStatusToNdisStatus
 *     ndisWdfOpenConfigurationKey
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisOpenConfiguration(
        PNDIS_STATUS Status,
        PNDIS_HANDLE ConfigurationHandle,
        NDIS_HANDLE WrapperConfigurationContext)
{
  KRegKey *Pool2; // rax
  KRegKey *v7; // rbx
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  KRegKey v13; // [rsp+60h] [rbp+8h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x15u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
  Pool2 = (KRegKey *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'hcDN');
  v7 = Pool2;
  if ( Pool2 )
  {
    *Status = 0;
    v8 = *(_BYTE *)WrapperConfigurationContext == 10;
    LODWORD(Pool2->m_ptr) = 2621707;
    Pool2[4].m_ptr = 0LL;
    Pool2[3].m_ptr = 0LL;
    Pool2[2].m_ptr = WrapperConfigurationContext;
    if ( v8 )
    {
      v9 = *((_QWORD *)WrapperConfigurationContext + 1);
      Pool2[1].m_ptr = (void *)v9;
      if ( v9 )
      {
        if ( (*(_DWORD *)(v9 + 120) & 0x100) != 0 )
        {
          v13.m_ptr = 0LL;
          v10 = ndisLWMOpenConfigurationKey((struct _GUID *)(v9 + 4008), &v13);
          v11 = NdisConvertNtStatusToNdisStatus(v10);
          *Status = v11;
          if ( !v11 )
          {
            v7[4].m_ptr = v13.m_ptr;
            v13.m_ptr = 0LL;
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v13.m_ptr);
        }
        else if ( (*(_DWORD *)(v9 + 120) & 0x80u) == 0 )
        {
          *Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v9 + 3832), 2u, 0xC2000000, &Pool2[4].m_ptr);
        }
        else
        {
          v12 = ndisWdfOpenConfigurationKey(v9, &Pool2[4].m_ptr);
          *Status = NdisConvertNtStatusToNdisStatus(v12);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0x16u,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        WrapperConfigurationContext);
    }
    if ( *Status < 0 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      *ConfigurationHandle = v7;
    }
  }
  else
  {
    *Status = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x17u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
}
