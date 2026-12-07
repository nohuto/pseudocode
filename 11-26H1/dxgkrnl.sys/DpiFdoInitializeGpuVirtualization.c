/*
 * XREFs of DpiFdoInitializeGpuVirtualization
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCreateSecurityDescriptorForGpuVirtualization
 *     DpiFdoCleanupGpuVirtualization
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkCheckGpuVirtualizationCaps
 *     DxgkIsDirtyBitTrackingSupported
 *     DxgkIsGpuParavirtualizationSupported
 *     DxgkIsLiveMigrationInterfaceSupported
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiFdoInitializeGpuVirtualization(__int64 a1)
{
  __int64 v1; // rbx
  int MiniportInterface; // edi
  char v4; // r12
  int v5; // eax
  __int64 v6; // r8
  DXGADAPTER *v7; // rcx
  _DWORD *v8; // r14
  __int64 v9; // r8
  _DEVICE_OBJECT *v10; // rcx
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  int v13; // eax
  int v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  char v17; // dl
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  int v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  int Type; // [rsp+20h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v33; // [rsp+60h] [rbp-19h] BYREF
  PVOID P; // [rsp+E0h] [rbp+67h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  MiniportInterface = 0;
  v4 = 0;
  if ( (**(_DWORD **)(*(_QWORD *)(v1 + 4032) + 3120LL) & 0x100) != 0 )
  {
    goto LABEL_69;
  }
  if ( !*(_BYTE *)(v1 + 5152) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGKDDI_GPU_PARTITION_INTERFACE,
                          128,
                          1,
                          Type,
                          v1 + 5160);
    if ( MiniportInterface < 0 )
    {
      goto LABEL_56;
    }
    if ( !*(_QWORD *)(v1 + 5224)
      || !*(_QWORD *)(v1 + 5248)
      || !*(_QWORD *)(v1 + 5200)
      || !*(_QWORD *)(v1 + 5208)
      || !*(_QWORD *)(v1 + 5216)
      || !*(_QWORD *)(v1 + 5232)
      || !*(_QWORD *)(v1 + 5240)
      || !*(_QWORD *)(v1 + 5256)
      || !*(_QWORD *)(v1 + 5264)
      || !*(_QWORD *)(v1 + 5272)
      || !*(_QWORD *)(v1 + 5280)
      || !*(_QWORD *)(v1 + 5192) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14501;
      goto LABEL_125;
    }
    v5 = *(_DWORD *)(v1 + 4048);
    *(_BYTE *)(v1 + 5152) = 1;
    if ( v5 >= 9728 || (unsigned int)(v5 - 8454) <= 0xF9 )
    {
      MiniportInterface = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( MiniportInterface < 0 )
      {
        goto LABEL_40;
      }
      v7 = *(DXGADAPTER **)(v1 + 4032);
      v8 = (_DWORD *)(v1 + 5600);
      memset(&v33, 0, 24);
      v33.Type = DXGKQAITYPE_DEVICE_TYPE_CAPS|DXGKQAITYPE_QUERYSEGMENT;
      v33.pOutputData = (void *)(v1 + 5600);
      *(_OWORD *)&v33.OutputDataSize = 0LL;
      v33.OutputDataSize = 4;
      MiniportInterface = DXGADAPTER::DdiQueryAdapterInfo(v7, &v33, v6);
      DpiReleaseCoreSyncAccessSafe(a1, 1, v9);
      if ( MiniportInterface < 0 )
      {
LABEL_40:
        WdLogSingleEntry1(3LL, MiniportInterface);
        WdLogGlobalForLineNumber = 14532;
        MiniportInterface = 0;
      }
      else
      {
        if ( *v8 >= 0x10u )
        {
          MiniportInterface = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 14543;
          goto LABEL_125;
        }
        if ( (*v8 & 1) != 0 )
        {
          LOBYTE(P) = -1;
          IoSetDevicePropertyData(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &DEVPKEY_Gpup_Supports_Guest_Hibernation,
            0,
            0,
            0x11u,
            1u,
            &P);
        }
        if ( (*v8 & 2) != 0 )
        {
          v10 = *(_DEVICE_OBJECT **)(v1 + 152);
          LOBYTE(P) = -1;
          IoSetDevicePropertyData(v10, &DEVPKEY_Gpup_Supports_Hot_Driver_Update, 0, 0, 0x11u, 1u, &P);
        }
      }
    }
  }
  if ( *(_BYTE *)(v1 + 5024) )
  {
    goto LABEL_42;
  }
  MiniportInterface = DpiQueryMiniportInterface(a1, (__int64)&GUID_DXGKDDI_SRIOV_INTERFACE, 120, 1, Type, v1 + 5032);
  if ( MiniportInterface >= 0 )
  {
    *(_BYTE *)(v1 + 5024) = 1;
    if ( !*(_QWORD *)(v1 + 5064)
      || !*(_QWORD *)(v1 + 5072)
      || !*(_QWORD *)(v1 + 5080)
      || !*(_QWORD *)(v1 + 5088)
      || !*(_QWORD *)(v1 + 5096)
      || !*(_QWORD *)(v1 + 5104)
      || !*(_QWORD *)(v1 + 5112)
      || !*(_QWORD *)(v1 + 5120)
      || !*(_QWORD *)(v1 + 5128)
      || !*(_QWORD *)(v1 + 5144)
      || !*(_QWORD *)(v1 + 5136) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14603;
      goto LABEL_125;
    }
LABEL_42:
    if ( !*(_BYTE *)(v1 + 5288) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int64)&GUID_DXGKDDI_MITIGABLE_DEVICE_INTERFACE,
                            48,
                            1,
                            Type,
                            v1 + 5296);
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        *(_BYTE *)(v1 + 5288) = 1;
        if ( !*(_QWORD *)(v1 + 5328) || !*(_QWORD *)(v1 + 5336) )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14630;
          goto LABEL_125;
        }
      }
    }
    if ( !*(_BYTE *)(v1 + 5344) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int64)&GUID_DXGKDDI_FLEXIOV_DEVICE_INTERFACE,
                            56,
                            1,
                            Type,
                            v1 + 5352);
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        *(_BYTE *)(v1 + 5344) = 1;
        if ( !*(_QWORD *)(v1 + 5384) || !*(_QWORD *)(v1 + 5392) || !*(_QWORD *)(v1 + 5400) || *(_WORD *)(v1 + 5354) != 1 )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14664;
          goto LABEL_125;
        }
      }
    }
  }
LABEL_56:
  if ( *(_BYTE *)(v1 + 5152) )
  {
    if ( MiniportInterface < 0 )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14686;
      goto LABEL_125;
    }
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 28LL) >= 0x11008u
      && !*(_BYTE *)(v1 + 5344)
      && !*(_BYTE *)(v1 + 5288) )
    {
      MiniportInterface = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 14697;
      goto LABEL_125;
    }
    v4 = 1;
    *(_BYTE *)(v1 + 5024) = 1;
    *(_BYTE *)(v1 + 5344) = 1;
  }
  if ( (*(_DWORD *)(v1 + 5600) & 4) != 0 )
  {
    if ( !DxgkIsLiveMigrationInterfaceSupported(*(_QWORD **)(v1 + 4032)) )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14715;
      goto LABEL_125;
    }
    if ( !(unsigned int)DxgkIsDirtyBitTrackingSupported(v11) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14728;
      goto LABEL_125;
    }
  }
LABEL_69:
  if ( DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 4032)) )
  {
    *(_BYTE *)(v1 + 5024) = 1;
    *(_BYTE *)(v1 + 5344) = 1;
    if ( !*(_QWORD *)(v1 + 2904) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
      v12 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              &DestinationString,
              (PUNICODE_STRING)(v1 + 2896));
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 14765;
        goto LABEL_125;
      }
    }
  }
  if ( v4 || *(_QWORD *)(v1 + 2904) )
  {
    *(_BYTE *)(v1 + 58) = 1;
    *(_QWORD *)(v1 + 120) = DpiFdoDispatchIoctl;
    *(_DWORD *)(v1 + 5800) = 0;
    *(_QWORD *)(v1 + 104) = &DpiFdoDispatchCreate;
    *(_QWORD *)(v1 + 96) = &DpiFdoDispatchCleanupAndClose;
    P = 0LL;
    v13 = DpiCreateSecurityDescriptorForGpuVirtualization(&P);
    MiniportInterface = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 14810;
      goto LABEL_125;
    }
    v14 = ObSetSecurityObjectByPointer(a1, 4LL, (__int64)P);
    MiniportInterface = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 14801;
    }
    ExFreePoolWithTag(P, 0);
  }
  if ( MiniportInterface < 0 )
  {
    MiniportInterface = 0;
  }
  else
  {
    if ( !v4 )
    {
      goto LABEL_130;
    }
    if ( !*(_QWORD *)(v1 + 2888) )
    {
      v15 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              0LL,
              (PUNICODE_STRING)(v1 + 2880));
      MiniportInterface = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 14839;
        goto LABEL_125;
      }
    }
    if ( *(_QWORD *)(v1 + 2920)
      || (v16 = IoRegisterDeviceInterface(
                  *(PDEVICE_OBJECT *)(v1 + 152),
                  &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                  0LL,
                  (PUNICODE_STRING)(v1 + 2912)),
          MiniportInterface = v16,
          v16 >= 0) )
    {
LABEL_130:
      if ( !DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 4032))
        || *(_QWORD *)(v1 + 2936)
        || (DestinationString = 0LL,
            RtlInitUnicodeString(&DestinationString, L"GPUPARAV"),
            v18 = IoRegisterDeviceInterface(
                    *(PDEVICE_OBJECT *)(v1 + 152),
                    &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                    &DestinationString,
                    (PUNICODE_STRING)(v1 + 2928)),
            MiniportInterface = v18,
            v18 >= 0) )
      {
        if ( *(_QWORD *)(v1 + 2952)
          || (v19 = IoRegisterDeviceInterface(
                      *(PDEVICE_OBJECT *)(v1 + 152),
                      &GUID_MITIGABLE_DEVICE_INTERFACE,
                      0LL,
                      (PUNICODE_STRING)(v1 + 2944)),
              MiniportInterface = v19,
              v19 >= 0) )
        {
          if ( *(_QWORD *)(v1 + 2968)
            || (v20 = IoRegisterDeviceInterface(
                        *(PDEVICE_OBJECT *)(v1 + 152),
                        &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
                        0LL,
                        (PUNICODE_STRING)(v1 + 2960)),
                MiniportInterface = v20,
                v20 >= 0) )
          {
            if ( *(_QWORD *)(v1 + 2984)
              || (v21 = IoRegisterDeviceInterface(
                          *(PDEVICE_OBJECT *)(v1 + 152),
                          &GUID_FLEXIBLE_IOV_INTERFACE,
                          0LL,
                          (PUNICODE_STRING)(v1 + 2976)),
                  MiniportInterface = v21,
                  v21 >= 0) )
            {
              v22 = DxgkCheckGpuVirtualizationCaps(*(_QWORD *)(v1 + 4032), v17, (_BYTE *)(v1 + 5605));
              MiniportInterface = v22;
              if ( v22 >= 0 )
              {
                if ( *(_BYTE *)(v1 + 5152)
                  && (v23 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2880), 1u), MiniportInterface = v23,
                                                                                         v23 < 0) )
                {
                  WdLogSingleEntry1(2LL, v23);
                  WdLogGlobalForLineNumber = 14964;
                }
                else if ( *(_QWORD *)(v1 + 2904)
                       && (v24 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2896), 1u),
                           MiniportInterface = v24,
                           v24 < 0) )
                {
                  WdLogSingleEntry1(2LL, v24);
                  WdLogGlobalForLineNumber = 14977;
                }
                else if ( *(_QWORD *)(v1 + 2920)
                       && (v25 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2912), 1u),
                           MiniportInterface = v25,
                           v25 < 0) )
                {
                  WdLogSingleEntry1(2LL, v25);
                  WdLogGlobalForLineNumber = 14994;
                }
                else if ( *(_QWORD *)(v1 + 2936)
                       && (v26 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2928), 1u),
                           MiniportInterface = v26,
                           v26 < 0) )
                {
                  WdLogSingleEntry1(2LL, v26);
                  WdLogGlobalForLineNumber = 15007;
                }
                else if ( *(_QWORD *)(v1 + 2952)
                       && (v27 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2944), 1u),
                           MiniportInterface = v27,
                           v27 < 0) )
                {
                  WdLogSingleEntry1(2LL, v27);
                  WdLogGlobalForLineNumber = 15021;
                }
                else if ( *(_QWORD *)(v1 + 2968)
                       && (v28 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2960), 1u),
                           MiniportInterface = v28,
                           v28 < 0) )
                {
                  WdLogSingleEntry1(2LL, v28);
                  WdLogGlobalForLineNumber = 15034;
                }
                else if ( *(_QWORD *)(v1 + 2984) )
                {
                  v29 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2976), 1u);
                  MiniportInterface = v29;
                  if ( v29 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v29);
                    WdLogGlobalForLineNumber = 15047;
                  }
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v22);
                WdLogGlobalForLineNumber = 14948;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v21);
              WdLogGlobalForLineNumber = 14937;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v20);
            WdLogGlobalForLineNumber = 14920;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v19);
          WdLogGlobalForLineNumber = 14903;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 14886;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 14867;
    }
  }
LABEL_125:
  DxgkLogInternalTriageEvent(
    *(_QWORD *)(v1 + 4032),
    131075LL,
    0xFFFFFFFFLL,
    L"GPU virtualization initialization has completed with status %1",
    MiniportInterface,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( MiniportInterface < 0 )
  {
    DpiFdoCleanupGpuVirtualization(v1);
  }
  return (unsigned int)MiniportInterface;
}
