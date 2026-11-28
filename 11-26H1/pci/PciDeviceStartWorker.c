/*
 * XREFs of PciDeviceStartWorker @ 0x1400781F0
 * Callers:
 *     PciDevice_Start @ 0x140079060 (PciDevice_Start.c)
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciDeviceCallCritical @ 0x140009C60 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciDiagRegisterDeviceBlocker @ 0x140014130 (PciDiagRegisterDeviceBlocker.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciDeviceEnableAtomics @ 0x14001DB14 (PciDeviceEnableAtomics.c)
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 *     Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline @ 0x14002AEE8 (Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline.c)
 *     PciEtwLogDevicePnpResources @ 0x14002F504 (PciEtwLogDevicePnpResources.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x140033780 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x140037B04 (PciKsrInvalidateData.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     memcmp @ 0x14003EAA0 (memcmp.c)
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 *     PciUpdateRecoveryStateProperty @ 0x14009230C (PciUpdateRecoveryStateProperty.c)
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1400983A8 (PciUpdateSavedDeviceConfiguration.c)
 *     PciProcessStartResources @ 0x14009C500 (PciProcessStartResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciDecodesFromDeviceResources @ 0x1400A178C (PciDecodesFromDeviceResources.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1400A4FFC (ExpressPortPrepareForLinkPowerManagement.c)
 *     ExpressInitializeObffValue @ 0x1400A6728 (ExpressInitializeObffValue.c)
 *     PciMapDmaRanges @ 0x1400A8680 (PciMapDmaRanges.c)
 *     ExpressInitializeLtrValue @ 0x1400A962C (ExpressInitializeLtrValue.c)
 */

