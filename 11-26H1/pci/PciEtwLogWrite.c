/*
 * XREFs of PciEtwLogWrite @ 0x1400088A0
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciStallForPowerChange @ 0x1400090A4 (PciStallForPowerChange.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressRootPortMessageRoutine @ 0x14000D6A0 (ExpressRootPortMessageRoutine.c)
 *     ExpressBridgePcInterruptRoutine @ 0x14000E2D4 (ExpressBridgePcInterruptRoutine.c)
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x14001C140 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDoNotEnumerate @ 0x1400256B0 (PciDoNotEnumerate.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciPowerDownDeviceTimerDpc @ 0x14002C3D0 (PciPowerDownDeviceTimerDpc.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x140030BDC (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciIsSriovSupported @ 0x14006D1A4 (PciIsSriovSupported.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     BusPowerRegisterPep @ 0x140075B64 (BusPowerRegisterPep.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_QueryResourceRequirements @ 0x140078C00 (PciDevice_QueryResourceRequirements.c)
 *     PciDevice_QueryResources @ 0x140078CA0 (PciDevice_QueryResources.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 *     ExpressDetermineAcsSupport @ 0x14007E5C4 (ExpressDetermineAcsSupport.c)
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 *     PciVirtualization_Constructor @ 0x14008ABC0 (PciVirtualization_Constructor.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     ExpressValidateFabricTopology @ 0x1400AA758 (ExpressValidateFabricTopology.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 *     PciCedtInit @ 0x1400AD8A8 (PciCedtInit.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

char __fastcall PciEtwLogWrite(int a1, int a2, int *a3, unsigned __int64 a4, int a5)
{
  unsigned int v5; // ebx
  char v6; // r14
  int *v8; // rdi
  ULONG v10; // esi
  int v11; // eax
  int v12; // ecx
  const EVENT_DESCRIPTOR *v13; // r15
  __int64 InterruptTimePrecise; // rax
  const wchar_t *v15; // r9
  int v16; // r10d
  char v17; // dl
  __int64 v18; // rax
  int *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  _EVENT_DATA_DESCRIPTOR *v32; // rcx
  bool v33; // zf
  _EVENT_DATA_DESCRIPTOR *v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rdi
  int v43; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h]
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  char *v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+98h] [rbp-68h]
  char *v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+A8h] [rbp-58h]
  char *v53; // [rsp+B0h] [rbp-50h]
  __int64 v54; // [rsp+B8h] [rbp-48h]
  char *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  char *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]

  v5 = 0;
  v6 = 0;
  v8 = a3;
  v10 = 17;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( !a3 )
    goto LABEL_97;
  v11 = *a3;
  if ( *a3 == 1147757392 || v11 == 1382638416 )
  {
    v12 = a1 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
        v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ENDPOINT_ERROR;
      else
        v13 = &PCI_ETW_EVENT_LOG_ENDPOINT_INFO;
    }
    else
    {
      v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ENDPOINT_WARN;
    }
    goto LABEL_6;
  }
  if ( v11 == 1114202960 )
  {
    if ( *((_QWORD *)a3 + 22) )
    {
      v37 = a1 - 1;
      if ( v37 )
      {
        if ( v37 == 1 )
          v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_BUS_ERROR;
        else
          v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_BUS_INFO;
      }
      else
      {
        v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_BUS_WARN;
      }
    }
    else
    {
      v38 = a1 - 1;
      if ( v38 )
      {
        if ( v38 == 1 )
          v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ROOT_ERROR;
        else
          v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ROOT_INFO;
      }
      else
      {
        v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ROOT_WARN;
      }
    }
  }
  else
  {
LABEL_97:
    v6 = 1;
    v10 = 4;
    v39 = a1 - 1;
    if ( v39 )
    {
      if ( v39 == 1 )
        v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_GENERIC_ERROR;
      else
        v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_GENERIC_INFO;
    }
    else
    {
      v13 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_GENERIC_WARN;
    }
  }
LABEL_6:
  LOBYTE(InterruptTimePrecise) = PciEarlyRestoreInProgress;
  if ( PciEarlyRestoreInProgress )
    return InterruptTimePrecise;
  if ( !PciDiagHandle )
    return InterruptTimePrecise;
  LOBYTE(InterruptTimePrecise) = EtwEventEnabled(PciDiagHandle, v13);
  if ( !(_BYTE)InterruptTimePrecise )
    return InterruptTimePrecise;
  if ( !v6 )
  {
    v15 = (const wchar_t *)&PciEtwTypeNameUnknown;
    v16 = 2;
    *(_QWORD *)&v46 = &PciEtwTypeNameUnknown;
    DWORD2(v46) = 2;
    if ( v8 )
    {
      switch ( *v8 )
      {
        case 1147757392:
          DWORD2(v45) = 2;
          v15 = L"PDO";
          v16 = 4;
LABEL_13:
          v17 = -1;
          *(_QWORD *)&v46 = v15;
          BYTE11(v44) = -1;
          DWORD1(v44) = 0;
          DWORD2(v46) = v16;
LABEL_14:
          switch ( *v8 )
          {
            case 1147757392:
              v18 = *((_QWORD *)v8 + 27);
              v19 = v8;
              if ( v18 )
              {
                v20 = *(_QWORD *)(v18 + 32);
                if ( v20 )
                {
                  if ( (*(_DWORD *)v20 == 4 || *(_DWORD *)v20 == 6)
                    && _bittest16((const signed __int16 *)(v20 + 80), 8u)
                    && *(_WORD *)(v20 + 2258) )
                  {
                    DWORD1(v44) = *(unsigned __int16 *)(v20 + 2258);
                  }
                }
              }
              goto LABEL_33;
            case 1114202960:
              v21 = *((_QWORD *)v8 + 39);
              if ( v21 )
              {
                if ( *((_QWORD *)v8 + 22) )
                {
                  v19 = *(int **)(v21 + 64);
                  v22 = *((_QWORD *)v8 + 22);
LABEL_24:
                  if ( v19 )
                  {
                    v23 = *((_QWORD *)v19 + 18);
                    if ( v23 )
                    {
                      v17 = *(_BYTE *)(v23 + 324);
                      BYTE11(v44) = v17;
                    }
                  }
                  v24 = *(_QWORD *)(v22 + 1008);
                  if ( v24
                    && (*(_DWORD *)v24 == 4 || *(_DWORD *)v24 == 6)
                    && _bittest16((const signed __int16 *)(v24 + 80), 8u)
                    && *(_WORD *)(v24 + 2258) )
                  {
                    DWORD1(v44) = *(unsigned __int16 *)(v24 + 2258);
                  }
                  goto LABEL_32;
                }
                v19 = 0LL;
              }
              else
              {
                v22 = *((_QWORD *)v8 + 22);
                v19 = 0LL;
                if ( v22 )
                  goto LABEL_24;
              }
              v17 = *((_BYTE *)v8 + 324);
              BYTE11(v44) = v17;
              goto LABEL_32;
            case 1382638416:
              v40 = *((_QWORD *)v8 + 6);
              if ( !v40 )
              {
                LODWORD(v44) = 0;
                WORD4(v44) = 0;
                BYTE10(v44) = 0;
                goto LABEL_69;
              }
              v19 = *(int **)(v40 + 64);
LABEL_32:
              LODWORD(v44) = 0;
              WORD4(v44) = 0;
              BYTE10(v44) = 0;
              if ( v19 )
              {
LABEL_33:
                LODWORD(v44) = (unsigned __int16)((unsigned int)v19[8] >> 8);
                BYTE8(v44) = *((_BYTE *)v19 + 32);
                BYTE9(v44) = v19[9] & 0x1F;
                BYTE10(v44) = ((unsigned int)v19[9] >> 5) & 7;
                if ( v17 == -1 )
                {
                  v25 = *((_QWORD *)v19 + 18);
                  if ( v25 )
                    BYTE11(v44) = *(_BYTE *)(v25 + 324);
                }
                goto LABEL_36;
              }
LABEL_69:
              if ( *v8 == 1114202960 && !*((_QWORD *)v8 + 22) )
              {
                v35 = v8[81];
                LODWORD(v44) = (unsigned __int16)(v35 >> 8);
                BYTE8(v44) = v35;
              }
LABEL_36:
              *(_QWORD *)&UserData.Size = 4LL;
              UserData.Ptr = (unsigned __int64)&v44;
              v5 = 4;
              v50 = 1LL;
              v49 = (char *)&v44 + 8;
              v51 = (char *)&v44 + 9;
              v53 = (char *)&v44 + 10;
              v52 = 1LL;
              v54 = 1LL;
              if ( v10 > 4 )
              {
                v56 = 1LL;
                v55 = (char *)&v44 + 11;
                v58 = 4LL;
                v57 = (char *)&v44 + 4;
                v5 = 6;
              }
              if ( v8 )
              {
                switch ( *v8 )
                {
                  case 1147757392:
                    HIDWORD(v44) = 0;
                    LOBYTE(v45) = 0;
                    *(_DWORD *)((char *)&v45 + 2) = 0;
                    goto LABEL_42;
                  case 1114202960:
                    v36 = *((_QWORD *)v8 + 39);
                    if ( v36 && *((_QWORD *)v8 + 22) )
                    {
                      v8 = *(int **)(v36 + 64);
                      goto LABEL_41;
                    }
                    break;
                  case 1382638416:
                    v41 = *((_QWORD *)v8 + 6);
                    if ( v41 )
                    {
                      v8 = *(int **)(v41 + 64);
LABEL_41:
                      HIDWORD(v44) = 0;
                      LOBYTE(v45) = 0;
                      *(_DWORD *)((char *)&v45 + 2) = 0;
                      if ( !v8 )
                      {
LABEL_43:
                        if ( v5 < v10 )
                        {
                          v26 = 2LL * v5++;
                          *(&UserData.Ptr + v26) = (unsigned __int64)&v44 + 12;
                          *((_QWORD *)&UserData.Size + v26) = 2LL;
                          if ( v5 < v10 )
                          {
                            v27 = 2LL * v5++;
                            *(&UserData.Ptr + v27) = (unsigned __int64)&v44 + 14;
                            *((_QWORD *)&UserData.Size + v27) = 2LL;
                            if ( v5 < v10 )
                            {
                              v28 = 2LL * v5++;
                              *(&UserData.Ptr + v28) = (unsigned __int64)&v45;
                              *((_QWORD *)&UserData.Size + v28) = 1LL;
                              if ( v5 < v10 )
                              {
                                v29 = 2LL * v5++;
                                *(&UserData.Ptr + v29) = (unsigned __int64)&v45 + 2;
                                *((_QWORD *)&UserData.Size + v29) = 2LL;
                                if ( v5 < v10 )
                                {
                                  v30 = 2LL * v5++;
                                  *(&UserData.Ptr + v30) = (unsigned __int64)&v45 + 4;
                                  *((_QWORD *)&UserData.Size + v30) = 2LL;
                                  if ( v5 < v10 )
                                  {
                                    v31 = 2LL * v5++;
                                    *(&UserData.Ptr + v31) = (unsigned __int64)&v45 + 8;
                                    *((_QWORD *)&UserData.Size + v31) = 4LL;
                                    if ( v5 < v10 )
                                    {
                                      v32 = &UserData + v5++;
                                      v32->Ptr = (unsigned __int64)v15;
                                      *(_QWORD *)&v32->Size = (unsigned int)(2 * v16);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_51;
                      }
LABEL_42:
                      HIDWORD(v44) = v8[10];
                      LOBYTE(v45) = *((_BYTE *)v8 + 44);
                      *(_DWORD *)((char *)&v45 + 2) = v8[12];
                      goto LABEL_43;
                    }
                    break;
                }
              }
              *(_DWORD *)((char *)&v45 + 2) = 0;
              LOBYTE(v45) = 0;
              HIDWORD(v44) = 0;
              goto LABEL_43;
          }
LABEL_68:
          LODWORD(v44) = 0;
          WORD4(v44) = 0;
          BYTE10(v44) = 0;
          if ( !v8 )
            goto LABEL_36;
          goto LABEL_69;
        case 1114202960:
          if ( *((_QWORD *)v8 + 22) )
          {
            DWORD2(v45) = 3;
            v15 = L"FDO";
            v16 = 4;
          }
          else
          {
            DWORD2(v45) = 1;
            v15 = L"ROOT";
            v16 = 5;
          }
          v17 = -1;
          DWORD2(v46) = v16;
          BYTE11(v44) = -1;
          DWORD1(v44) = 0;
          *(_QWORD *)&v46 = v15;
          goto LABEL_14;
        case 1382638416:
          DWORD2(v45) = 4;
          v15 = L"RCEC";
          v16 = 5;
          goto LABEL_13;
      }
    }
    v17 = -1;
    BYTE11(v44) = -1;
    DWORD1(v44) = 0;
    if ( !v8 )
      goto LABEL_68;
    goto LABEL_14;
  }
LABEL_51:
  InterruptTimePrecise = KeQueryInterruptTimePrecise((char *)&v47 + 8);
  *(_QWORD *)&v47 = InterruptTimePrecise;
  if ( v5 < v10 )
  {
    InterruptTimePrecise = 2LL * v5++;
    *(&UserData.Ptr + InterruptTimePrecise) = (unsigned __int64)&v47;
    *((_QWORD *)&UserData.Size + InterruptTimePrecise) = 8LL;
    if ( v5 < v10 )
    {
      InterruptTimePrecise = 2LL * v5++;
      *(&UserData.Ptr + InterruptTimePrecise) = (unsigned __int64)&v47 + 8;
      *((_QWORD *)&UserData.Size + InterruptTimePrecise) = 8LL;
    }
  }
  v43 = a2;
  if ( v5 < v10 )
  {
    InterruptTimePrecise = 2LL * v5++;
    *(&UserData.Ptr + InterruptTimePrecise) = (unsigned __int64)&v43;
    *((_QWORD *)&UserData.Size + InterruptTimePrecise) = 4LL;
  }
  if ( a4 && a5 )
  {
    v33 = v5 == v10;
    if ( v5 >= v10 )
      goto LABEL_61;
    v34 = &UserData + v5;
    LOBYTE(InterruptTimePrecise) = 2 * a5;
    v34->Ptr = a4;
    *(_QWORD *)&v34->Size = (unsigned int)(2 * a5);
    goto LABEL_60;
  }
  v33 = v5 == v10;
  if ( v5 < v10 )
  {
    InterruptTimePrecise = 2LL * v5;
    *(&UserData.Ptr + InterruptTimePrecise) = (unsigned __int64)&PciEtwEmptyString;
    *((_QWORD *)&UserData.Size + InterruptTimePrecise) = 2LL;
LABEL_60:
    v33 = v5 + 1 == v10;
  }
LABEL_61:
  if ( v33 )
    LOBYTE(InterruptTimePrecise) = EtwWrite(PciDiagHandle, v13, 0LL, v10, &UserData);
  return InterruptTimePrecise;
}
