/*
 * XREFs of NdisReadConfiguration
 * Callers:
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisIovReadSwitchConfiguration@@YAHPEAXPEAU_NDIS_NIC_SWITCH_PARAMETERS@@@Z
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisReadConfigShimHook@@YAXPEAHPEAPEAU_NDIS_CONFIGURATION_PARAMETER@@PEAXPEAU_UNICODE_STRING@@W4_NDIS_PARAMETER_TYPE@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CONFIGURATION_HANDLE@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadPMAdminConfigState@@YA?AW4_NDIS_PM_ADMIN_CONFIG_STATE@@PEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSoftwareTimestampSettings@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     NdisReadNetworkAddress
 *     NdisWdfReadConfiguration
 * Callees:
 *     ?ndisNDKGlobalDisabled@@YAEXZ
 *     ?ndisReadNDKGlobalFlags@@YAKXZ
 *     ?ndisSaveParameters@@YAJPEA_WKPEAXK11@Z
 *     __security_check_cookie
 *     memmove
 *     ndisOpenProtocolSubkey
 *     ndisReadUpperBindings
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Z
 */

void __stdcall NdisReadConfiguration(
        PNDIS_STATUS Status,
        PNDIS_CONFIGURATION_PARAMETER *ParameterValue,
        NDIS_HANDLE ConfigurationHandle,
        PNDIS_STRING Keyword,
        NDIS_PARAMETER_TYPE ParameterType)
{
  unsigned int v5; // r15d
  _QWORD *v7; // r13
  PNDIS_STATUS v8; // r12
  int RegistryValues; // edi
  unsigned int i; // ebx
  __int64 v11; // rbx
  unsigned int j; // ebx
  __int64 v13; // r14
  __int64 v14; // r12
  char *v15; // rax
  char *v16; // rdi
  _QWORD *v17; // r14
  _DWORD *v18; // rcx
  size_t v19; // rdi
  const void *v20; // r14
  char *Pool2; // rax
  _QWORD *v22; // rbx
  _DWORD *v23; // rcx
  void *v24; // rax
  void *v25; // rdx
  void *v26; // rax
  __int64 v27; // rax
  unsigned int v28; // r8d
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  _NDIS_M_DRIVER_BLOCK *v33; // rcx
  PVOID v34; // rbx
  int v35; // [rsp+30h] [rbp-81h] BYREF
  void *v36; // [rsp+38h] [rbp-79h]
  PNDIS_STATUS v37; // [rsp+40h] [rbp-71h]
  _DWORD v38[2]; // [rsp+48h] [rbp-69h]
  char v39; // [rsp+50h] [rbp-61h]
  unsigned int v40; // [rsp+58h] [rbp-59h] BYREF
  void *v41; // [rsp+60h] [rbp-51h]
  __int64 v42; // [rsp+68h] [rbp-49h]
  PVOID v43; // [rsp+70h] [rbp-41h] BYREF
  PVOID P; // [rsp+78h] [rbp-39h]
  UNICODE_STRING String; // [rsp+80h] [rbp-31h] BYREF
  _OWORD v46[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-1h]

  v5 = 0;
  v41 = ConfigurationHandle;
  v36 = ParameterValue;
  v37 = Status;
  v47 = 0LL;
  v35 = 0;
  v7 = ConfigurationHandle;
  v43 = 0LL;
  v8 = Status;
  v40 = 0;
  String = 0LL;
  v38[0] = 67305985;
  memset(v46, 0, sizeof(v46));
  v38[1] = 33620481;
  v39 = 3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x1Eu,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      &Keyword->Length);
  }
  RegistryValues = -1073741823;
  P = Keyword->Buffer;
  for ( i = 0; i < 3; ++i )
  {
    if ( RtlEqualUnicodeString(Keyword, (PCUNICODE_STRING)&unk_1400F9DD8 + i, 1u) )
    {
      RegistryValues = 0;
      *(_QWORD *)v36 = 0x140000000LL + 24LL * i + 1050352;
      goto LABEL_8;
    }
  }
  v11 = *(_QWORD *)(v7[2] + 8LL);
  v42 = v11;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  if ( RtlEqualUnicodeString(Keyword, &String2, 1u) )
  {
    v19 = *(unsigned __int16 *)(v11 + 3808);
    v20 = *(const void **)(v11 + 3816);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v19 + 32), 'npDN');
    v22 = Pool2;
    if ( Pool2 )
    {
      v23 = Pool2 + 8;
      v24 = v36;
      *(_QWORD *)v36 = v23;
      *v23 = 2;
      *(_QWORD *)(*(_QWORD *)v24 + 16LL) = v22 + 4;
      memmove(*(void **)(*(_QWORD *)v24 + 16LL), v20, v19);
      v25 = v36;
      *(_WORD *)(*(_QWORD *)v36 + 8LL) = v19;
      *(_WORD *)(*(_QWORD *)v25 + 10LL) = v19;
      if ( !*((_BYTE *)v20 + (unsigned int)(v19 - 1)) && !*((_BYTE *)v20 + (unsigned int)(v19 - 2)) )
      {
        *(_WORD *)(*(_QWORD *)v25 + 8LL) -= 2;
      }
      RegistryValues = 0;
      *v22 = v7[3];
      v7[3] = v22;
    }
    else
    {
      RegistryValues = -1073741670;
    }
    goto LABEL_8;
  }
  if ( RtlEqualUnicodeString(Keyword, &stru_1400F9E38, 1u) && (*(_DWORD *)(v7[2] + 16LL) & 1) == 0 )
  {
    if ( (unsigned int)ParameterType <= NdisParameterHexInteger )
    {
      RegistryValues = ndisSaveParameters((wchar_t *)L"BusType", 4, (_DWORD *)(v11 + 3720), 4u, v7, v36);
      goto LABEL_8;
    }
    if ( ParameterType == NdisParameterString )
    {
      String.MaximumLength = 40;
      String.Buffer = (wchar_t *)v46;
      RegistryValues = RtlIntegerToUnicodeString(*(_DWORD *)(v11 + 3720), 0xAu, &String);
      if ( !RegistryValues )
      {
        RegistryValues = ndisSaveParameters((wchar_t *)L"BusType", 1, (_DWORD *)String.Buffer, String.Length, v7, v36);
      }
      goto LABEL_8;
    }
  }
  for ( j = 0; j < 9; ++j )
  {
    v13 = 2LL * j;
    v14 = j;
    if ( RtlEqualUnicodeString(Keyword, (PCUNICODE_STRING)((char *)&unk_1400FB390 + v13 * 8), 1u) )
    {
      v27 = *(_QWORD *)(v42 + 944);
      if ( v27 )
      {
        v28 = *(_DWORD *)(v27 + 16);
        v29 = v27 + 12;
        while ( v5 < v28 )
        {
          v30 = *((unsigned __int8 *)v38 + v14);
          v31 = v29 + 20LL * v5;
          if ( *(_BYTE *)(v31 + 8) == (_BYTE)v30 )
          {
            if ( v30 == 1 )
            {
              goto LABEL_71;
            }
            if ( v30 == 2 )
            {
              v32 = *(unsigned __int16 *)(v31 + 12);
LABEL_72:
              v35 = v32;
            }
            else if ( (unsigned int)(v30 - 3) <= 1 )
            {
LABEL_71:
              v32 = *(_DWORD *)(v31 + 12);
              goto LABEL_72;
            }
            RegistryValues = ndisSaveParameters((&off_1400FB398)[v13], 4, &v35, 4u, v41, v36);
            break;
          }
          ++v5;
        }
        v8 = v37;
        if ( v5 >= *(_DWORD *)(v29 + 4) )
        {
          RegistryValues = -1073741823;
        }
        goto LABEL_8;
      }
LABEL_84:
      v8 = v37;
      goto LABEL_8;
    }
  }
  if ( !RtlEqualUnicodeString(Keyword, &stru_1400F9E18, 1u) )
  {
    goto LABEL_20;
  }
  if ( ParameterType )
  {
    goto LABEL_84;
  }
  if ( (unsigned __int8)ndisNDKGlobalDisabled() )
  {
    RegistryValues = 0;
    v26 = &unk_1400FCC28;
    goto LABEL_83;
  }