void __fastcall PciDeviceStartWorker(__int64 a1, __int64 a2)
{
  _IRP *v4; // r14
  __int64 v5; // r15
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
  __int64 v21; // rdx
  int started; // eax
  __int64 v23; // r15
  unsigned __int8 Type; // al
  ULONGLONG v25; // rax
  int v26; // eax
  int v27; // eax
  const wchar_t *v28; // r9
  _OWORD *v29; // rsi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v30; // rax
  __int64 v31; // rcx
  __int128 v32; // xmm1
  _OWORD *v33; // rsi
  _OWORD *v34; // rax
  __int64 v35; // rcx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  int v43; // eax
  int updated; // eax
  __int64 v45; // rcx
  _BYTE *v46; // r8
  __int64 v47; // r9
  ULONG_PTR v48; // r10
  ULONG v49[2]; // [rsp+20h] [rbp-E0h]
  ULONG v50[2]; // [rsp+20h] [rbp-E0h]
  unsigned int v51; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int (__fastcall *v53)(_QWORD, _QWORD); // [rsp+40h] [rbp-C0h] BYREF
  int v54; // [rsp+48h] [rbp-B8h] BYREF
  int v55; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONGLONG Start; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Tag; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  int v61; // [rsp+78h] [rbp-88h]
  __int16 v62; // [rsp+7Ch] [rbp-84h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Buf2[272]; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int *v66; // [rsp+2C0h] [rbp+1C0h]
  __int64 v67; // [rsp+2C8h] [rbp+1C8h]
  int *v68; // [rsp+2D0h] [rbp+1D0h]
  __int64 v69; // [rsp+2D8h] [rbp+1D8h]
  int *v70; // [rsp+2E0h] [rbp+1E0h]
  __int64 v71; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v72; // [rsp+2F0h] [rbp+1F0h]
  __int64 v73; // [rsp+2F8h] [rbp+1F8h]
  unsigned int (__fastcall **v74)(_QWORD, _QWORD); // [rsp+300h] [rbp+200h]
  __int64 v75; // [rsp+308h] [rbp+208h]

  v59 = a2;
  v53 = 0LL;
  memset(Descriptor, 0, sizeof(Descriptor));
  memset(Buf2, 0, 0x104uLL);
  v4 = *(_IRP **)a2;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = *(_QWORD *)(a2 + 16);
  v60 = 0LL;
  v61 = 0;
  v62 = 0;
  v51 = 0;
  v57 = 0LL;
  Start = 0LL;
  Tag = v4;
  v52 = 0LL;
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
    PciEtwLogDevicePnpResources(v7, v5, 0, 0);
  if ( v8 )
    PciEtwLogDevicePnpResources(v7, v8, 0, 1);
  v11 = *(_QWORD *)(v7 + 1712);
  if ( (v11 & 0x10) == 0 )
  {
    if ( *(_BYTE *)(v7 + 52) == 1 && *(_BYTE *)(v7 + 58) && (v11 & 0x10000000000LL) != 0 )
    {
      if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
      {
        v51 = *(unsigned __int16 *)(v7 + 40);
        v66 = &v51;
        v54 = *(unsigned __int16 *)(v7 + 42);
        v68 = &v54;
        v55 = *(unsigned __int8 *)(v7 + 44);
        v70 = &v55;
        LODWORD(v52) = *(unsigned __int16 *)(v7 + 48);
        v72 = &v52;
        LODWORD(v53) = *(unsigned __int16 *)(v7 + 50);
        v74 = &v53;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 4LL;
        v73 = 4LL;
        v75 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_14004F42B, v16, v17, 7u, &v65);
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
      v49[0] = *(_DWORD *)(v7 + 1800);
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: enumeration failed with status 0x%x",
        *(_QWORD *)v49);
      v12 = -1073740954;
      goto LABEL_10;
    }
    if ( *(_DWORD *)(v7 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(v7 + 144), *(unsigned int *)(v7 + 36), 0, (__int64)&v60) < 0
        || !PciIsSameDevice(v7, (__int64)&v60) )
      {
        PciEtwLogWrite(2, 0, (int *)v7, (unsigned __int64)L"Device PNP start failed: device ID changed", 43);
        PciEtwLogDeviceRecentConfigSpaceAccessEntries(v7, v21, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v7 + 1800) |= 0x10000u;
        v12 = -1073741632;
        goto LABEL_10;
      }
      if ( *(_DWORD *)(v7 + 1368) == 4 )
      {
        PciBus_PowerReference(*(_QWORD *)(v7 + 144), 1);
        v6 = 1;
      }
      v18 = PciSetHardwarePowerStatePassive(v7, 1LL);
      if ( v18 < 0 )
      {
        v49[0] = v18;
        PciEtwLogWriteEx(
          2,
          0,
          (int *)v7,
          (const wchar_t *)L"Device PNP start failed: failed to power on with status 0x%x",
          *(_QWORD *)v49);
        PciEtwLogDeviceRecentConfigSpaceAccessEntries(v7, v19, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v7 + 1800) |= 0x20000u;
        v12 = -1073741666;
        if ( v6 )
          PciBus_PowerDereference(*(volatile signed __int32 **)(v7 + 144), 1);
        goto LABEL_10;
      }
      v20 = *(_DEVICE_OBJECT **)(v7 + 128);
      *(_DWORD *)(v7 + 1368) = 1;
      PoSetPowerState(v20, DevicePowerState, (POWER_STATE)1);
      *(_QWORD *)(v7 + 1656) = KeQueryInterruptTimePrecise(&v57);
      PciDiagRegisterDeviceBlocker(v7);
    }
    if ( (*(_DWORD *)(v7 + 1712) & 0x1000000) == 0 && *(_QWORD *)(v7 + 216) )
    {
      ExpressInitializeLtrValue();
      ExpressInitializeObffValue(*(_QWORD *)(v7 + 216));
    }
    if ( _bittest64((const signed __int64 *)(v7 + 1712), 0x26u) && *(_DWORD *)(v7 + 2204) )
      PciVirtualizationConfigureAcs(v7, 2);
    if ( (*(_BYTE *)(v7 + 1744) & 0x10) != 0 )
    {
      v12 = 0;
      goto LABEL_89;
    }
    started = PciProcessStartResources(v7, v5, v8, Descriptor, Buf2, v7 + 1176);
    v12 = started;
    if ( started < 0 )
    {
      v50[0] = started;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: failed to process device resources with status 0x%x",
        *(_QWORD *)v50);
      *(_DWORD *)(v7 + 1800) |= 0x40000u;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v7 + 1996) & 1) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 1712), 0x40000000000uLL);
      v23 = 0LL;
      while ( 1 )
      {
        Type = Descriptor[v23].Type;
        if ( Type == 3 || Type == 7 )
        {
          v25 = RtlCmDecodeMemIoResource(&Descriptor[v23], &Start);
          if ( v25 )
          {
            v26 = PciFpbPdoSetResourceDescriptor(
                    v7 + 1944,
                    (unsigned int)(v25 + Start - 1 > 0xFFFFFFFF) + 2,
                    Start,
                    v25 + Start - 1,
                    1);
            v12 = v26;
            if ( v26 < 0 )
              break;
          }
        }
        v23 = (unsigned int)(v23 + 1);
        if ( (unsigned int)v23 >= 0xD )
          goto LABEL_51;
      }
      v50[0] = v26;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)v7,
        (const wchar_t *)L"Device PNP start failed: failed to program Flattening Portal Bridge (FPB) with status 0x%x",
        *(_QWORD *)v50);
      *(_DWORD *)(v7 + 1800) |= 0x100000u;
      goto LABEL_10;
    }
