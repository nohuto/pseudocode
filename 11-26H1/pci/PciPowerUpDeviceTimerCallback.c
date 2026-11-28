/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x14000C5B0
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x14000C1E0 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciEnablePme @ 0x140007ED8 (PciEnablePme.c)
 *     PciPowerUpDevice @ 0x140008270 (PciPowerUpDevice.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciLogDeviceEndDStateTransition @ 0x14000A3F4 (PciLogDeviceEndDStateTransition.c)
 *     PciDisablePme @ 0x14000ABFC (PciDisablePme.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciStallBetweenPmcsrWrites @ 0x14000B92C (PciStallBetweenPmcsrWrites.c)
 *     PciWaitOnDeviceCrs @ 0x14000CF48 (PciWaitOnDeviceCrs.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     WPP_RECORDER_SF_qDDi @ 0x14000E474 (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDd @ 0x14001D2F4 (WPP_RECORDER_SF_qDDd_ea_14001D2F4.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x14001F400 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDii @ 0x14002CA24 (WPP_RECORDER_SF_qDDii.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x140030BDC (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  const wchar_t *v4; // r14
  int v5; // r15d
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  int v10; // r8d
  int v11; // r9d
  const wchar_t *v12; // rdi
  int v13; // esi
  int v14; // eax
  int v15; // ebx
  int v16; // edi
  __int64 v17; // rbx
  char v18; // al
  int v19; // r8d
  unsigned __int16 v20; // r9
  KIRQL v21; // si
  int v22; // edi
  __int64 v23; // rbx
  char v24; // al
  int v25; // r8d
  int v26; // [rsp+28h] [rbp-89h]
  int v27; // [rsp+28h] [rbp-89h]
  __int64 v28; // [rsp+38h] [rbp-79h]
  __int64 v29; // [rsp+40h] [rbp-71h]
  __int64 v30; // [rsp+48h] [rbp-69h]
  __int64 v31; // [rsp+50h] [rbp-61h]
  int v32; // [rsp+58h] [rbp-59h]
  int v33; // [rsp+60h] [rbp-51h]
  int v34; // [rsp+68h] [rbp-49h]
  int v35; // [rsp+70h] [rbp-41h]
  int v36; // [rsp+78h] [rbp-39h]
  int v37; // [rsp+80h] [rbp-31h]
  int v38; // [rsp+88h] [rbp-29h]
  int v39; // [rsp+90h] [rbp-21h]
  int v40; // [rsp+98h] [rbp-19h]
  char v41; // [rsp+A8h] [rbp-9h]
  int SlotIdData; // [rsp+ACh] [rbp-5h]
  int v43; // [rsp+B4h] [rbp+3h]
  __int64 v44; // [rsp+B8h] [rbp+7h] BYREF
  const wchar_t *v45; // [rsp+C0h] [rbp+Fh]
  _IRP *v46; // [rsp+C8h] [rbp+17h]
  __int64 v47; // [rsp+D0h] [rbp+1Fh] BYREF
  int v48; // [rsp+D8h] [rbp+27h]
  __int16 v49; // [rsp+DCh] [rbp+2Bh]

  v2 = *(_IRP **)(a2 + 1400);
  v46 = v2;
  v47 = 0LL;
  v48 = 0;
  v4 = 0LL;
  v49 = 0;
  v5 = 0;
  v44 = 0LL;
  v43 = *(_DWORD *)(a2 + 1368);
  v6 = 10 * PciPowerDelayTable[4 * v43 - 4];
  v8 = KeQueryInterruptTimePrecise(&v44);
  v9 = *(_QWORD *)(a2 + 1648);
  if ( v9
    && v8 - v9 < (unsigned __int64)v6
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v31 = v8;
    v30 = *(_QWORD *)(a2 + 1648);
    WPP_RECORDER_SF_qDDii(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL),
      (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
      *(_DWORD *)(a2 + 36) & 0x1F,
      v8);
  }
  v41 = 0;
  v10 = PciWaitOnDeviceCrs(a2, 0LL, v7, v8);
  if ( v10 < 0 )
  {
    v12 = L"Device failed CRS completion";
    v13 = 29;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_qDDd(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL), *(_DWORD *)(a2 + 36) & 0x1F, v10, v11);
    }
LABEL_47:
    v15 = -1073741810;
    if ( *(_DWORD *)(a2 + 1368) != 1 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 1);
    if ( _bittest64((const signed __int64 *)(a2 + 1712), 0x28u) )
    {
      PciEtwLogWrite(
        1,
        1,
        (int *)a2,
        (unsigned __int64)L"Device failed power up, attempt recovery by surprise remove and reenumerate",
        76);
      PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
      goto LABEL_30;
    }
LABEL_43:
    PciEtwLogWrite(1, 1, (int *)a2, (unsigned __int64)L"Device failed power up, call bus scan to clean up", 50);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 312LL), BusRelations);
LABEL_30:
    PciLogDeviceEndDStateTransition(a2, 1, v15, (__int64)v12, v13);
    *(_QWORD *)(a2 + 1400) = 0LL;
    v2->IoStatus.Status = v15;
    IofCompleteRequest(v2, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 1712), 0xFFFFFFFFFFFFDFFFuLL);
    if ( (unsigned int)(v43 - 2) <= 1 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, 0x20u);
    return;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(unsigned int *)(a2 + 36), 0, (__int64)&v47);
  if ( SlotIdData >= 0 )
  {
    if ( (unsigned __int8)PciIsSameDevice(a2, &v47) )
      goto LABEL_5;
    v41 = 1;
  }
  v4 = L"Device IDs mismatch on power up";
  v5 = 32;
  v45 = L"Device IDs mismatch on power up";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v40 = SlotIdData;
    v39 = HIWORD(v48);
    v38 = (unsigned __int16)v48;
    v37 = BYTE4(v47);
    v36 = WORD1(v47);
    v35 = (unsigned __int16)v47;
    v34 = *(unsigned __int16 *)(a2 + 50);
    v33 = *(unsigned __int16 *)(a2 + 48);
    v32 = *(unsigned __int8 *)(a2 + 44);
    LODWORD(v31) = *(unsigned __int16 *)(a2 + 42);
    LODWORD(v30) = *(unsigned __int16 *)(a2 + 40);
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL),
      (unsigned __int16)v48,
      BYTE4(v47),
      WORD1(v47));
    v4 = v45;
    v5 = 32;
    v2 = v46;
  }
