/*
 * XREFs of PciDeviceStartWorker
 * Callers:
 *     PciDevice_Start
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressInitializeLtrValue
 *     ExpressInitializeObffValue
 *     ExpressPortPrepareForLinkPowerManagement
 *     Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memset
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 *     PciDecodesFromDeviceResources
 *     PciDeviceCallCritical
 *     PciDeviceEnableAtomics
 *     PciDiagRegisterDeviceBlocker
 *     PciEtwLogDevicePnpResources
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciFpbPdoSetResourceDescriptor
 *     PciGetDriverProxyWrappedEndpoint
 *     PciIsSameDevice
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 *     PciMapDmaRanges
 *     PciProcessStartResources
 *     PciProgramInterruptResource
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciTdispCreateDevice
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSavedDeviceConfiguration
 *     PciUpdateSaveRestoreData
 *     PciVirtualizationConfigureAcs
 */

void __fastcall PciDeviceStartWorker(__int64 a1, __int64 a2)
{
  _IRP *v4; // r14
  _CM_RESOURCE_LIST *v5; // r15
  char v6; // r13
  ULONG_PTR v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  _IRP *v10; // rcx
  __int64 v11; // rax
  int v12; // esi
  _IRP *v13; // rbx
  PVOID v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  _DEVICE_OBJECT *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int started; // eax
  __int64 v24; // r15
  unsigned __int8 Type; // al
  ULONGLONG v26; // rax
  int v27; // eax
  int v28; // eax
  const wchar_t *v29; // r9
  _OWORD *v30; // rsi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v31; // rax
  __int64 v32; // rcx
  __int128 v33; // xmm1
  _OWORD *v34; // rsi
  _OWORD *v35; // rax
  __int64 v36; // rcx
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  int v44; // eax
  __int64 v45; // rcx
  int updated; // eax
  __int64 v47; // rcx
  _BYTE *v48; // r8
  __int64 v49; // r9
  ULONG_PTR v50; // r10
  ULONG v51[2]; // [rsp+20h] [rbp-E0h]
  ULONG v52[2]; // [rsp+20h] [rbp-E0h]
  unsigned int v53; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int (__fastcall *v55)(ULONG_PTR, ULONG_PTR); // [rsp+40h] [rbp-C0h] BYREF
  int v56; // [rsp+48h] [rbp-B8h] BYREF
  int v57; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONGLONG Start; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Tag; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h]
  __int64 v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+78h] [rbp-88h]
  __int16 v64; // [rsp+7Ch] [rbp-84h]
  _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Buf2[272]; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int *v68; // [rsp+2C0h] [rbp+1C0h]
  __int64 v69; // [rsp+2C8h] [rbp+1C8h]
  int *v70; // [rsp+2D0h] [rbp+1D0h]
  __int64 v71; // [rsp+2D8h] [rbp+1D8h]
  int *v72; // [rsp+2E0h] [rbp+1E0h]
  __int64 v73; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v74; // [rsp+2F0h] [rbp+1F0h]
  __int64 v75; // [rsp+2F8h] [rbp+1F8h]
  unsigned int (__fastcall **v76)(ULONG_PTR, ULONG_PTR); // [rsp+300h] [rbp+200h]
  __int64 v77; // [rsp+308h] [rbp+208h]

  v61 = a2;
  v55 = 0LL;
  memset(Descriptor, 0, sizeof(Descriptor));
  memset(Buf2, 0, 0x104uLL);
  v4 = *(_IRP **)a2;
  v5 = *(_CM_RESOURCE_LIST **)(a2 + 8);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *(_QWORD *)(a2 + 16);
  v62 = 0LL;
  v63 = 0;
  v64 = 0;
  v53 = 0;
  QpcTimeStamp = 0LL;
  Start = 0LL;
  Tag = v4;
  v54 = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 1712), 0xFFFDFFFFFFFFFFFFuLL);
  v9 = PciBeginStateTransition(v7, 1LL);
  if ( v9 < 0 )
  {
    v4->IoStatus.Status = v9;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), v4, 0x20u);
    v10 = v4;
    goto LABEL_13;
  }
  PciEtwLogWrite(
    0,
    0,
    (int *)v7,
    (unsigned __int64)L"Device PNP start: Begin enumerate device resources assigned by PNP",
    67);
  if ( v5 )
  {
    PciEtwLogDevicePnpResources(v7, (__int64)v5, 0, 0);
  }
  if ( v8 )
  {
    PciEtwLogDevicePnpResources(v7, v8, 0, 1);
  }
  v11 = *(_QWORD *)(v7 + 1712);
  if ( (v11 & 0x10) == 0 )
  {
    if ( *(_BYTE *)(v7 + 52) == 1 && *(_BYTE *)(v7 + 58) && (v11 & 0x10000000000LL) != 0 )
    {
      if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
      {
        v53 = *(unsigned __int16 *)(v7 + 40);
        v68 = &v53;
        v56 = *(unsigned __int16 *)(v7 + 42);
        v70 = &v56;
        v57 = *(unsigned __int8 *)(v7 + 44);
        v72 = &v57;
        LODWORD(v54) = *(unsigned __int16 *)(v7 + 48);
        v74 = &v54;
        LODWORD(v55) = *(unsigned __int16 *)(v7 + 50);
        v76 = &v55;
        v69 = 4LL;
        v71 = 4LL;
        v73 = 4LL;
        v75 = 4LL;
        v77 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_14004F42B, v16, v17, 7u, &v67);
      }
      PciEtwLogWrite(
        2,
        0,
        (int *)v7,
        (unsigned __int64)L"Device PNP start failed: PCI-X bridge under external hierarchy is not supported",
        80);
      goto LABEL_9;
    }
    if ( *(_DWORD *)(v7 + 1800) )
    {
      v51[0] = *(_DWORD *)(v7 + 1800);
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: enumeration failed with status 0x%x",
        *(_QWORD *)v51);
      v12 = -1073740954;
      goto LABEL_10;
    }
    if ( *(_DWORD *)(v7 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(v7 + 144), *(_DWORD *)(v7 + 36), 0, (unsigned __int8 *)&v62) < 0
        || !PciIsSameDevice(v7, (__int64)&v62) )
      {
        PciEtwLogWrite(2, 0, (int *)v7, (unsigned __int64)L"Device PNP start failed: device ID changed", 43);
        PciEtwLogDeviceRecentConfigSpaceAccessEntries(v7, v22, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v7 + 1800) |= 0x10000u;
        v12 = -1073741632;
        goto LABEL_10;
      }
      if ( *(_DWORD *)(v7 + 1368) == 4 )
      {
        PciBus_PowerReference(*(_QWORD *)(v7 + 144), 1);
        v6 = 1;
      }
      v18 = PciSetHardwarePowerStatePassive(v7, 1);
      if ( v18 < 0 )
      {
        v51[0] = v18;
        PciEtwLogWriteEx(
          2,
          0,
          (int *)v7,
          (const wchar_t *)L"Device PNP start failed: failed to power on with status 0x%x",
          *(_QWORD *)v51);
        PciEtwLogDeviceRecentConfigSpaceAccessEntries(v7, v19, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v7 + 1800) |= 0x20000u;
        v12 = -1073741666;
        if ( v6 )
        {
          PciBus_PowerDereference(*(_QWORD *)(v7 + 144), 1);
        }
        goto LABEL_10;
      }
      v20 = *(_DEVICE_OBJECT **)(v7 + 128);
      *(_DWORD *)(v7 + 1368) = 1;
      PoSetPowerState(v20, DevicePowerState, (POWER_STATE)1);
      *(_QWORD *)(v7 + 1656) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      PciDiagRegisterDeviceBlocker(v7);
    }
    if ( (*(_DWORD *)(v7 + 1712) & 0x1000000) == 0 )
    {
      v21 = *(_QWORD *)(v7 + 216);
      if ( v21 )
      {
        ExpressInitializeLtrValue(v21);
        ExpressInitializeObffValue(*(_QWORD *)(v7 + 216));
      }
    }
    if ( _bittest64((const signed __int64 *)(v7 + 1712), 0x26u) && *(_DWORD *)(v7 + 2204) )
    {
      PciVirtualizationConfigureAcs(v7, 2, 2);
    }
    if ( (*(_BYTE *)(v7 + 1744) & 0x10) != 0 )
    {
      v12 = 0;
      goto LABEL_89;
    }
    started = PciProcessStartResources(v7, v5, v8, Descriptor, Buf2, (void *)(v7 + 1176));
    v12 = started;
    if ( started < 0 )
    {
      v52[0] = started;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: failed to process device resources with status 0x%x",
        *(_QWORD *)v52);
      *(_DWORD *)(v7 + 1800) |= 0x40000u;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v7 + 1996) & 1) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 1712), 0x40000000000uLL);
      v24 = 0LL;
      while ( 1 )
      {
        Type = Descriptor[v24].Type;
        if ( Type == 3 || Type == 7 )
        {
          v26 = RtlCmDecodeMemIoResource(&Descriptor[v24], &Start);
          if ( v26 )
          {
            v27 = PciFpbPdoSetResourceDescriptor(
                    (_DWORD *)(v7 + 1944),
                    (unsigned int)(v26 + Start - 1 > 0xFFFFFFFF) + 2,
                    Start,
                    v26 + Start - 1,
                    1);
            v12 = v27;
            if ( v27 < 0 )
            {
              break;
            }
          }
        }
        v24 = (unsigned int)(v24 + 1);
        if ( (unsigned int)v24 >= 0xD )
        {
          goto LABEL_51;
        }
      }
      v52[0] = v27;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: failed to program Flattening Portal Bridge (FPB) with status 0x%x",
        *(_QWORD *)v52);
      *(_DWORD *)(v7 + 1800) |= 0x100000u;
      goto LABEL_10;
    }
