/*
 * XREFs of RaidAdapterDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExtensionAdapterIoctlPost
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaAdapterProtocolCommandIoctl
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaForwardIrp
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterHwBootPartitionActivateIoctl
 *     RaidAdapterHwBootPartitionDownloadIoctl
 *     RaidAdapterHwBootPartitionGetInfoIoctl
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterMiniportProcessServiceRequest
 *     RaidAdapterPassThrough
 *     RaidAdapterPowerCapIoctl
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterRpmbRequest
 *     RaidAdapterScsiGetAddressIoctl
 *     RaidAdapterScsiGetCapabilitiesIoctl
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterScsiRescanBusIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidAdapterSetLedState
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 *     RaidAdapterStorageInternalSetPropertyIoctl
 *     RaidAdapterStorageNotificationConfigureIoctl
 *     RaidAdapterStorageNotificationGetInfoIoctl
 *     RaidAdapterStorageQueryPropertyIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidAdapterStorageSetPropertyIoctl
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     StorageGetSystemFeatureSupportIoctl
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterDeviceControlIrp(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  int v4; // edi
  char v5; // r12
  __int64 v7; // r8
  BOOLEAN v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r15d
  unsigned int inserted; // r14d
  unsigned int LockingObjectMetadata; // eax
  unsigned int v14; // eax
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  int *v21; // rax
  char v22; // al
  __int64 v23; // rdx
  char *v24; // r11
  char v25; // r10
  unsigned int v26; // eax
  char v27; // si
  char v28; // r11
  char v29; // r15
  unsigned __int8 *v30; // rax
  __int64 v31; // rcx
  const EVENT_DESCRIPTOR *v32; // rdx
  unsigned __int8 *v33; // rax
  char v34; // r13
  _BYTE *v35; // r9
  unsigned __int8 v36; // r14
  char *v37; // r15
  unsigned int v38; // ecx
  __int64 v39; // rax
  char v40; // r8
  char v41; // r9
  unsigned __int64 v42; // r12
  __int64 v43; // r8
  int v44; // ecx
  char v45; // cl
  char v46; // r8
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // r8
  unsigned __int64 v51; // rcx
  __int64 v52; // rdx
  unsigned int *v53; // rax
  __int64 v54; // rcx
  const EVENT_DESCRIPTOR *v55; // rdx
  __int64 v56; // rdx
  _BYTE *v57; // r9
  unsigned __int8 v58; // r10
  char v59; // r13
  char v60; // r11
  unsigned int v61; // ecx
  __int64 v62; // rax
  unsigned __int64 v63; // rax
  __int64 v64; // r8
  int v65; // ecx
  char v66; // cl
  char v67; // r8
  char v68; // al
  char *v69; // r11
  unsigned int v70; // eax
  __int64 v71; // [rsp+20h] [rbp-69h]
  int v72; // [rsp+20h] [rbp-69h]
  __int64 v73; // [rsp+28h] [rbp-61h]
  int v74; // [rsp+28h] [rbp-61h]
  __int64 v75; // [rsp+30h] [rbp-59h]
  unsigned int v76; // [rsp+30h] [rbp-59h]
  char v77; // [rsp+60h] [rbp-29h]
  char v78; // [rsp+61h] [rbp-28h]
  char v79; // [rsp+62h] [rbp-27h] BYREF
  char v80; // [rsp+63h] [rbp-26h]
  unsigned int v81; // [rsp+64h] [rbp-25h]
  int v82; // [rsp+68h] [rbp-21h]
  unsigned int v83; // [rsp+6Ch] [rbp-1Dh]
  GUID Guid; // [rsp+70h] [rbp-19h] BYREF
  GUID v85; // [rsp+80h] [rbp-9h] BYREF
  GUID v86; // [rsp+90h] [rbp+7h] BYREF

  v3 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 336);
  v4 = 0;
  v86 = 0LL;
  v5 = 0;
  v79 = 0;
  v8 = ExAcquireRundownProtectionCacheAware(v3);
  v9 = *(_QWORD *)(a2 + 184);
  v10 = v8 == 0 ? 0xC0000056 : 0;
  v11 = *(_DWORD *)(v9 + 24);
  v81 = v10;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &v86);
    if ( v11 == 315396
      || (v19 = v11 - 315412, (unsigned int)v19 <= 0x34) && (v9 = 0x11000011000001LL, _bittest64(&v9, v19)) )
    {
      if ( (byte_1401784B3 & 1) == 0 )
      {
        goto LABEL_40;
      }
      v33 = *(unsigned __int8 **)(a2 + 184);
      v76 = v11;
      v31 = v33[1];
      v74 = v33[1];
      v72 = *v33;
      v32 = (const EVENT_DESCRIPTOR *)&EventPassThrough;
    }
    else
    {
      if ( (byte_1401784B2 & 2) == 0 )
      {
LABEL_40:
        v10 = v81;
        goto LABEL_2;
      }
      v30 = *(unsigned __int8 **)(a2 + 184);
      v76 = v11;
      v31 = v30[1];
      v74 = v30[1];
      v72 = *v30;
      v32 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(v31, v32, &v86, a2, v72, v74, v76);
    goto LABEL_40;
  }
LABEL_2:
  if ( !v8 )
  {
    v16 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v10;
    if ( v16 )
    {
      goto LABEL_35;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v18 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v18 )
    {
      case 0xE:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_35;
        }
        v17 = *(unsigned int *)(a2 + 48);
        v20 = &EventNonReadWriteRequestComplete;
        LODWORD(v71) = *(_DWORD *)(a2 + 48);
        break;
      case 0xF:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_35;
        }
        v23 = *(_QWORD *)(v18 + 8);
        v34 = 0;
        v35 = 0LL;
        v36 = 0;
        v25 = 0;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        if ( *(_BYTE *)(v23 + 2) == 40 )
        {
          v37 = 0LL;
          v77 = 0;
          if ( *(_DWORD *)(v23 + 20) )
          {
            goto LABEL_35;
          }
          v38 = *(_DWORD *)(v23 + 56);
          v39 = 0LL;
          v82 = 0;
          v83 = v38;
          if ( !v38 )
          {
            goto LABEL_35;
          }
          while ( 1 )
          {
            v17 = *(unsigned int *)(v23 + 4 * v39 + 120);
            if ( (unsigned int)v17 >= 0x80 )
            {
              v42 = *(unsigned int *)(v23 + 16);
              if ( (unsigned int)v17 < (unsigned int)v42 )
              {
                v43 = (unsigned int)v17;
                v44 = *(_DWORD *)(v17 + v23) - 64;
                if ( v44 )
                {
                  v17 = (unsigned int)(v44 - 1);
                  if ( (_DWORD)v17 )
                  {
                    if ( (_DWORD)v17 == 1 )
                    {
                      v17 = v43 + 40;
                      if ( v43 + 40 <= v42 )
                      {
                        if ( *(_DWORD *)(v43 + v23 + 12) )
                        {
                          v37 = (char *)(v43 + v23 + 32);
                        }
                        v35 = *(_BYTE **)(v43 + v23 + 24);
                        goto LABEL_148;
                      }
                    }
                  }
                  else
                  {
                    v17 = v43 + 56;
                    if ( v43 + 56 <= v42 )
                    {
                      v77 = 1;
                      if ( *(_BYTE *)(v43 + v23 + 10) )
                      {
                        v37 = (char *)(v43 + v23 + 24);
                      }
                      v34 = *(_BYTE *)(v43 + v23 + 8);
                      v35 = *(_BYTE **)(v43 + v23 + 16);
                      v36 = *(_BYTE *)(v43 + v23 + 9);
                    }
                  }
                }
                else
                {
                  v17 = v43 + 40;
                  if ( v43 + 40 <= v42 )
                  {
                    if ( *(_BYTE *)(v43 + v23 + 10) )
                    {
                      v37 = (char *)(v43 + v23 + 24);
                    }
                    v35 = *(_BYTE **)(v43 + v23 + 16);
LABEL_148:
                    v36 = *(_BYTE *)(v43 + v23 + 9);
                    v34 = *(_BYTE *)(v43 + v23 + 8);
LABEL_149:
                    if ( v37 )
                    {
                      v45 = *v37;
                      v29 = 0;
                      goto LABEL_152;
                    }
                    goto LABEL_35;
                  }
                }
                if ( v77 )
                {
                  goto LABEL_149;
                }
              }
            }
            v39 = (unsigned int)(v82 + 1);
            v82 = v39;
            if ( (unsigned int)v39 >= v83 )
            {
              goto LABEL_149;
            }
          }
        }
        v45 = *(_BYTE *)(v23 + 72);
        v35 = *(_BYTE **)(v23 + 32);
        v36 = *(_BYTE *)(v23 + 11);
        v34 = *(_BYTE *)(v23 + 4);
        if ( *(_BYTE *)(v23 + 2) )
        {
          goto LABEL_35;
        }
LABEL_152:
        LOBYTE(v17) = v45 - 8;
        if ( (v17 & 0x5D) != 0 )
        {
LABEL_35:
          IofCompleteRequest((PIRP)a2, 0);
          return v81;
        }
        v46 = *(_BYTE *)(v23 + 3);
        if ( v46 == 1 || !v35 || !v36 )
        {
LABEL_83:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v29 )
            {
              v28 = 0;
              v27 = 0;
              v25 = 0;
            }
            LOBYTE(v75) = v34;
            LOBYTE(v73) = v46;
            LODWORD(v71) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v17, v23, &Guid, a2, v71, v73, v75, v25, v27, v28, a2);
          }
          goto LABEL_35;
        }
        v22 = *v35 & 0x7F;
        if ( v22 == 114 || v22 == 115 )
        {
          v17 = (unsigned __int64)&v35[v36];
          LOBYTE(v23) = 0;
          if ( (unsigned __int64)(v35 + 8) > v17 )
          {
LABEL_81:
            if ( (_BYTE)v23 )
            {
              v29 = 1;
            }
            goto LABEL_83;
          }
          v27 = v35[2];
          v25 = v35[1] & 0xF;
          v28 = v35[3];
        }
        else
        {
          v17 = (unsigned __int64)&v35[v36];
          LOBYTE(v23) = 0;
          if ( (unsigned __int64)(v35 + 8) > v17 )
          {
            goto LABEL_81;
          }
          v24 = v35 + 13;
          v25 = v35[2] & 0xF;
          v26 = v36;
          if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
          {
            v26 = (unsigned __int8)v35[7] + 8;
          }
          v17 = (unsigned __int64)&v35[v26];
          if ( (unsigned __int64)v24 <= v17 )
          {
            v27 = v35[12];
          }
          if ( (unsigned __int64)(v35 + 14) > v17 )
          {
            v28 = 0;
          }
          else
          {
            v28 = *v24;
          }
        }
        LOBYTE(v23) = 1;
        goto LABEL_81;
      case 0x1B:
        if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v21 = *(int **)(a2 + 56);
            if ( v21 )
            {
              v4 = *v21;
            }
            LODWORD(v73) = *(_DWORD *)(a2 + 48);
            LODWORD(v71) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v17, v18, &Guid, a2, v71, v73);
          }
          goto LABEL_35;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_35;
        }
        v20 = &EventPnpRequestComplete;
        LODWORD(v71) = *(_DWORD *)(a2 + 48);
        break;
      default:
        goto LABEL_35;
    }
    McTemplateK0pd_EtwWriteTransfer(v17, v20, &Guid, a2, v71);
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v75) = (v11 >> 2) & 0xFFF;
    LODWORD(v73) = HIWORD(v11);
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      a1,
      a2,
      v73,
      v75);
  }
  inserted = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    inserted = ((__int64 (__fastcall *)(int *, __int64, __int64))ExtAdapterIoctlReplace)(&dword_1401771E8, a1, a2);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( inserted != -1073741822 )
  {
    goto LABEL_26;
  }
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    ((void (__fastcall *)(int *, __int64, __int64))ExtAdapterIoctlPre)(&dword_1401771E8, a1, a2);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( v11 > 0x2D5FA8 )
  {
    if ( v11 > 0x2DDC10 )
    {
      if ( v11 > 0x2DDF9C )
      {
        switch ( v11 )
        {
          case 0x2DDFA0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgEraseLockingObject(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDFA4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObject(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDFACu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectMetadata(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDFB0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgResetState(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x32C000u:
          case 0x32C038u:
            LockingObjectMetadata = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
            goto LABEL_23;
        }
      }
      else
      {
        switch ( v11 )
        {
          case 0x2DDF9Cu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectAuthKey(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDCD8u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDNameSpacePageMapControl(a1, a2, v50);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDF84u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgActivateLocking(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDF88u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgRevertConfig(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDF8Cu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetSpAuthorityKey(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDF94u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgAssignLockingObject(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDF98u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgDeassignLockingObject(a1, (PIRP)a2);
              goto LABEL_23;
            }
            goto LABEL_369;
        }
      }
    }
    else
    {
      if ( v11 == 3005456 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          LockingObjectMetadata = RaidAdapterHwBootPartitionActivateIoctl(a1, a2);
          goto LABEL_23;
        }
        goto LABEL_369;
      }
      if ( v11 > 0x2DD04C )
      {
        switch ( v11 )
        {
          case 0x2DD200u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaAdapterSetTemperatureThresholdIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DD3C0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaAdapterProtocolCommandIoctl((__int64 *)a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DD684u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterSetBootLunIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDC04u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwFirmwareDownloadIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDC08u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwFirmwareActivateIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DDC0Cu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwBootPartitionDownloadIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
        }
      }
      else
      {
        switch ( v11 )
        {
          case 0x2DD04Cu:
            inserted = -1073741637;
            goto LABEL_24;
          case 0x2D93F4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageInternalSetPropertyIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2D93FCu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageSetPropertyIoctl(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2D9CD0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterReconfigureMFND(a1, a2);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2D9CD4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDChildPFControl(a1, a2, v49);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2D9CE2u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDNameSpaceWrite(a1, (PIRP)a2, v48);
              goto LABEL_23;
            }
            goto LABEL_369;
          case 0x2DD044u:
            LockingObjectMetadata = RaidAdapterStorageNotificationConfigureIoctl(a1, a2);
            goto LABEL_23;
        }
      }
    }
  }
  else
  {
    if ( v11 == 2973608 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
      {
        LockingObjectMetadata = RaidAdapterStorageTcgGetLockingObjectMetadata(a1, a2);
        goto LABEL_23;
      }
      goto LABEL_369;
    }
    if ( v11 <= 0x2D1C00 )
    {
      if ( v11 == 2956288 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          LockingObjectMetadata = RaidAdapterHwFirmwareGetInfoIoctl(a1, a2);
          goto LABEL_23;
        }
        goto LABEL_369;
      }
      if ( v11 <= 0x4D038 )
      {
        switch ( v11 )
        {
          case 0x4D038u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              return RaidAdapterMiniportProcessServiceRequest(a1, a2);
            }
            goto LABEL_369;
          case 0x4100Cu:
            LockingObjectMetadata = RaidAdapterScsiGetInquiryDataIoctl(a1, a2);
            goto LABEL_23;
          case 0x41010u:
            LockingObjectMetadata = RaidAdapterScsiGetCapabilitiesIoctl(a1, a2);
            goto LABEL_23;
          case 0x41018u:
            LockingObjectMetadata = RaidAdapterScsiGetAddressIoctl(a1, a2);
            goto LABEL_23;
          case 0x4101Cu:
            LockingObjectMetadata = RaidAdapterScsiRescanBusIoctl(a1, a2);
            goto LABEL_23;
        }
        if ( v11 != 315396 )
        {
          if ( v11 == 315400 )
          {
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterScsiMiniportIoctlWithAddress(a1, (_IRP *)a2, 0, 0, 0, 2);
              goto LABEL_23;
            }
LABEL_369:
            inserted = RaInsertDFxQueue(*(_QWORD **)(a1 + 8), a2);
            if ( !inserted )
            {
              inserted = 259;
            }
            goto LABEL_24;
          }
          if ( v11 != 315412 )
          {
            goto LABEL_289;
          }
LABEL_97:
          v40 = 1;
LABEL_117:
          LockingObjectMetadata = RaidAdapterPassThrough(a1, a2, v40);
          goto LABEL_23;
        }
      }
      else if ( v11 != 315460 )
      {
        if ( v11 != 315464 )
        {
          switch ( v11 )
          {
            case 0x2D11D4u:
              LockingObjectMetadata = RaidAdapterStorageGetInternalDataIoctl(a1, a2, v7);
              goto LABEL_23;
            case 0x2D13F8u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageInternalQueryPropertyIoctl(a1, a2, &v79, v41);
                goto LABEL_23;
              }
              goto LABEL_369;
            case 0x2D1400u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageQueryPropertyIoctl((_DWORD *)a1, a2);
LABEL_23:
                inserted = LockingObjectMetadata;
                goto LABEL_24;
              }
              goto LABEL_369;
            case 0x2D1680u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterQueryBootLunsIoctl(a1, a2);
                goto LABEL_23;
              }
              goto LABEL_369;
          }
          goto LABEL_289;
        }
        goto LABEL_97;
      }
      v40 = 0;
      goto LABEL_117;
    }
    if ( v11 > 0x2D4C1C )
    {
      switch ( v11 )
      {
        case 0x2D5000u:
          LockingObjectMetadata = RaidAdapterStorageResetBusIoctl(a1, a2);
          goto LABEL_23;
        case 0x2D5014u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageBreakReservationIoctl(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D5020u:
          LockingObjectMetadata = RaidAdapterStorageDeviceResetIoctl(a1, a2);
          goto LABEL_23;
        case 0x2D5048u:
          LockingObjectMetadata = RaidAdapterStorageNotificationGetInfoIoctl(a1, a2);
          goto LABEL_23;
        case 0x2D5CDDu:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterMFNDNameSpaceRead(a1, (PIRP)a2, v47);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D5F90u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageTcgEnumerateLockingObjects(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
      }
    }
    else
    {
      switch ( v11 )
      {
        case 0x2D4C1Cu:
          LockingObjectMetadata = StorageGetSystemFeatureSupportIoctl((PIRP)a2);
          goto LABEL_23;
        case 0x2D1C14u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterHwBootPartitionGetInfoIoctl(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D1C94u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterPowerCapIoctl(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D1C98u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterRpmbRequest(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D1CA0u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterDiagnosticIoctl(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
        case 0x2D1CCCu:
          LockingObjectMetadata = RaidAdapterSetLedState(a1, a2);
          goto LABEL_23;
        case 0x2D1F80u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageTcgQueryCapability(a1, a2);
            goto LABEL_23;
          }
          goto LABEL_369;
      }
    }
  }
LABEL_289:
  v16 = StorEtwLoggingEnabled == 0;
  inserted = -1073741637;
  *(_DWORD *)(a2 + 48) = -1073741637;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v16 )
  {
    goto LABEL_356;
  }
  v85 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v85);
  v52 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v52 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_356;
    }
    v55 = &EventNonReadWriteRequestComplete;
    goto LABEL_355;
  }
  if ( *(_BYTE *)v52 != 15 )
  {
    if ( *(_BYTE *)v52 != 27 )
    {
      goto LABEL_356;
    }
    if ( *(_BYTE *)(v52 + 1) == 7 && !*(_DWORD *)(v52 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v53 = *(unsigned int **)(a2 + 56);
        if ( v53 )
        {
          v54 = *v53;
        }
        else
        {
          v54 = 0LL;
        }
        LODWORD(v73) = *(_DWORD *)(a2 + 48);
        LODWORD(v71) = v54;
        McTemplateK0pqd_EtwWriteTransfer(v54, v52, &v85, a2, v71, v73);
      }
      goto LABEL_356;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_356;
    }
    v55 = &EventPnpRequestComplete;
LABEL_355:
    LODWORD(v71) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v51, v55, &v85, a2, v71);
    goto LABEL_356;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_356;
  }
  v56 = *(_QWORD *)(v52 + 8);
  v57 = 0LL;
  v78 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  if ( *(_BYTE *)(v56 + 2) == 40 )
  {
    *(_QWORD *)&Guid.Data1 = 0LL;
    v80 = 0;
    if ( *(_DWORD *)(v56 + 20) )
    {
      goto LABEL_356;
    }
    v61 = *(_DWORD *)(v56 + 56);
    v62 = 0LL;
    v82 = 0;
    v83 = v61;
    if ( !v61 )
    {
      goto LABEL_356;
    }
    while ( 1 )
    {
      v51 = *(unsigned int *)(v56 + 4 * v62 + 120);
      if ( (unsigned int)v51 >= 0x80 )
      {
        v63 = *(unsigned int *)(v56 + 16);
        if ( (unsigned int)v51 < (unsigned int)v63 )
        {
          v64 = (unsigned int)v51;
          v65 = *(_DWORD *)(v56 + v51) - 64;
          if ( v65 )
          {
            v51 = (unsigned int)(v65 - 1);
            if ( (_DWORD)v51 )
            {
              if ( (_DWORD)v51 == 1 )
              {
                v51 = v64 + 40;
                if ( v64 + 40 <= v63 )
                {
                  if ( *(_DWORD *)(v56 + v64 + 12) )
                  {
                    *(_QWORD *)&Guid.Data1 = v64 + v56 + 32;
                  }
                  v57 = *(_BYTE **)(v56 + v64 + 24);
                  v78 = *(_BYTE *)(v56 + v64 + 8);
                  goto LABEL_326;
                }
              }
            }
            else
            {
              v51 = v64 + 56;
              if ( v64 + 56 <= v63 )
              {
                v80 = 1;
                if ( *(_BYTE *)(v56 + v64 + 10) )
                {
                  *(_QWORD *)&Guid.Data1 = v64 + v56 + 24;
                }
                v57 = *(_BYTE **)(v56 + v64 + 16);
                v58 = *(_BYTE *)(v56 + v64 + 9);
                v78 = *(_BYTE *)(v56 + v64 + 8);
              }
            }
          }
          else
          {
            v51 = v64 + 40;
            if ( v64 + 40 <= v63 )
            {
              if ( *(_BYTE *)(v56 + v64 + 10) )
              {
                *(_QWORD *)&Guid.Data1 = v64 + v56 + 24;
              }
              v57 = *(_BYTE **)(v56 + v64 + 16);
              v78 = *(_BYTE *)(v56 + v64 + 8);
LABEL_326:
              v58 = *(_BYTE *)(v56 + v64 + 9);
LABEL_327:
              if ( *(_QWORD *)&Guid.Data1 )
              {
                v66 = **(_BYTE **)&Guid.Data1;
                goto LABEL_330;
              }
              goto LABEL_356;
            }
          }
          if ( v80 )
          {
            goto LABEL_327;
          }
        }
      }
      v62 = (unsigned int)(v82 + 1);
      v82 = v62;
      if ( (unsigned int)v62 >= v83 )
      {
        goto LABEL_327;
      }
    }
  }
  v66 = *(_BYTE *)(v56 + 72);
  v57 = *(_BYTE **)(v56 + 32);
  v58 = *(_BYTE *)(v56 + 11);
  v78 = *(_BYTE *)(v56 + 4);
  if ( *(_BYTE *)(v56 + 2) )
  {
    goto LABEL_356;
  }
LABEL_330:
  if ( ((v66 - 8) & 0x5D) == 0 )
  {
    v67 = *(_BYTE *)(v56 + 3);
    if ( v67 == 1 || !v57 || !v58 )
    {
LABEL_348:
      LOBYTE(v51) = 0;
LABEL_349:
      if ( byte_1401784B1 < 0 )
      {
        if ( !(_BYTE)v51 )
        {
          v60 = 0;
          v59 = 0;
          v5 = 0;
        }
        LOBYTE(v75) = v78;
        LOBYTE(v73) = v67;
        LODWORD(v71) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v51, v56, &v85, a2, v71, v73, v75, v5, v59, v60, a2);
      }
      goto LABEL_356;
    }
    v68 = *v57 & 0x7F;
    if ( v68 == 114 || v68 == 115 )
    {
      v51 = (unsigned __int64)&v57[v58];
      LOBYTE(v56) = 0;
      if ( (unsigned __int64)(v57 + 8) > v51 )
      {
        goto LABEL_347;
      }
      v59 = v57[2];
      v5 = v57[1] & 0xF;
      v60 = v57[3];
    }
    else
    {
      v51 = (unsigned __int64)&v57[v58];
      LOBYTE(v56) = 0;
      if ( (unsigned __int64)(v57 + 8) > v51 )
      {
        goto LABEL_347;
      }
      v69 = v57 + 13;
      v5 = v57[2] & 0xF;
      v70 = v58;
      if ( (unsigned int)(unsigned __int8)v57[7] + 8 <= v58 )
      {
        v70 = (unsigned __int8)v57[7] + 8;
      }
      v51 = (unsigned __int64)&v57[v70];
      if ( (unsigned __int64)v69 <= v51 )
      {
        v59 = v57[12];
      }
      if ( (unsigned __int64)(v57 + 14) > v51 )
      {
        v60 = 0;
      }
      else
      {
        v60 = *v69;
      }
    }
    LOBYTE(v56) = 1;
LABEL_347:
    LOBYTE(v51) = 1;
    if ( (_BYTE)v56 )
    {
      goto LABEL_349;
    }
    goto LABEL_348;
  }
LABEL_356:
  IofCompleteRequest((PIRP)a2, 0);
LABEL_24:
  v14 = ExtensionAdapterIoctlPost(v9, a1, a2);
  v5 = v79;
  if ( v14 != -1073741822 )
  {
    inserted = v14;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v75) = inserted;
    LODWORD(v73) = v11;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      a1,
      a2,
      v73,
      v75);
  }
  if ( !v5 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
  }
  return inserted;
}