LABEL_51:
    v27 = PciDecodesFromDeviceResources(v7, v7 + 68);
    v12 = v27;
    if ( v27 >= 0 )
    {
      v29 = (_OWORD *)(v7 + 240);
      if ( memcmp((const void *)(v7 + 240), Descriptor, 0x104uLL) )
      {
        v30 = Descriptor;
        v31 = 2LL;
        do
        {
          *v29 = *(_OWORD *)&v30->Type;
          v29[1] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v30->u + 12);
          v29[2] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v30[1].u + 8);
          v29[3] = *(_OWORD *)&v30[2].u.MessageInterrupt.Translated.Vector;
          v29[4] = v30[3].u;
          v29[5] = *(_OWORD *)&v30[4].Type;
          v29[6] = *($A353396F569BEC0F3C8105F7234526B0 *)((char *)&v30[4].u + 12);
          v29 += 8;
          v32 = *(__int128 *)((char *)&v30[5].u + 8);
          v30 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v30 + 128);
          *(v29 - 1) = v32;
          --v31;
        }
        while ( v31 );
        *(_DWORD *)v29 = *(_DWORD *)&v30->Type;
      }
      v33 = (_OWORD *)(v7 + 500);
      if ( memcmp((const void *)(v7 + 500), Buf2, 0x104uLL) )
      {
        v34 = Buf2;
        v35 = 2LL;
        do
        {
          v36 = v34[1];
          *v33 = *v34;
          v37 = v34[2];
          v33[1] = v36;
          v38 = v34[3];
          v33[2] = v37;
          v39 = v34[4];
          v33[3] = v38;
          v40 = v34[5];
          v33[4] = v39;
          v41 = v34[6];
          v33[5] = v40;
          v42 = v34[7];
          v34 += 8;
          v33[6] = v41;
          v33 += 8;
          *(v33 - 1) = v42;
          --v35;
        }
        while ( v35 );
        *(_DWORD *)v33 = *(_DWORD *)v34;
      }
      if ( !_bittest64((const signed __int64 *)(v7 + 1712), 0x2Cu) || !PciKsrGetValidData(v7, 0LL, 0LL) )
      {
        PciEtwLogWrite(
          0,
          0,
          (int *)v7,
          (unsigned __int64)L"Device PNP start: Begin programming device MMIO and Interrupt resources",
          72);
        PciGetDriverProxyWrappedEndpoint(&v53, (__int64)PciUpdateHardware);
        v43 = PciDeviceCallCritical(v7, v53, 0LL);
        v12 = v43;
        if ( v43 < 0 )
        {
          v50[0] = v43;
          PciEtwLogWriteEx(
            2,
            0,
            (int *)v7,
            (const wchar_t *)L"Device PNP start failed: failed to configure device MMIO resources with status 0x%x",
            *(_QWORD *)v50);
          *(_DWORD *)(v7 + 1800) |= 0x80000u;
          goto LABEL_10;
        }
      }
      if ( *(_QWORD *)(v7 + 216) )
      {
        ExpressPortPrepareForLinkPowerManagement();
        PciDeviceEnableAtomics(*(_QWORD *)(v7 + 216));
      }
      if ( _bittest64((const signed __int64 *)(v7 + 1712), 0x2Cu)
        && !*(_BYTE *)(v7 + 52)
        && PciKsrGetValidData(v7, 0LL, 0LL)
        || (v27 = PciProgramInterruptResource(v7), v12 = v27, v27 >= 0) )
      {
        v27 = PciMapDmaRanges(v7);
        v12 = v27;
        if ( v27 >= 0 )
        {
          PciTdispCreateDevice(v7);
          updated = PciUpdateSavedDeviceConfiguration(v7);
          v12 = updated;
          if ( updated < 0 )
          {
            v50[0] = updated;
            PciEtwLogWriteEx(
              2,
              0,
              (int *)v7,
              (const wchar_t *)L"Device PNP start failed: failed to save device configuration with status 0x%x",
              *(_QWORD *)v50);
          }
          if ( PciKsrGetValidData(v7, &v52, &v51) && v51 > 1 )
          {
            v45 = v52;
            v46 = (_BYTE *)(v7 + 240);
            v47 = 0LL;
            v48 = v52 - v7;
            do
            {
              if ( (v46[v48 + 208] || *v46)
                && (*(_QWORD *)(v45 + 20 * v47 + 448) != *(_QWORD *)(v7 + 20 * v47 + 240)
                 || *(_QWORD *)(v45 + 20 * v47 + 456) != *(_QWORD *)(v7 + 20 * v47 + 248)
                 || *(_DWORD *)(v45 + 20 * v47 + 464) != *(_DWORD *)(v7 + 20 * v47 + 256)) )
              {
                *(_WORD *)(v45 + 10) |= 2u;
              }
              v47 = (unsigned int)(v47 + 1);
              v46 += 20;
            }
            while ( (unsigned int)v47 < 0xD );
          }
          if ( v12 < 0 )
            goto LABEL_10;
LABEL_89:
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 1712), 0xFFFFFFFFFFDFFFFFuLL);
          if ( (*(_DWORD *)(v7 + 1712) & 0x1000000) == 0 )
          {
            PciBus_PowerDereference(*(volatile signed __int32 **)(v7 + 144), 4);
            _InterlockedOr64((volatile signed __int64 *)(v7 + 1712), 0x1000000uLL);
          }
          PciCommitStateTransition(v7, 1LL);
          if ( PciKsrBoot )
            PciKsrInvalidateData(v7);
          if ( (unsigned int)Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline() )
            PciUpdateSaveRestoreData(v7, v7 + 1352);
          goto LABEL_11;
        }
        v28 = L"Device PNP start failed: failed to report device DMA ranges with status 0x%x";
      }
      else
      {
        v28 = L"Device PNP start failed: failed to configure device Interrupt resources with status 0x%x";
      }
    }
    else
    {
      v28 = (const wchar_t *)L"Device PNP start failed: failed to configure device decodes with status 0x%x";
    }
    v50[0] = v27;
    PciEtwLogWriteEx(2, 0, (int *)v7, v28, *(_QWORD *)v50);
    goto LABEL_10;
  }
  PciEtwLogWrite(2, 0, (int *)v7, (unsigned __int64)L"Device PNP start failed: legacy driver not supported", 53);
LABEL_9:
  v12 = -1073741808;
LABEL_10:
  PciCancelStateTransition(v7, 1LL, (unsigned int)v12);
LABEL_11:
  PciUpdateRecoveryStateProperty(v7, 1LL, ((v12 >> 31) & 1u) + 2, (v12 >> 31) & 1);
  v13 = (_IRP *)Tag;
  v14 = Tag;
  *((_DWORD *)Tag + 12) = v12;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), v14, 0x20u);
  if ( !*(_BYTE *)(v59 + 24) )
    return;
  v10 = v13;
LABEL_13:
  IofCompleteRequest(v10, 0);
}
