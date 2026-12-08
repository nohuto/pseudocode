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

__int64 __fastcall DpiFdoInitializeGpuVirtualization(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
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

  DeviceExtension = (char *)a1->DeviceExtension;
  MiniportInterface = 0;
  v4 = 0;
  if ( (**(_DWORD **)(*((_QWORD *)DeviceExtension + 504) + 3120LL) & 0x100) != 0 )
  {
    goto LABEL_69;
  }
  if ( !DeviceExtension[5152] )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGKDDI_GPU_PARTITION_INTERFACE,
                          128,
                          1,
                          Type,
                          (unsigned __int64)(DeviceExtension + 5160));
    if ( MiniportInterface < 0 )
    {
      goto LABEL_56;
    }
    if ( !*((_QWORD *)DeviceExtension + 653)
      || !*((_QWORD *)DeviceExtension + 656)
      || !*((_QWORD *)DeviceExtension + 650)
      || !*((_QWORD *)DeviceExtension + 651)
      || !*((_QWORD *)DeviceExtension + 652)
      || !*((_QWORD *)DeviceExtension + 654)
      || !*((_QWORD *)DeviceExtension + 655)
      || !*((_QWORD *)DeviceExtension + 657)
      || !*((_QWORD *)DeviceExtension + 658)
      || !*((_QWORD *)DeviceExtension + 659)
      || !*((_QWORD *)DeviceExtension + 660)
      || !*((_QWORD *)DeviceExtension + 649) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14501;
      goto LABEL_125;
    }
    v5 = *((_DWORD *)DeviceExtension + 1012);
    DeviceExtension[5152] = 1;
    if ( v5 >= 9728 || (unsigned int)(v5 - 8454) <= 0xF9 )
    {
      MiniportInterface = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( MiniportInterface < 0 )
      {
        goto LABEL_40;
      }
      v7 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 504);
      v8 = DeviceExtension + 5600;
      memset(&v33, 0, 24);
      v33.Type = DXGKQAITYPE_DEVICE_TYPE_CAPS|DXGKQAITYPE_QUERYSEGMENT;
      v33.pOutputData = DeviceExtension + 5600;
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
            *((PDEVICE_OBJECT *)DeviceExtension + 19),
            &DEVPKEY_Gpup_Supports_Guest_Hibernation,
            0,
            0,
            0x11u,
            1u,
            &P);
        }
        if ( (*v8 & 2) != 0 )
        {
          v10 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
          LOBYTE(P) = -1;
          IoSetDevicePropertyData(v10, &DEVPKEY_Gpup_Supports_Hot_Driver_Update, 0, 0, 0x11u, 1u, &P);
        }
      }
    }
  }
  if ( DeviceExtension[5024] )
  {
    goto LABEL_42;
  }
  MiniportInterface = DpiQueryMiniportInterface(
                        a1,
                        (__int64)&GUID_DXGKDDI_SRIOV_INTERFACE,
                        120,
                        1,
                        Type,
                        (unsigned __int64)(DeviceExtension + 5032));
  if ( MiniportInterface >= 0 )
  {
    DeviceExtension[5024] = 1;
    if ( !*((_QWORD *)DeviceExtension + 633)
      || !*((_QWORD *)DeviceExtension + 634)
      || !*((_QWORD *)DeviceExtension + 635)
      || !*((_QWORD *)DeviceExtension + 636)
      || !*((_QWORD *)DeviceExtension + 637)
      || !*((_QWORD *)DeviceExtension + 638)
      || !*((_QWORD *)DeviceExtension + 639)
      || !*((_QWORD *)DeviceExtension + 640)
      || !*((_QWORD *)DeviceExtension + 641)
      || !*((_QWORD *)DeviceExtension + 643)
      || !*((_QWORD *)DeviceExtension + 642) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14603;
      goto LABEL_125;
    }
LABEL_42:
    if ( !DeviceExtension[5288] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int64)&GUID_DXGKDDI_MITIGABLE_DEVICE_INTERFACE,
                            48,
                            1,
                            Type,
                            (unsigned __int64)(DeviceExtension + 5296));
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        DeviceExtension[5288] = 1;
        if ( !*((_QWORD *)DeviceExtension + 666) || !*((_QWORD *)DeviceExtension + 667) )
        {
          MiniportInterface = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 14630;
          goto LABEL_125;
        }
      }
    }
    if ( !DeviceExtension[5344] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            a1,
                            (__int64)&GUID_DXGKDDI_FLEXIOV_DEVICE_INTERFACE,
                            56,
                            1,
                            Type,
                            (unsigned __int64)(DeviceExtension + 5352));
      if ( MiniportInterface < 0 )
      {
        MiniportInterface = 0;
      }
      else
      {
        DeviceExtension[5344] = 1;
        if ( !*((_QWORD *)DeviceExtension + 673)
          || !*((_QWORD *)DeviceExtension + 674)
          || !*((_QWORD *)DeviceExtension + 675)
          || *((_WORD *)DeviceExtension + 2677) != 1 )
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
  if ( DeviceExtension[5152] )
  {
    if ( MiniportInterface < 0 )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      WdLogGlobalForLineNumber = 14686;
      goto LABEL_125;
    }
    if ( *(_DWORD *)(*((_QWORD *)a1->DeviceExtension + 5) + 28LL) >= 0x11008u
      && !DeviceExtension[5344]
      && !DeviceExtension[5288] )
    {
      MiniportInterface = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 14697;
      goto LABEL_125;
    }
    v4 = 1;
    DeviceExtension[5024] = 1;
    DeviceExtension[5344] = 1;
  }
  if ( (*((_DWORD *)DeviceExtension + 1400) & 4) != 0 )
  {
    if ( !DxgkIsLiveMigrationInterfaceSupported(*((_QWORD **)DeviceExtension + 504)) )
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
  if ( DxgkIsGpuParavirtualizationSupported(*((_QWORD *)DeviceExtension + 504)) )
  {
    DeviceExtension[5024] = 1;
    DeviceExtension[5344] = 1;
    if ( !*((_QWORD *)DeviceExtension + 363) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
      v12 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 19),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              &DestinationString,
              (PUNICODE_STRING)DeviceExtension + 181);
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 14765;
        goto LABEL_125;
      }
    }
  }
  if ( v4 || *((_QWORD *)DeviceExtension + 363) )
  {
    DeviceExtension[58] = 1;
    *((_QWORD *)DeviceExtension + 15) = DpiFdoDispatchIoctl;
    *((_DWORD *)DeviceExtension + 1450) = 0;
    *((_QWORD *)DeviceExtension + 13) = DpiFdoDispatchCreate;
    *((_QWORD *)DeviceExtension + 12) = DpiFdoDispatchCleanupAndClose;
    P = 0LL;
    v13 = DpiCreateSecurityDescriptorForGpuVirtualization(&P);
    MiniportInterface = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 14810;
      goto LABEL_125;
    }
    v14 = ObSetSecurityObjectByPointer((__int64)a1, 4LL, (__int64)P);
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
    if ( !*((_QWORD *)DeviceExtension + 361) )
    {
      v15 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 19),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              0LL,
              (PUNICODE_STRING)DeviceExtension + 180);
      MiniportInterface = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 14839;
        goto LABEL_125;
      }
    }
    if ( *((_QWORD *)DeviceExtension + 365)
      || (v16 = IoRegisterDeviceInterface(
                  *((PDEVICE_OBJECT *)DeviceExtension + 19),
                  &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                  0LL,
                  (PUNICODE_STRING)DeviceExtension + 182),
          MiniportInterface = v16,
          v16 >= 0) )
    {
LABEL_130:
      if ( !DxgkIsGpuParavirtualizationSupported(*((_QWORD *)DeviceExtension + 504))
        || *((_QWORD *)DeviceExtension + 367)
        || (DestinationString = 0LL,
            RtlInitUnicodeString(&DestinationString, L"GPUPARAV"),
            v18 = IoRegisterDeviceInterface(
                    *((PDEVICE_OBJECT *)DeviceExtension + 19),
                    &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
                    &DestinationString,
                    (PUNICODE_STRING)DeviceExtension + 183),
            MiniportInterface = v18,
            v18 >= 0) )
      {
        if ( *((_QWORD *)DeviceExtension + 369)
          || (v19 = IoRegisterDeviceInterface(
                      *((PDEVICE_OBJECT *)DeviceExtension + 19),
                      &GUID_MITIGABLE_DEVICE_INTERFACE,
                      0LL,
                      (PUNICODE_STRING)DeviceExtension + 184),
              MiniportInterface = v19,
              v19 >= 0) )
        {
          if ( *((_QWORD *)DeviceExtension + 371)
            || (v20 = IoRegisterDeviceInterface(
                        *((PDEVICE_OBJECT *)DeviceExtension + 19),
                        &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
                        0LL,
                        (PUNICODE_STRING)DeviceExtension + 185),
                MiniportInterface = v20,
                v20 >= 0) )
          {
            if ( *((_QWORD *)DeviceExtension + 373)
              || (v21 = IoRegisterDeviceInterface(
                          *((PDEVICE_OBJECT *)DeviceExtension + 19),
                          &GUID_FLEXIBLE_IOV_INTERFACE,
                          0LL,
                          (PUNICODE_STRING)DeviceExtension + 186),
                  MiniportInterface = v21,
                  v21 >= 0) )
            {
              v22 = DxgkCheckGpuVirtualizationCaps(*((_QWORD *)DeviceExtension + 504), v17, DeviceExtension + 5605);
              MiniportInterface = v22;
              if ( v22 >= 0 )
              {
                if ( DeviceExtension[5152]
                  && (v23 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 180, 1u),
                      MiniportInterface = v23,
                      v23 < 0) )
                {
                  WdLogSingleEntry1(2LL, v23);
                  WdLogGlobalForLineNumber = 14964;
                }
                else if ( *((_QWORD *)DeviceExtension + 363)
                       && (v24 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 181, 1u),
                           MiniportInterface = v24,
                           v24 < 0) )
                {
                  WdLogSingleEntry1(2LL, v24);
                  WdLogGlobalForLineNumber = 14977;
                }
                else if ( *((_QWORD *)DeviceExtension + 365)
                       && (v25 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 182, 1u),
                           MiniportInterface = v25,
                           v25 < 0) )
                {
                  WdLogSingleEntry1(2LL, v25);
                  WdLogGlobalForLineNumber = 14994;
                }
                else if ( *((_QWORD *)DeviceExtension + 367)
                       && (v26 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 183, 1u),
                           MiniportInterface = v26,
                           v26 < 0) )
                {
                  WdLogSingleEntry1(2LL, v26);
                  WdLogGlobalForLineNumber = 15007;
                }
                else if ( *((_QWORD *)DeviceExtension + 369)
                       && (v27 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 184, 1u),
                           MiniportInterface = v27,
                           v27 < 0) )
                {
                  WdLogSingleEntry1(2LL, v27);
                  WdLogGlobalForLineNumber = 15021;
                }
                else if ( *((_QWORD *)DeviceExtension + 371)
                       && (v28 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 185, 1u),
                           MiniportInterface = v28,
                           v28 < 0) )
                {
                  WdLogSingleEntry1(2LL, v28);
                  WdLogGlobalForLineNumber = 15034;
                }
                else if ( *((_QWORD *)DeviceExtension + 373) )
                {
                  v29 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 186, 1u);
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
    *((_QWORD *)DeviceExtension + 504),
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
    DpiFdoCleanupGpuVirtualization((__int64)DeviceExtension);
  }
  return (unsigned int)MiniportInterface;
}
