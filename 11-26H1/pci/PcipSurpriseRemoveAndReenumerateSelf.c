/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x140030BDC
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x140020740 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciDevice_QueryDeviceState @ 0x14009F910 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     WPP_RECORDER_SF_DDDd @ 0x14000CDC4 (WPP_RECORDER_SF_DDDd.c)
 *     PciCanDisableDevice @ 0x14001F110 (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciIsDevicePresent @ 0x140025B7C (PciIsDevicePresent.c)
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, unsigned __int8 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  const wchar_t *v6; // r9
  int v7; // eax
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DDDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4u,
      1u,
      0x20u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Device requested to surprise remove and reenumerate", 52);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x200000000000uLL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v10) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v9) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v8) = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        1u,
        0x21u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v8,
        v9,
        v10);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Device SRRS will attempt to reset the device", 45);
  }
  if ( (unsigned int)PciCanDisableDevice(a1) == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v10) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v9) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v8) = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        3u,
        1u,
        0x24u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v8,
        v9,
        v10);
    }
    v6 = L"Device is marked as always keep active, interrupt and decodes are not disabled prior to SRRS";
    v7 = 93;
    goto LABEL_24;
  }
  if ( !PciIsDevicePresent(v5) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v10) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v9) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v8) = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        3u,
        1u,
        0x23u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v8,
        v9,
        v10);
    }
    v6 = L"Device is not present, skip disabling its interrupt and decodes prior to SRRS";
    v7 = 78;
LABEL_24:
    v4 = 1;
    goto LABEL_25;
  }
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LODWORD(v10) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    LODWORD(v9) = *(_DWORD *)(a1 + 36) & 0x1F;
    LODWORD(v8) = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_DDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4u,
      1u,
      0x22u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v8,
      v9,
      v10);
  }
  v6 = L"Device interrupt and decodes are disabled prior to SRRS";
  v7 = 56;
LABEL_25:
  PciEtwLogWrite(v4, 5, (int *)a1, (unsigned __int64)v6, v7);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 312LL), BusRelations);
}
