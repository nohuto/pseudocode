/*
 * XREFs of RaUnitDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidUnitSetLedState
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaidUnitTestDeviceQueue
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitAttributeManagement
 *     RaUnitCheckRemoveStateForDisabled
 *     RaUnitGetContiguousPhysicalAddressIoctl
 *     RaUnitGetQOSIoctl
 *     RaUnitHwBootPartitionActivateIoctl
 *     RaUnitHwBootPartitionDownloadIoctl
 *     RaUnitHwBootPartitionGetInfoIoctl
 *     RaUnitHwFirmwareActivateIoctl
 *     RaUnitHwFirmwareDownloadIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitPowerCapIoctl
 *     RaUnitProtocolCommandIoctl
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetAddressIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiMiniportIoctl
 *     RaUnitScsiPassThroughIoctl
 *     RaUnitSetPciLinkBandwidthIoctl
 *     RaUnitSetQOSIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageBreakReservationIoctl
 *     RaUnitStorageDataCollectionIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageDumpNotification
 *     RaUnitStorageEnableIdlePower
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageGetIdlePowerUpReason
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageInternalQueryPropertyIoctl
 *     RaUnitStorageInternalSetPropertyIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStorageNotificationConfigureIoctl
 *     RaUnitStorageNotificationGetInfoIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryPropertyIoctl
 *     RaUnitStorageSetPropertyIoctl
 *     RaUnitStreamsIoctl
 *     RaUnitTelemetryIdIoctl
 *     RaUnitUnlockContiguousPhysicalPagesIoctl
 *     StorageGetSystemFeatureSupportIoctl
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitDeviceControlIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  unsigned int v6; // r13d
  unsigned __int8 v7; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned int inserted; // r14d
  bool v14; // zf
  unsigned __int64 v15; // rcx
  unsigned __int8 *v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned __int8 *v24; // rax
  __int64 v25; // rcx
  const EVENT_DESCRIPTOR *v26; // rdx
  unsigned int InfoIoctl; // eax
  const EVENT_DESCRIPTOR *v28; // rdx
  GUID *v29; // r8
  const EVENT_DESCRIPTOR *v30; // rdx
  unsigned int *v31; // rax
  __int64 v32; // rcx
  int *v33; // rax
  int *v34; // rax
  char v35; // al
  __int64 v36; // rdx
  char *v37; // r11
  char v38; // r10
  unsigned int v39; // eax
  unsigned __int8 v40; // si
  char v41; // r11
  char v42; // al
  char *v43; // rsi
  char v44; // r11
  unsigned int v45; // eax
  char v46; // si
  char v47; // al
  char v48; // al
  char v49; // r8
  char *v50; // r11
  unsigned int v51; // eax
  char v52; // r13
  char v53; // r11
  unsigned __int8 *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  _BYTE *v57; // r9
  unsigned __int8 v58; // r10
  int v59; // eax
  unsigned int v60; // ecx
  __int64 v61; // rax
  unsigned int v62; // edx
  GUID *v63; // r8
  _BYTE *v64; // r9
  int v65; // eax
  char *v66; // r13
  unsigned int v67; // ecx
  __int64 v68; // rax
  unsigned __int64 v69; // rax
  __int64 v70; // r8
  int v71; // ecx
  char v72; // cl
  char v73; // r8
  char v74; // r13
  GUID *v75; // r8
  char *v76; // r13
  unsigned int v77; // ecx
  __int64 v78; // rax
  unsigned __int64 v79; // rax
  __int64 v80; // r8
  int v81; // ecx
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  unsigned int *v84; // rcx
  __int64 v85; // rcx
  const EVENT_DESCRIPTOR *v86; // rdx
  __int64 v87; // rdx
  _BYTE *v88; // r9
  unsigned __int8 v89; // r14
  char v90; // r10
  char v91; // si
  char v92; // r11
  char *v93; // r12
  unsigned int v94; // ecx
  __int64 v95; // rax
  unsigned __int64 v96; // r13
  __int64 v97; // r8
  int v98; // ecx
  char v99; // r13
  char v100; // cl
  char v101; // r8
  char v102; // al
  char *v103; // r11
  unsigned int v104; // eax
  char v105; // cl
  char v106; // r13
  _BYTE *v107; // r8
  unsigned __int8 v108; // r10
  unsigned int v109; // eax
  unsigned int v110; // r9d
  __int64 v111; // rax
  unsigned __int64 v112; // rax
  __int64 v113; // r9
  int v114; // ecx
  unsigned int v115; // r9d
  char v116; // r8
  __int64 v117; // rcx
  unsigned __int64 v118; // rax
  __int64 v119; // r8
  int v120; // ecx
  char v121; // cl
  __int64 v122; // [rsp+20h] [rbp-69h]
  int v123; // [rsp+20h] [rbp-69h]
  __int64 v124; // [rsp+28h] [rbp-61h]
  int v125; // [rsp+28h] [rbp-61h]
  __int64 v126; // [rsp+30h] [rbp-59h]
  unsigned int v127; // [rsp+30h] [rbp-59h]
  char v128; // [rsp+38h] [rbp-51h]
  unsigned __int8 v129; // [rsp+40h] [rbp-49h]
  char v130; // [rsp+48h] [rbp-41h]
  __int64 v131; // [rsp+50h] [rbp-39h]
  char v132; // [rsp+60h] [rbp-29h]
  char v133; // [rsp+60h] [rbp-29h]
  char v134; // [rsp+61h] [rbp-28h] BYREF
  char v135; // [rsp+62h] [rbp-27h]
  char v136; // [rsp+63h] [rbp-26h]
  unsigned int v137; // [rsp+64h] [rbp-25h]
  int v138; // [rsp+68h] [rbp-21h]
  unsigned int v139; // [rsp+6Ch] [rbp-1Dh]
  unsigned int v140; // [rsp+70h] [rbp-19h]
  GUID v141; // [rsp+78h] [rbp-11h] BYREF
  GUID v142; // [rsp+88h] [rbp-1h] BYREF
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v134 = 0;
  Guid = 0LL;
  v6 = *(_DWORD *)(v2 + 24);
  v7 = 0;
  v137 = v6;
  if ( v6 != 2955532 )
  {
    if ( StorEtwLoggingEnabled )
    {
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      if ( v6 == 315396
        || (v8 = v6 - 315412, (unsigned int)v8 <= 0x34) && (v9 = 0x11000011000001LL, _bittest64(&v9, v8)) )
      {
        if ( (byte_1401784B3 & 1) == 0 )
        {
          goto LABEL_7;
        }
        v24 = *(unsigned __int8 **)(a2 + 184);
        v127 = v6;
        v25 = v24[1];
        v125 = v24[1];
        v123 = *v24;
        v26 = &EventPassThrough;
      }
      else
      {
        if ( (byte_1401784B2 & 2) == 0 )
        {
          goto LABEL_7;
        }
        v54 = *(unsigned __int8 **)(a2 + 184);
        v127 = v6;
        v25 = v54[1];
        v125 = v54[1];
        v123 = *v54;
        v26 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
      }
      McTemplateK0pddd_EtwWriteTransfer(v25, v26, &Guid, a2, v123, v125, v127);
    }
LABEL_7:
    v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v11 = *(_DWORD *)(v10 + *(_QWORD *)(a1 + 40));
    while ( (v11 & 1) == 0 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + *(_QWORD *)(a1 + 40)), v11 + 2, v11);
      if ( v12 == v11 )
      {
        goto LABEL_10;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1032), 1u);
LABEL_10:
    switch ( *(_DWORD *)(a1 + 56) )
    {
      case 5:
        v55 = *(_QWORD *)(a2 + 184);
        if ( *(_BYTE *)v55 == 27 )
        {
          inserted = 0;
        }
        else if ( *(_BYTE *)v55 != 14 || (inserted = 0, *(_DWORD *)(v55 + 24) != 266276) )
        {
          inserted = -1073741738;
        }
        break;
      case 6:
        inserted = -1073741738;
LABEL_13:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
        }
        v14 = StorEtwLoggingEnabled == 0;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_BYTE *)(a2 + 141) = -84;
        *(_DWORD *)(a2 + 48) = inserted;
        if ( v14 )
        {
          goto LABEL_19;
        }
        v142 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v142);
        v16 = *(unsigned __int8 **)(a2 + 184);
        if ( *v16 != 14 )
        {
          if ( *v16 == 15 )
          {
            if ( byte_1401784B1 >= 0 )
            {
              goto LABEL_19;
            }
            v36 = *((_QWORD *)v16 + 1);
            v105 = 0;
            v106 = 0;
            v107 = 0LL;
            v108 = 0;
            v44 = 0;
            v46 = 0;
            v109 = *(unsigned __int8 *)(v36 + 2);
            if ( (_BYTE)v109 != 40 )
            {
              v105 = *(_BYTE *)(v36 + 72);
              v107 = *(_BYTE **)(v36 + 32);
              v108 = *(_BYTE *)(v36 + 11);
              v106 = *(_BYTE *)(v36 + 4);
              goto LABEL_421;
            }
            v139 = *(_DWORD *)(v36 + 20);
            *(_QWORD *)&v141.Data1 = 0LL;
            v134 = 0;
            if ( v139 )
            {
              goto LABEL_19;
            }
            v110 = *(_DWORD *)(v36 + 56);
            v111 = 0LL;
            v138 = 0;
            v140 = v110;
            if ( !v110 )
            {
              goto LABEL_420;
            }
            while ( 1 )
            {
              v15 = *(unsigned int *)(v36 + 4 * v111 + 120);
              if ( (unsigned int)v15 >= 0x80 )
              {
                v112 = *(unsigned int *)(v36 + 16);
                if ( (unsigned int)v15 < (unsigned int)v112 )
                {
                  v113 = (unsigned int)v15;
                  v114 = *(_DWORD *)(v15 + v36) - 64;
                  if ( v114 )
                  {
                    v15 = (unsigned int)(v114 - 1);
                    if ( (_DWORD)v15 )
                    {
                      if ( (_DWORD)v15 == 1 )
                      {
                        v15 = v113 + 40;
                        if ( v113 + 40 <= v112 )
                        {
                          if ( *(_DWORD *)(v113 + v36 + 12) )
                          {
                            *(_QWORD *)&v141.Data1 = v113 + v36 + 32;
                          }
                          v107 = *(_BYTE **)(v113 + v36 + 24);
                          goto LABEL_415;
                        }
                      }
                    }
                    else
                    {
                      v15 = v113 + 56;
                      if ( v113 + 56 <= v112 )
                      {
                        v134 = 1;
                        if ( *(_BYTE *)(v113 + v36 + 10) )
                        {
                          *(_QWORD *)&v141.Data1 = v113 + v36 + 24;
                        }
                        v106 = *(_BYTE *)(v113 + v36 + 8);
                        v107 = *(_BYTE **)(v113 + v36 + 16);
                        v108 = *(_BYTE *)(v113 + v36 + 9);
                      }
                    }
                  }
                  else
                  {
                    v15 = v113 + 40;
                    if ( v113 + 40 <= v112 )
                    {
                      if ( *(_BYTE *)(v113 + v36 + 10) )
                      {
                        *(_QWORD *)&v141.Data1 = v113 + v36 + 24;
                      }
                      v107 = *(_BYTE **)(v113 + v36 + 16);
LABEL_415:
                      v108 = *(_BYTE *)(v113 + v36 + 9);
                      v106 = *(_BYTE *)(v113 + v36 + 8);
LABEL_416:
                      if ( *(_QWORD *)&v141.Data1 )
                      {
                        v105 = **(_BYTE **)&v141.Data1;
                        v115 = inserted;
                        goto LABEL_422;
                      }
                      v105 = 0;
LABEL_420:
                      v109 = v139;
LABEL_421:
                      v115 = inserted;
                      if ( !v109 )
                      {
LABEL_422:
                        if ( ((v105 - 8) & 0x5D) == 0 )
                        {
                          v47 = *(_BYTE *)(v36 + 3);
                          v134 = v47;
                          if ( v47 == 1 || !v107 || !v108 )
                          {
                            goto LABEL_167;
                          }
                          v42 = *v107 & 0x7F;
                          if ( v42 == 114 || v42 == 115 )
                          {
                            v15 = (unsigned __int64)&v107[v108];
                            LOBYTE(v36) = 0;
                            if ( (unsigned __int64)(v107 + 8) <= v15 )
                            {
                              v7 = v107[2];
                              v44 = v107[1] & 0xF;
                              v46 = v107[3];
                              goto LABEL_162;
                            }
                          }
                          else
                          {
                            v15 = (unsigned __int64)&v107[v108];
                            LOBYTE(v36) = 0;
                            if ( (unsigned __int64)(v107 + 8) <= v15 )
                            {
                              v43 = v107 + 13;
                              v44 = v107[2] & 0xF;
                              v45 = v108;
                              if ( (unsigned int)(unsigned __int8)v107[7] + 8 <= v108 )
                              {
                                v45 = (unsigned __int8)v107[7] + 8;
                              }
                              v15 = (unsigned __int64)&v107[v45];
                              if ( (unsigned __int64)v43 <= v15 )
                              {
                                v7 = v107[12];
                              }
                              if ( (unsigned __int64)(v107 + 14) > v15 )
                              {
                                v46 = 0;
                              }
                              else
                              {
                                v46 = *v43;
                              }
LABEL_162:
                              LOBYTE(v36) = 1;
                            }
                          }
                          v47 = v134;
                          LOBYTE(v15) = 1;
                          if ( !(_BYTE)v36 )
                          {
LABEL_167:
                            LOBYTE(v15) = 0;
                          }
                          if ( byte_1401784B1 < 0 )
                          {
                            inserted = v115;
                            if ( !(_BYTE)v15 )
                            {
                              v46 = 0;
                              v7 = 0;
                              v44 = 0;
                            }
                            v131 = a2;
                            v75 = &v142;
                            v130 = v46;
                            v129 = v7;
                            v128 = v44;
                            LOBYTE(v126) = v106;
                            LOBYTE(v124) = v47;
                            goto LABEL_287;
                          }
                        }
                      }
                      goto LABEL_19;
                    }
                  }
                  if ( v134 )
                  {
                    goto LABEL_416;
                  }
                  v110 = v140;
                }
              }
              v111 = (unsigned int)(v138 + 1);
              v138 = v111;
              if ( (unsigned int)v111 >= v110 )
              {
                goto LABEL_416;
              }
            }
          }
          if ( *v16 != 27 )
          {
            goto LABEL_19;
          }
          if ( v16[1] == 7 && !*((_DWORD *)v16 + 2) )
          {
            if ( (byte_1401784B2 & 0x40) == 0 )
            {
              goto LABEL_19;
            }
            v34 = *(int **)(a2 + 56);
            if ( v34 )
            {
              v3 = *v34;
            }
            v63 = &v142;
            goto LABEL_253;
          }
          if ( (byte_1401784B2 & 0x20) == 0 )
          {
            goto LABEL_19;
          }
          v29 = &v142;
LABEL_111:
          v30 = &EventPnpRequestComplete;
LABEL_117:
          LODWORD(v122) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v15, v30, v29, a2, v122);
          goto LABEL_19;
        }
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_19;
        }
        v29 = &v142;
LABEL_116:
        v30 = &EventNonReadWriteRequestComplete;
        goto LABEL_117;
      case 7:
        inserted = RaUnitCheckRemoveStateForDisabled((unsigned int)(*(_DWORD *)(a1 + 56) - 6), a2);
        break;
      default:
LABEL_60:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v124) = v6;
          WPP_SF_qqD(
            WPP_GLOBAL_Control->Logger,
            0x19u,
            (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
            a1,
            a2,
            v124);
        }
        inserted = -1073741822;
        if ( !DisableExtensionDriver && EnableExtensionCalls )
        {
          _InterlockedAdd(&ExtRefCount, 1u);
          inserted = ((__int64 (__fastcall *)(int *, __int64, __int64))ExtUnitIoctlReplace)(&dword_1401771E8, a1, a2);
          _InterlockedDecrement(&ExtRefCount);
        }
        if ( inserted != -1073741822 )
        {
LABEL_44:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LODWORD(v126) = inserted;
            LODWORD(v124) = v6;
            WPP_SF_qqDD(
              WPP_GLOBAL_Control->Logger,
              0x1Au,
              (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
              a1,
              a2,
              v124,
              v126);
          }
          if ( !v7 )
          {
            v20 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v21 = *(_DWORD *)(v20 + *(_QWORD *)(a1 + 40));
            while ( (v21 & 1) == 0 )
            {
              v22 = v21;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + *(_QWORD *)(a1 + 40)), v21 - 2, v21);
              if ( v22 == v21 )
              {
                return inserted;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
            }
          }
          return inserted;
        }
        if ( !DisableExtensionDriver && EnableExtensionCalls )
        {
          _InterlockedAdd(&ExtRefCount, 1u);
          ((void (__fastcall *)(int *, __int64, __int64))ExtUnitIoctlPre)(&dword_1401771E8, a1, a2);
          _InterlockedDecrement(&ExtRefCount);
        }
        if ( v6 <= 0x2D2830 )
        {
          if ( v6 != 2959408 )
          {
            if ( v6 == 2956288 )
            {
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                InfoIoctl = RaUnitHwFirmwareGetInfoIoctl((_QWORD *)a1, a2);
                goto LABEL_82;
              }
              goto LABEL_596;
            }
            if ( v6 <= 0x2D1C00 )
            {
              if ( v6 <= 0x4D044 )
              {
                if ( v6 != 315460 )
                {
                  switch ( v6 )
                  {
                    case 0x41018u:
                      InfoIoctl = RaUnitScsiGetAddressIoctl(a1, a2);
                      goto LABEL_82;
                    case 0x41020u:
                      InfoIoctl = RaUnitScsiGetDumpPointersIoctl(a1, a2);
                      goto LABEL_82;
                    case 0x41024u:
                      InfoIoctl = RaUnitScsiFreeDumpPointersIoctl(a1, a2);
                      goto LABEL_82;
                  }
                  if ( v6 != 315396 )
                  {
                    if ( v6 == 315400 )
                    {
                      if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                        || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                      {
                        InfoIoctl = RaUnitScsiMiniportIoctl(a1, a2);
LABEL_82:
                        inserted = InfoIoctl;
LABEL_41:
                        if ( !DisableExtensionDriver )
                        {
                          if ( EnableExtensionCalls )
                          {
                            _InterlockedAdd(&ExtRefCount, 1u);
                            v62 = ((__int64 (__fastcall *)(int *, __int64, __int64))ExtUnitIoctlPost)(
                                    &dword_1401771E8,
                                    a1,
                                    a2);
                            _InterlockedDecrement(&ExtRefCount);
                            if ( v62 != -1073741822 )
                            {
                              inserted = v62;
                            }
                          }
                        }
                        v7 = v134;
                        goto LABEL_44;
                      }
LABEL_596:
                      inserted = RaInsertDFxQueue(*(_QWORD **)(a1 + 8), a2);
                      if ( !inserted )
                      {
                        inserted = 259;
                      }
                      goto LABEL_41;
                    }
                    if ( v6 != 315412 )
                    {
                      if ( v6 == 315436 )
                      {
                        if ( RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                          && (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) == 0 )
                        {
                          goto LABEL_596;
                        }
                        v116 = 0;
                      }
                      else
                      {
                        if ( v6 != 315440 )
                        {
                          goto LABEL_36;
                        }
                        if ( RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                          && (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) == 0 )
                        {
                          goto LABEL_596;
                        }
                        v116 = 1;
                      }
                      InfoIoctl = RaUnitAtaPassThroughIoctl(a1, (_IRP *)a2, v116);
                      goto LABEL_82;
                    }
                  }
                }
              }
              else if ( v6 != 315464 )
              {
                switch ( v6 )
                {
                  case 0x2D08C0u:
                    InfoIoctl = RaUnitStorageManageBypassIOIoctl(a1, a2);
                    goto LABEL_82;
                  case 0x2D11D0u:
                    InfoIoctl = RaUnitStorageDataCollectionIoctl(a1, a2);
                    goto LABEL_82;
                  case 0x2D11D4u:
                    InfoIoctl = RaUnitStorageGetInternalDataIoctl(a1, a2);
                    goto LABEL_82;
                  case 0x2D13F8u:
                    if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                      || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                    {
                      InfoIoctl = RaUnitStorageInternalQueryPropertyIoctl(a1, a2, &v134);
                      goto LABEL_82;
                    }
                    goto LABEL_596;
                  case 0x2D1400u:
                    if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                      || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                    {
                      InfoIoctl = RaUnitStorageQueryPropertyIoctl(a1, a2);
                      goto LABEL_82;
                    }
                    goto LABEL_596;
                  case 0x2D164Bu:
                    InfoIoctl = RaUnitStorageGetDumpInfoIoctl(a1, a2);
                    goto LABEL_82;
                }
                if ( v6 != 2954880 )
                {
LABEL_36:
                  v14 = StorEtwLoggingEnabled == 0;
                  inserted = -1073741808;
                  *(_DWORD *)(a2 + 48) = -1073741808;
                  *(_BYTE *)(a2 + 141) = -84;
                  if ( !v14 )
                  {
                    v142 = 0LL;
                    IoGetActivityIdIrp((PIRP)a2, &v142);
                    v19 = *(_QWORD *)(a2 + 184);
                    switch ( *(_BYTE *)v19 )
                    {
                      case 0xE:
                        if ( (byte_1401784B2 & 8) == 0 )
                        {
                          break;
                        }
                        v28 = &EventNonReadWriteRequestComplete;
LABEL_100:
                        LODWORD(v122) = *(_DWORD *)(a2 + 48);
                        McTemplateK0pd_EtwWriteTransfer(v18, v28, &v142, a2, v122);
                        break;
                      case 0xF:
                        if ( byte_1401784B1 >= 0 )
                        {
                          break;
                        }
                        v56 = *(_QWORD *)(v19 + 8);
                        v57 = 0LL;
                        v135 = 0;
                        v58 = 0;
                        v52 = 0;
                        v53 = 0;
                        v59 = *(unsigned __int8 *)(v56 + 2);
                        if ( (_BYTE)v59 == 40 )
                        {
                          *(_QWORD *)&v141.Data1 = 0LL;
                          v136 = 0;
                          if ( *(_DWORD *)(v56 + 20) )
                          {
                            goto LABEL_590;
                          }
                          v60 = *(_DWORD *)(v56 + 56);
                          v61 = 0LL;
                          v139 = 0;
                          v140 = v60;
                          if ( !v60 )
                          {
                            goto LABEL_590;
                          }
                          while ( 1 )
                          {
                            v18 = *(unsigned int *)(v56 + 4 * v61 + 120);
                            if ( (unsigned int)v18 >= 0x80 )
                            {
                              v118 = *(unsigned int *)(v56 + 16);
                              if ( (unsigned int)v18 < (unsigned int)v118 )
                              {
                                v119 = (unsigned int)v18;
                                v120 = *(_DWORD *)(v18 + v56) - 64;
                                if ( v120 )
                                {
                                  v18 = (unsigned int)(v120 - 1);
                                  if ( (_DWORD)v18 )
                                  {
                                    if ( (_DWORD)v18 == 1 )
                                    {
                                      v18 = v119 + 40;
                                      if ( v119 + 40 <= v118 )
                                      {
                                        if ( *(_DWORD *)(v119 + v56 + 12) )
                                        {
                                          *(_QWORD *)&v141.Data1 = v119 + v56 + 32;
                                        }
                                        v57 = *(_BYTE **)(v119 + v56 + 24);
                                        v135 = *(_BYTE *)(v119 + v56 + 8);
                                        goto LABEL_582;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v18 = v119 + 56;
                                    if ( v119 + 56 <= v118 )
                                    {
                                      v136 = 1;
                                      if ( *(_BYTE *)(v119 + v56 + 10) )
                                      {
                                        *(_QWORD *)&v141.Data1 = v119 + v56 + 24;
                                      }
                                      v57 = *(_BYTE **)(v119 + v56 + 16);
                                      v58 = *(_BYTE *)(v119 + v56 + 9);
                                      v135 = *(_BYTE *)(v119 + v56 + 8);
                                    }
                                  }
                                }
                                else
                                {
                                  v18 = v119 + 40;
                                  if ( v119 + 40 <= v118 )
                                  {
                                    if ( *(_BYTE *)(v119 + v56 + 10) )
                                    {
                                      *(_QWORD *)&v141.Data1 = v119 + v56 + 24;
                                    }
                                    v57 = *(_BYTE **)(v119 + v56 + 16);
                                    v135 = *(_BYTE *)(v119 + v56 + 8);
LABEL_582:
                                    v58 = *(_BYTE *)(v119 + v56 + 9);
LABEL_583:
                                    if ( *(_QWORD *)&v141.Data1 )
                                    {
                                      v121 = **(_BYTE **)&v141.Data1;
                                      goto LABEL_586;
                                    }
                                    goto LABEL_590;
                                  }
                                }
                                if ( v136 )
                                {
                                  goto LABEL_583;
                                }
                              }
                            }
                            v61 = v139 + 1;
                            v139 = v61;
                            if ( (unsigned int)v61 >= v140 )
                            {
                              goto LABEL_583;
                            }
                          }
                        }
                        v121 = *(_BYTE *)(v56 + 72);
                        v57 = *(_BYTE **)(v56 + 32);
                        v58 = *(_BYTE *)(v56 + 11);
                        v135 = *(_BYTE *)(v56 + 4);
                        if ( v59 )
                        {
                          goto LABEL_590;
                        }
LABEL_586:
                        if ( ((v121 - 8) & 0x5D) != 0 )
                        {
LABEL_590:
                          v6 = v137;
                          break;
                        }
                        if ( *(_BYTE *)(v56 + 3) == 1 || !v57 || !v58 )
                        {
LABEL_184:
                          LOBYTE(v18) = 0;
LABEL_181:
                          if ( byte_1401784B1 < 0 )
                          {
                            if ( !(_BYTE)v18 )
                            {
                              v53 = 0;
                              v52 = 0;
                              v7 = 0;
                            }
                            LOBYTE(v126) = v135;
                            LOBYTE(v124) = *(_BYTE *)(v56 + 3);
                            LODWORD(v122) = *(_DWORD *)(a2 + 48);
                            McTemplateK0pduuuuup_EtwWriteTransfer(
                              v18,
                              v56,
                              &v142,
                              a2,
                              v122,
                              v124,
                              v126,
                              v7,
                              v52,
                              v53,
                              a2);
                          }
                          goto LABEL_590;
                        }
                        v48 = *v57 & 0x7F;
                        if ( v48 == 114 || v48 == 115 )
                        {
                          v18 = (unsigned __int64)&v57[v58];
                          v49 = 0;
                          if ( (unsigned __int64)(v57 + 8) > v18 )
                          {
LABEL_180:
                            LOBYTE(v18) = 1;
                            if ( v49 )
                            {
                              goto LABEL_181;
                            }
                            goto LABEL_184;
                          }
                          v52 = v57[2];
                          v7 = v57[1] & 0xF;
                          v53 = v57[3];
                        }
                        else
                        {
                          v18 = (unsigned __int64)&v57[v58];
                          v49 = 0;
                          if ( (unsigned __int64)(v57 + 8) > v18 )
                          {
                            goto LABEL_180;
                          }
                          v50 = v57 + 13;
                          v7 = v57[2] & 0xF;
                          v51 = v58;
                          if ( (unsigned int)(unsigned __int8)v57[7] + 8 <= v58 )
                          {
                            v51 = (unsigned __int8)v57[7] + 8;
                          }
                          v18 = (unsigned __int64)&v57[v51];
                          if ( (unsigned __int64)v50 <= v18 )
                          {
                            v52 = v57[12];
                          }
                          if ( (unsigned __int64)(v57 + 14) > v18 )
                          {
                            v53 = 0;
                          }
                          else
                          {
                            v53 = *v50;
                          }
                        }
                        v49 = 1;
                        goto LABEL_180;
                      case 0x1B:
                        if ( *(_BYTE *)(v19 + 1) == 7 && !*(_DWORD *)(v19 + 8) )
                        {
                          if ( (byte_1401784B2 & 0x40) != 0 )
                          {
                            v31 = *(unsigned int **)(a2 + 56);
                            if ( v31 )
                            {
                              v32 = *v31;
                            }
                            else
                            {
                              v32 = 0LL;
                            }
                            LODWORD(v124) = *(_DWORD *)(a2 + 48);
                            LODWORD(v122) = v32;
                            McTemplateK0pqd_EtwWriteTransfer(v32, v19, &v142, a2, v122, v124);
                          }
                          break;
                        }
                        if ( (byte_1401784B2 & 0x20) != 0 )
                        {
                          v28 = &EventPnpRequestComplete;
                          goto LABEL_100;
                        }
                        break;
                    }
                  }
                  IofCompleteRequest((PIRP)a2, 0);
                  goto LABEL_41;
                }
LABEL_523:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  v117 = *(_QWORD *)(a1 + 24);
                  ++*(_BYTE *)(a2 + 67);
                  *(_QWORD *)(a2 + 184) += 72LL;
                  InfoIoctl = IofCallDriver(*(PDEVICE_OBJECT *)(v117 + 8), (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              }
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                InfoIoctl = RaUnitScsiPassThroughIoctl(a1, a2);
                goto LABEL_82;
              }
              goto LABEL_596;
            }
            if ( v6 <= 0x2D1CCC )
            {
              switch ( v6 )
              {
                case 0x2D1CCCu:
                  InfoIoctl = RaidUnitSetLedState(a1, a2);
                  goto LABEL_82;
                case 0x2D1C14u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    InfoIoctl = RaUnitHwBootPartitionGetInfoIoctl(a1, a2);
                    goto LABEL_82;
                  }
                  goto LABEL_596;
                case 0x2D1C80u:
                  InfoIoctl = RaUnitStorageEnableIdlePower((unsigned __int8 *)a1, a2);
                  goto LABEL_82;
                case 0x2D1C84u:
                  InfoIoctl = RaUnitStorageGetIdlePowerUpReason(a1, a2);
                  goto LABEL_82;
                case 0x2D1C88u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    InfoIoctl = RaUnitStoragePowerActive(a1, a2);
                    goto LABEL_82;
                  }
                  goto LABEL_596;
                case 0x2D1C8Cu:
                  InfoIoctl = RaUnitStoragePowerIdle(a1, a2);
                  goto LABEL_82;
                case 0x2D1C94u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    InfoIoctl = RaUnitPowerCapIoctl(a1, a2);
                    goto LABEL_82;
                  }
                  goto LABEL_596;
                case 0x2D1CA0u:
                  InfoIoctl = RaUnitStorageDiagnosticIoctl(a1, a2);
                  goto LABEL_82;
                case 0x2D1CC8u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    InfoIoctl = RaUnitSmartDataIoctl(a1, a2);
                    goto LABEL_82;
                  }
                  goto LABEL_596;
              }
              goto LABEL_36;
            }
            switch ( v6 )
            {
              case 0x2D1D00u:
                InfoIoctl = RaUnitGetContiguousPhysicalAddressIoctl(a1, a2);
                goto LABEL_82;
              case 0x2D1D04u:
                InfoIoctl = RaUnitUnlockContiguousPhysicalPagesIoctl(a1, a2);
                goto LABEL_82;
              case 0x2D1F80u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgQueryCapability(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2D280Cu:
                InfoIoctl = RaUnitTelemetryIdIoctl(a1, a2);
                goto LABEL_82;
              case 0x2D2810u:
                InfoIoctl = RaUnitGetQOSIoctl(a1, a2);
                goto LABEL_82;
            }
            if ( v6 != 2959400 && v6 != 2959404 )
            {
              goto LABEL_36;
            }
          }
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            InfoIoctl = RaUnitStreamsIoctl(a1, a2);
            goto LABEL_82;
          }
          goto LABEL_596;
        }
        if ( v6 > 0x2DD684 )
        {
          if ( v6 <= 0x2DDF94 )
          {
            switch ( v6 )
            {
              case 0x2DDF94u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgAssignLockingObject(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDC04u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitHwFirmwareDownloadIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDC08u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitHwFirmwareActivateIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDC0Cu:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitHwBootPartitionDownloadIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDC10u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitHwBootPartitionActivateIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDC9Cu:
                InfoIoctl = RaUnitAttributeManagement(a1, a2);
                goto LABEL_82;
              case 0x2DDF84u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgActivateLocking(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDF88u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgRevertConfig(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDF8Cu:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgSetSpAuthorityKey(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
            }
          }
          else
          {
            switch ( v6 )
            {
              case 0x2DDF98u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgDeassignLockingObject(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDF9Cu:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgSetLockingObjectAuthKey(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDFA0u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgEraseLockingObject(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDFA4u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgSetLockingObject(a1, (PIRP)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDFACu:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgSetLockingObjectMetadata(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DDFB0u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgResetState(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DE814u:
                InfoIoctl = RaUnitSetQOSIoctl(a1, a2);
                goto LABEL_82;
            }
          }
          goto LABEL_36;
        }
        if ( v6 != 3004036 )
        {
          if ( v6 > 0x2D93F4 )
          {
            switch ( v6 )
            {
              case 0x2D93FCu:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitStorageSetPropertyIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2D9404u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitStorageDataSetManagementIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DD040u:
                InfoIoctl = RaidUnitTestDeviceQueue(a1, a2);
                goto LABEL_82;
              case 0x2DD044u:
                InfoIoctl = RaUnitStorageNotificationConfigureIoctl(a1, a2);
                goto LABEL_82;
              case 0x2DD04Cu:
                InfoIoctl = RaUnitSetPciLinkBandwidthIoctl(a1, a2);
                goto LABEL_82;
              case 0x2DD200u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitSetTemperatureThresholdIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2DD3C0u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitProtocolCommandIoctl(a1, (_IRP *)a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
            }
          }
          else
          {
            switch ( v6 )
            {
              case 0x2D93F4u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaUnitStorageInternalSetPropertyIoctl(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2D4C1Cu:
                InfoIoctl = StorageGetSystemFeatureSupportIoctl((PIRP)a2);
                goto LABEL_82;
              case 0x2D5000u:
                InfoIoctl = RaidAdapterStorageResetBusIoctl(*(_QWORD *)(a1 + 24), a2);
                goto LABEL_82;
              case 0x2D5014u:
                InfoIoctl = RaUnitStorageBreakReservationIoctl(a1, a2);
                goto LABEL_82;
              case 0x2D5020u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidAdapterStorageDeviceResetIoctl(*(_QWORD *)(a1 + 24), a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2D5048u:
                InfoIoctl = RaUnitStorageNotificationGetInfoIoctl(a1, a2);
                goto LABEL_82;
              case 0x2D5644u:
                InfoIoctl = RaUnitStorageDumpNotification(a1, (_IRP *)a2);
                goto LABEL_82;
              case 0x2D5F90u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgEnumerateLockingObjects(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
              case 0x2D5FA8u:
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  InfoIoctl = RaidUnitStorageTcgGetLockingObjectMetadata(a1, a2);
                  goto LABEL_82;
                }
                goto LABEL_596;
            }
          }
          goto LABEL_36;
        }
        goto LABEL_523;
    }
    if ( (inserted & 0x80000000) != 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_60;
  }
  if ( !*(_BYTE *)(a2 + 64) )
  {
    if ( !*(_DWORD *)(v2 + 8) )
    {
      v14 = StorEtwLoggingEnabled == 0;
      inserted = -1073741789;
      *(_DWORD *)(a2 + 48) = -1073741789;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      if ( v14 )
      {
        goto LABEL_19;
      }
      v141 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v141);
      v16 = *(unsigned __int8 **)(a2 + 184);
      if ( *v16 != 14 )
      {
        v17 = *v16 - 15;
        if ( *v16 == 15 )
        {
          if ( byte_1401784B1 >= 0 )
          {
            goto LABEL_19;
          }
          v36 = *((_QWORD *)v16 + 1);
          v64 = 0LL;
          v132 = 0;
          v38 = 0;
          v40 = 0;
          v41 = 0;
          v65 = *(unsigned __int8 *)(v36 + 2);
          if ( (_BYTE)v65 == 40 )
          {
            v76 = 0LL;
            v134 = 0;
            if ( *(_DWORD *)(v36 + 20) )
            {
              goto LABEL_19;
            }
            v77 = *(_DWORD *)(v36 + 56);
            v78 = 0LL;
            v138 = 0;
            v139 = v77;
            if ( !v77 )
            {
              goto LABEL_19;
            }
            while ( 1 )
            {
              v15 = *(unsigned int *)(v36 + 4 * v78 + 120);
              if ( (unsigned int)v15 >= 0x80 )
              {
                v79 = *(unsigned int *)(v36 + 16);
                if ( (unsigned int)v15 < (unsigned int)v79 )
                {
                  v80 = (unsigned int)v15;
                  v81 = *(_DWORD *)(v15 + v36) - 64;
                  if ( v81 )
                  {
                    v15 = (unsigned int)(v81 - 1);
                    if ( (_DWORD)v15 )
                    {
                      if ( (_DWORD)v15 == 1 )
                      {
                        v15 = v80 + 40;
                        if ( v80 + 40 <= v79 )
                        {
                          if ( *(_DWORD *)(v80 + v36 + 12) )
                          {
                            v76 = (char *)(v80 + v36 + 32);
                          }
                          v64 = *(_BYTE **)(v80 + v36 + 24);
LABEL_316:
                          v7 = *(_BYTE *)(v80 + v36 + 9);
                          v132 = *(_BYTE *)(v80 + v36 + 8);
LABEL_317:
                          if ( !v76 )
                          {
                            goto LABEL_19;
                          }
                          v72 = *v76;
                          v73 = v132;
                          goto LABEL_281;
                        }
                      }
                    }
                    else
                    {
                      v15 = v80 + 56;
                      if ( v80 + 56 <= v79 )
                      {
                        v134 = 1;
                        if ( *(_BYTE *)(v80 + v36 + 10) )
                        {
                          v76 = (char *)(v80 + v36 + 24);
                        }
                        v64 = *(_BYTE **)(v80 + v36 + 16);
                        v7 = *(_BYTE *)(v80 + v36 + 9);
                        v132 = *(_BYTE *)(v80 + v36 + 8);
                      }
                    }
                  }
                  else
                  {
                    v15 = v80 + 40;
                    if ( v80 + 40 <= v79 )
                    {
                      if ( *(_BYTE *)(v80 + v36 + 10) )
                      {
                        v76 = (char *)(v80 + v36 + 24);
                      }
                      v64 = *(_BYTE **)(v80 + v36 + 16);
                      goto LABEL_316;
                    }
                  }
                  if ( v134 )
                  {
                    goto LABEL_317;
                  }
                }
              }
              v78 = (unsigned int)(v138 + 1);
              v138 = v78;
              if ( (unsigned int)v78 >= v139 )
              {
                goto LABEL_317;
              }
            }
          }
LABEL_280:
          v73 = *(_BYTE *)(v36 + 4);
          v7 = *(_BYTE *)(v36 + 11);
          v64 = *(_BYTE **)(v36 + 32);
          v72 = *(_BYTE *)(v36 + 72);
          if ( v65 )
          {
            goto LABEL_19;
          }
          goto LABEL_281;
        }
LABEL_118:
        if ( v17 != 12 )
        {
          goto LABEL_19;
        }
        if ( v16[1] == 7 && !*((_DWORD *)v16 + 2) )
        {
          if ( (byte_1401784B2 & 0x40) == 0 )
          {
            goto LABEL_19;
          }
          v33 = *(int **)(a2 + 56);
          if ( v33 )
          {
            v3 = *v33;
          }
          v63 = &v141;
LABEL_253:
          LODWORD(v124) = *(_DWORD *)(a2 + 48);
          LODWORD(v122) = v3;
          McTemplateK0pqd_EtwWriteTransfer(v15, (__int64)v16, v63, a2, v122, v124);
          goto LABEL_19;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_19;
        }
        v29 = &v141;
        goto LABEL_111;
      }
LABEL_114:
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_19;
      }
      v29 = &v141;
      goto LABEL_116;
    }
    v14 = StorEtwLoggingEnabled == 0;
    **(_BYTE **)(a2 + 24) = (*(_BYTE *)(a1 + 504) & 4) == 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v14 )
    {
      goto LABEL_386;
    }
    v141 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v141);
    v83 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v83 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_386;
      }
      v86 = &EventNonReadWriteRequestComplete;
      goto LABEL_385;
    }
    if ( *(_BYTE *)v83 != 15 )
    {
      if ( *(_BYTE *)v83 != 27 )
      {
        goto LABEL_386;
      }
      if ( *(_BYTE *)(v83 + 1) == 7 && !*(_DWORD *)(v83 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v84 = *(unsigned int **)(a2 + 56);
          if ( v84 )
          {
            v85 = *v84;
          }
          else
          {
            v85 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v85, v83, &v141, a2, v85, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_386;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
LABEL_386:
        inserted = 0;
        goto LABEL_19;
      }
      v86 = &EventPnpRequestComplete;
LABEL_385:
      McTemplateK0pd_EtwWriteTransfer(v82, v86, &v141, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_386;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_386;
    }
    v87 = *(_QWORD *)(v83 + 8);
    v88 = 0LL;
    v134 = 0;
    v89 = 0;
    v90 = 0;
    v91 = 0;
    v92 = 0;
    if ( *(_BYTE *)(v87 + 2) == 40 )
    {
      v93 = 0LL;
      v133 = 0;
      if ( *(_DWORD *)(v87 + 20) )
      {
        goto LABEL_386;
      }
      v94 = *(_DWORD *)(v87 + 56);
      v95 = 0LL;
      v138 = 0;
      v139 = v94;
      if ( !v94 )
      {
        goto LABEL_386;
      }
      while ( 1 )
      {
        v82 = *(unsigned int *)(v87 + 4 * v95 + 120);
        if ( (unsigned int)v82 >= 0x80 )
        {
          v96 = *(unsigned int *)(v87 + 16);
          if ( (unsigned int)v82 < (unsigned int)v96 )
          {
            v97 = (unsigned int)v82;
            v98 = *(_DWORD *)(v87 + v82) - 64;
            if ( v98 )
            {
              v82 = (unsigned int)(v98 - 1);
              if ( (_DWORD)v82 )
              {
                if ( (_DWORD)v82 == 1 )
                {
                  v82 = v97 + 40;
                  if ( v97 + 40 <= v96 )
                  {
                    if ( *(_DWORD *)(v87 + v97 + 12) )
                    {
                      v93 = (char *)(v97 + v87 + 32);
                    }
                    v88 = *(_BYTE **)(v87 + v97 + 24);
                    goto LABEL_358;
                  }
                }
              }
              else
              {
                v82 = v97 + 56;
                if ( v97 + 56 <= v96 )
                {
                  v133 = 1;
                  if ( *(_BYTE *)(v87 + v97 + 10) )
                  {
                    v93 = (char *)(v97 + v87 + 24);
                  }
                  v88 = *(_BYTE **)(v87 + v97 + 16);
                  v89 = *(_BYTE *)(v87 + v97 + 9);
                  v134 = *(_BYTE *)(v87 + v97 + 8);
                }
              }
            }
            else
            {
              v82 = v97 + 40;
              if ( v97 + 40 <= v96 )
              {
                if ( *(_BYTE *)(v87 + v97 + 10) )
                {
                  v93 = (char *)(v97 + v87 + 24);
                }
                v88 = *(_BYTE **)(v87 + v97 + 16);
LABEL_358:
                v99 = *(_BYTE *)(v87 + v97 + 8);
                v89 = *(_BYTE *)(v87 + v97 + 9);
LABEL_352:
                if ( v93 )
                {
                  v100 = *v93;
                  v7 = 0;
                  goto LABEL_360;
                }
                goto LABEL_386;
              }
            }
            if ( v133 )
            {
              goto LABEL_351;
            }
          }
        }
        v95 = (unsigned int)(v138 + 1);
        v138 = v95;
        if ( (unsigned int)v95 >= v139 )
        {
LABEL_351:
          v99 = v134;
          goto LABEL_352;
        }
      }
    }
    v100 = *(_BYTE *)(v87 + 72);
    v88 = *(_BYTE **)(v87 + 32);
    v89 = *(_BYTE *)(v87 + 11);
    v99 = *(_BYTE *)(v87 + 4);
    if ( *(_BYTE *)(v87 + 2) )
    {
      goto LABEL_386;
    }
LABEL_360:
    LOBYTE(v82) = v100 - 8;
    if ( (v82 & 0x5D) != 0 )
    {
      goto LABEL_386;
    }
    v101 = *(_BYTE *)(v87 + 3);
    if ( v101 == 1 || !v88 || !v89 )
    {
LABEL_379:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v7 )
        {
          v92 = 0;
          v91 = 0;
          v90 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v82, v87, &v141, a2, *(_DWORD *)(a2 + 48), v101, v99, v90, v91, v92, a2);
      }
      goto LABEL_386;
    }
    v102 = *v88 & 0x7F;
    if ( v102 == 114 || v102 == 115 )
    {
      v82 = (unsigned __int64)&v88[v89];
      LOBYTE(v87) = 0;
      if ( (unsigned __int64)(v88 + 8) > v82 )
      {
        goto LABEL_377;
      }
      v91 = v88[2];
      v90 = v88[1] & 0xF;
      v92 = v88[3];
    }
    else
    {
      v82 = (unsigned __int64)&v88[v89];
      LOBYTE(v87) = 0;
      if ( (unsigned __int64)(v88 + 8) > v82 )
      {
        goto LABEL_377;
      }
      v103 = v88 + 13;
      v90 = v88[2] & 0xF;
      v104 = v89;
      if ( (unsigned int)(unsigned __int8)v88[7] + 8 <= v89 )
      {
        v104 = (unsigned __int8)v88[7] + 8;
      }
      v82 = (unsigned __int64)&v88[v104];
      if ( (unsigned __int64)v103 <= v82 )
      {
        v91 = v88[12];
      }
      if ( (unsigned __int64)(v88 + 14) > v82 )
      {
        v92 = 0;
      }
      else
      {
        v92 = *v103;
      }
    }
    LOBYTE(v87) = 1;
LABEL_377:
    if ( (_BYTE)v87 )
    {
      v7 = 1;
    }
    goto LABEL_379;
  }
  v14 = StorEtwLoggingEnabled == 0;
  inserted = -1073741808;
  *(_DWORD *)(a2 + 48) = -1073741808;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v14 )
  {
    goto LABEL_19;
  }
  v141 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v141);
  v16 = *(unsigned __int8 **)(a2 + 184);
  if ( *v16 == 14 )
  {
    goto LABEL_114;
  }
  v17 = *v16 - 15;
  if ( *v16 != 15 )
  {
    goto LABEL_118;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_19;
  }
  v36 = *((_QWORD *)v16 + 1);
  v64 = 0LL;
  v135 = 0;
  v38 = 0;
  v40 = 0;
  v41 = 0;
  v65 = *(unsigned __int8 *)(v36 + 2);
  if ( (_BYTE)v65 != 40 )
  {
    goto LABEL_280;
  }
  v66 = 0LL;
  v134 = 0;
  if ( *(_DWORD *)(v36 + 20) )
  {
    goto LABEL_19;
  }
  v67 = *(_DWORD *)(v36 + 56);
  v68 = 0LL;
  v138 = 0;
  v139 = v67;
  if ( !v67 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v15 = *(unsigned int *)(v36 + 4 * v68 + 120);
    if ( (unsigned int)v15 >= 0x80 )
    {
      v69 = *(unsigned int *)(v36 + 16);
      if ( (unsigned int)v15 < (unsigned int)v69 )
      {
        break;
      }
    }
LABEL_271:
    v68 = (unsigned int)(v138 + 1);
    v138 = v68;
    if ( (unsigned int)v68 >= v139 )
    {
      goto LABEL_278;
    }
  }
  v70 = (unsigned int)v15;
  v71 = *(_DWORD *)(v15 + v36) - 64;
  if ( v71 )
  {
    v15 = (unsigned int)(v71 - 1);
    if ( (_DWORD)v15 )
    {
      if ( (_DWORD)v15 == 1 )
      {
        v15 = v70 + 40;
        if ( v70 + 40 <= v69 )
        {
          if ( *(_DWORD *)(v70 + v36 + 12) )
          {
            v66 = (char *)(v70 + v36 + 32);
          }
          v64 = *(_BYTE **)(v70 + v36 + 24);
          goto LABEL_277;
        }
      }
    }
    else
    {
      v15 = v70 + 56;
      if ( v70 + 56 <= v69 )
      {
        v134 = 1;
        if ( *(_BYTE *)(v70 + v36 + 10) )
        {
          v66 = (char *)(v70 + v36 + 24);
        }
        v64 = *(_BYTE **)(v70 + v36 + 16);
        v7 = *(_BYTE *)(v70 + v36 + 9);
        v135 = *(_BYTE *)(v70 + v36 + 8);
      }
    }
    goto LABEL_270;
  }
  v15 = v70 + 40;
  if ( v70 + 40 > v69 )
  {
LABEL_270:
    if ( v134 )
    {
      goto LABEL_278;
    }
    goto LABEL_271;
  }
  if ( *(_BYTE *)(v70 + v36 + 10) )
  {
    v66 = (char *)(v70 + v36 + 24);
  }
  v64 = *(_BYTE **)(v70 + v36 + 16);
LABEL_277:
  v7 = *(_BYTE *)(v70 + v36 + 9);
  v135 = *(_BYTE *)(v70 + v36 + 8);
LABEL_278:
  if ( !v66 )
  {
    goto LABEL_19;
  }
  v72 = *v66;
  v73 = v135;
LABEL_281:
  if ( ((v72 - 8) & 0x5D) != 0 )
  {
    goto LABEL_19;
  }
  v74 = *(_BYTE *)(v36 + 3);
  if ( v74 == 1 || !v64 || !v7 )
  {
    goto LABEL_150;
  }
  v35 = *v64 & 0x7F;
  if ( v35 == 114 || v35 == 115 )
  {
    v15 = (unsigned __int64)&v64[v7];
    LOBYTE(v36) = 0;
    if ( (unsigned __int64)(v64 + 8) <= v15 )
    {
      v41 = v64[3];
      v38 = v64[1] & 0xF;
      v40 = v64[2];
      goto LABEL_145;
    }
  }
  else
  {
    v15 = (unsigned __int64)&v64[v7];
    LOBYTE(v36) = 0;
    if ( (unsigned __int64)(v64 + 8) <= v15 )
    {
      v37 = v64 + 13;
      v38 = v64[2] & 0xF;
      v39 = v7;
      if ( (unsigned int)(unsigned __int8)v64[7] + 8 <= v7 )
      {
        v39 = (unsigned __int8)v64[7] + 8;
      }
      v15 = (unsigned __int64)&v64[v39];
      if ( (unsigned __int64)v37 <= v15 )
      {
        v40 = v64[12];
      }
      if ( (unsigned __int64)(v64 + 14) > v15 )
      {
        v41 = 0;
      }
      else
      {
        v41 = *v37;
      }
LABEL_145:
      LOBYTE(v36) = 1;
    }
  }
  LOBYTE(v15) = 1;
  if ( !(_BYTE)v36 )
  {
LABEL_150:
    LOBYTE(v15) = 0;
  }
  if ( byte_1401784B1 < 0 )
  {
    if ( !(_BYTE)v15 )
    {
      v41 = 0;
      v40 = 0;
      v38 = 0;
    }
    v131 = a2;
    v130 = v41;
    v129 = v40;
    v128 = v38;
    LOBYTE(v126) = v73;
    v75 = &v141;
    LOBYTE(v124) = v74;
LABEL_287:
    LODWORD(v122) = *(_DWORD *)(a2 + 48);
    McTemplateK0pduuuuup_EtwWriteTransfer(v15, v36, v75, a2, v122, v124, v126, v128, v129, v130, v131);
  }
LABEL_19:
  IofCompleteRequest((PIRP)a2, 0);
  return inserted;
}