LABEL_51:
    v28 = PciDecodesFromDeviceResources(v7, (_WORD *)(v7 + 68));
    v12 = v28;
    if ( v28 >= 0 )
    {
      v30 = (_OWORD *)(v7 + 240);
      if ( memcmp((const void *)(v7 + 240), Descriptor, 0x104uLL) )
      {
        v31 = Descriptor;
        v32 = 2LL;
        do
        {
          *v30 = *(_OWORD *)&v31->Type;
          v30[1] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v31->u + 12);
          v30[2] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v31[1].u + 8);
          v30[3] = *(_OWORD *)&v31[2].u.MessageInterrupt.Translated.Vector;
          v30[4] = v31[3].u;
          v30[5] = *(_OWORD *)&v31[4].Type;
          v30[6] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v31[4].u + 12);
          v30 += 8;
          v33 = *(__int128 *)((char *)&v31[5].u + 8);
          v31 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v31 + 128);
          *(v30 - 1) = v33;
          --v32;
        }
        while ( v32 );
        *(_DWORD *)v30 = *(_DWORD *)&v31->Type;
      }
      v34 = (_OWORD *)(v7 + 500);
      if ( memcmp((const void *)(v7 + 500), Buf2, 0x104uLL) )
      {
        v35 = Buf2;
        v36 = 2LL;
        do
        {
          v37 = v35[1];
          *v34 = *v35;
          v38 = v35[2];
          v34[1] = v37;
          v39 = v35[3];
          v34[2] = v38;
          v40 = v35[4];
          v34[3] = v39;
          v41 = v35[5];
          v34[4] = v40;
          v42 = v35[6];
          v34[5] = v41;
          v43 = v35[7];
          v35 += 8;
          v34[6] = v42;
          v34 += 8;
          *(v34 - 1) = v43;
          --v36;
        }
        while ( v36 );
        *(_DWORD *)v34 = *(_DWORD *)v35;
      }
      if ( !_bittest64((const signed __int64 *)(v7 + 1712), 0x2Cu) || !PciKsrGetValidData(v7, 0LL, 0LL) )
      {
        PciEtwLogWrite(
          0,
          0,
          (int *)v7,
          (unsigned __int64)L"Device PNP start: Begin programming device MMIO and Interrupt resources",
          72);
        PciGetDriverProxyWrappedEndpoint(&v55, (__int64)PciUpdateHardware);
        v44 = PciDeviceCallCritical(v7, v55, 0LL);
        v12 = v44;
        if ( v44 < 0 )
        {
          v52[0] = v44;
          PciEtwLogWriteEx(
            2,
            0,
            (int *)v7,
            (const wchar_t *)L"Device PNP start failed: failed to configure device MMIO resources with status 0x%x",
            *(_QWORD *)v52);
          *(_DWORD *)(v7 + 1800) |= 0x80000u;
          goto LABEL_10;
        }
      }
      v45 = *(_QWORD *)(v7 + 216);
      if ( v45 )
      {
        ExpressPortPrepareForLinkPowerManagement(v45);
        PciDeviceEnableAtomics(*(_QWORD *)(v7 + 216));
      }
      if ( _bittest64((const signed __int64 *)(v7 + 1712), 0x2Cu)
        && !*(_BYTE *)(v7 + 52)
        && PciKsrGetValidData(v7, 0LL, 0LL)
        || (v28 = PciProgramInterruptResource(v7), v12 = v28, v28 >= 0) )
      {
        v28 = PciMapDmaRanges(v7);
        v12 = v28;
        if ( v28 >= 0 )
        {
          PciTdispCreateDevice(v7);
          updated = PciUpdateSavedDeviceConfiguration(v7);
          v12 = updated;
          if ( updated < 0 )
          {
            v52[0] = updated;
            PciEtwLogWriteEx(
              2,
              0,
              (int *)v7,
              (const wchar_t *)L"Device PNP start failed: failed to save device configuration with status 0x%x",
              *(_QWORD *)v52);
          }
          if ( PciKsrGetValidData(v7, &v54, &v53) && v53 > 1 )
          {
            v47 = v54;
            v48 = (_BYTE *)(v7 + 240);
            v49 = 0LL;
            v50 = v54 - v7;
            do
            {
              if ( (v48[v50 + 208] || *v48)
                && (*(_QWORD *)(v47 + 20 * v49 + 448) != *(_QWORD *)(v7 + 20 * v49 + 240)
                 || *(_QWORD *)(v47 + 20 * v49 + 456) != *(_QWORD *)(v7 + 20 * v49 + 248)
                 || *(_DWORD *)(v47 + 20 * v49 + 464) != *(_DWORD *)(v7 + 20 * v49 + 256)) )
              {
                *(_WORD *)(v47 + 10) |= 2u;
              }
              v49 = (unsigned int)(v49 + 1);
              v48 += 20;
            }
            while ( (unsigned int)v49 < 0xD );
          }
          if ( v12 < 0 )
          {
            goto LABEL_10;
          }
LABEL_89:
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 1712), 0xFFFFFFFFFFDFFFFFuLL);
          if ( (*(_DWORD *)(v7 + 1712) & 0x1000000) == 0 )
          {
            PciBus_PowerDereference(*(_QWORD *)(v7 + 144), 4);
            _InterlockedOr64((volatile signed __int64 *)(v7 + 1712), 0x1000000uLL);
          }
          PciCommitStateTransition(v7, 1);
          if ( PciKsrBoot )
          {
            PciKsrInvalidateData(v7);
          }
          if ( (unsigned int)Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline() )
          {
            PciUpdateSaveRestoreData(v7, v7 + 1352);
          }
          goto LABEL_11;
        }
        v29 = L"Device PNP start failed: failed to report device DMA ranges with status 0x%x";
      }
      else
      {
        v29 = L"Device PNP start failed: failed to configure device Interrupt resources with status 0x%x";
      }
    }
    else
    {
      v29 = (const wchar_t *)L"Device PNP start failed: failed to configure device decodes with status 0x%x";
    }
    v52[0] = v28;
    PciEtwLogWriteEx(2, 0, (int *)v7, v29, *(_QWORD *)v52);
    goto LABEL_10;
  }
  PciEtwLogWrite(2, 0, (int *)v7, (unsigned __int64)L"Device PNP start failed: legacy driver not supported", 53);
LABEL_9:
  v12 = -1073741808;
LABEL_10:
  PciCancelStateTransition(v7, 1, v12);
LABEL_11:
  PciUpdateRecoveryStateProperty(v7, 1, ((v12 >> 31) & 1) + 2, (v12 >> 31) & 1);
  v13 = (_IRP *)Tag;
  v14 = Tag;
  *((_DWORD *)Tag + 12) = v12;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), v14, 0x20u);
  if ( !*(_BYTE *)(v61 + 24) )
  {
    return;
  }
  v10 = v13;
LABEL_13:
  IofCompleteRequest(v10, 0);
}