LABEL_5:
  v12 = v4;
  v13 = v5;
  if ( SlotIdData < 0 || v41 )
    goto LABEL_47;
  if ( (*(_DWORD *)(a2 + 1712) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( _bittest64((const signed __int64 *)(a2 + 1744), 0x33u) )
    {
      PciEtwLogWrite(0, 1, (int *)a2, (unsigned __int64)L"Device begin stall on power up between PMCSR write", 51);
      if ( (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v22 = *(_DWORD *)(a2 + 36);
          v23 = *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL);
          v24 = KeQueryInterruptTimePrecise(&v44);
          WPP_RECORDER_SF_qDDi(
            v23,
            (unsigned __int8)v22 >> 5,
            v25,
            20,
            v27,
            a2,
            v22 & 0x1F,
            (unsigned __int8)v22 >> 5,
            v24);
        }
        if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1392), -100000LL, 0LL, 0LL)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v20 = 21;
          goto LABEL_25;
        }
        return;
      }
      PciEtwLogWrite(0, 1, (int *)a2, (unsigned __int64)L"Device end stall on power up between PMCSR write", 49);
    }
  }
  v14 = PciPowerUpDevice(a2);
  v15 = v14;
  if ( v14 != -1073741608 )
  {
    v12 = v4;
    if ( v14 >= 0 )
    {
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1696));
      if ( *(_QWORD *)(a2 + 1408) )
        PciEnablePme(a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1696), v21);
      v12 = v4;
      v13 = v5;
      goto LABEL_30;
    }
    goto LABEL_43;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v16 = *(_DWORD *)(a2 + 36);
    v17 = *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL);
    v18 = KeQueryInterruptTimePrecise(&v44);
    WPP_RECORDER_SF_qDDi(v17, (unsigned __int8)v16 >> 5, v19, 22, v26, a2, v16 & 0x1F, (unsigned __int8)v16 >> 5, v18);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1392), -10 * *(_DWORD *)(a2 + 1380), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v20 = 23;
LABEL_25:
    LODWORD(v29) = (*(_DWORD *)(a2 + 36) >> 5) & 7;
    LODWORD(v28) = *(_DWORD *)(a2 + 36) & 0x1F;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 1248LL),
      2u,
      6u,
      v20,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a2,
      v28,
      v29,
      v30,
      v31,
      v32,
      v33,
      v34,
      v35,
      v36,
      v37,
      v38,
      v39,
      v40);
  }
}