LABEL_20:
  if ( RtlEqualUnicodeString(Keyword, &stru_1400F9E28, 1u) )
  {
    if ( ParameterType == NdisParameterInteger )
    {
      dword_140124AF0 = ndisReadNDKGlobalFlags();
      RegistryValues = 0;
      v26 = &unk_140124AE8;
LABEL_83:
      *(_QWORD *)v36 = v26;
    }
    goto LABEL_84;
  }
  v11 = v42;
  v8 = v37;
  v7 = v41;
  if ( RtlEqualUnicodeString(Keyword, &::Keyword, 1u) )
  {
    *(_DWORD *)(v42 + 568) |= 0x80u;
    *(_DWORD *)(v11 + 1872) |= 0x10000u;
  }
LABEL_23:
  if ( !ndisAllowFlowControl && RtlEqualUnicodeString(Keyword, &FlowControlStr, 1u) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        8u,
        0x1Fu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids);
    }
    RegistryValues = 0;
    *(_QWORD *)v36 = &unk_1400FCC28;
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v7[2] + 16LL) & 2) == 0
    || v7[4]
    || (RegistryValues = ndisOpenProtocolSubkey((__int64)v7), RegistryValues >= 0) )
  {
    v15 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Keyword->Length + 2LL, '  DN');
    P = v15;
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, Keyword->Buffer, Keyword->Length);
      v17 = v36;
      *(_WORD *)&v16[Keyword->Length] = 0;
      *(_QWORD *)(v7[2] + 40LL) = v16;
      *(_QWORD *)(v7[2] + 48LL) = v17;
      RegistryValues = RtlQueryRegistryValuesEx(
                         0x40000000u,
                         (PCWSTR)v7[4],
                         (PRTL_QUERY_REGISTRY_TABLE)(v7[2] + 24LL),
                         v7,
                         0LL);
      goto LABEL_27;
    }
    RegistryValues = -1073741670;
  }
  else
  {
    v17 = v36;
LABEL_27:
    if ( v11 )
    {
LABEL_28:
      if ( RegistryValues < 0 )
      {
        goto LABEL_8;
      }
    }
    else if ( RegistryValues < 0 )
    {
      if ( !RtlEqualUnicodeString(Keyword, &stru_1400F9E48, 1u) )
      {
        goto LABEL_8;
      }
      v33 = (_NDIS_M_DRIVER_BLOCK *)v7[1];
      if ( !v33
        || v33->Header.Type != 2
        || v33->MajorNdisVersion < 6u
        || (unsigned int)ndisReadUpperBindings(v33, &v43, &v40) )
      {
        goto LABEL_8;
      }
      v34 = v43;
      RegistryValues = ndisSaveParameters((wchar_t *)L"UpperBindings", 7, v43, v40, v7, v17);
      if ( v34 )
      {
        ExFreePoolWithTag(v34, 0);
      }
      goto LABEL_28;
    }
    v18 = (_DWORD *)*v17;
    if ( *(_DWORD *)*v17 == 2 )
    {
      if ( ParameterType )
      {
        if ( ParameterType == NdisParameterHexInteger )
        {
          RtlUnicodeStringToInteger((PCUNICODE_STRING)(v18 + 2), 0x10u, v18 + 2);
          *(_DWORD *)*v17 = 1;
        }
      }
      else
      {
        RtlUnicodeStringToInteger((PCUNICODE_STRING)(v18 + 2), 0xAu, v18 + 2);
        *(_DWORD *)*v17 = 0;
      }
    }
LABEL_8:
    if ( P && P != Keyword->Buffer )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  *v8 = (RegistryValues >> 31) & 0xC0000001;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x20u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids);
  }
}
