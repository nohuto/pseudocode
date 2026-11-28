/*
 * XREFs of PciAttemptPendingResetRequest @ 0x14007C1E8
 * Callers:
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x140035650 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDevice_QueryDeviceState @ 0x14009F910 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 *     WPP_RECORDER_SF_sDD @ 0x1400321C4 (WPP_RECORDER_SF_sDD.c)
 *     WPP_RECORDER_SF_sDDD @ 0x140032344 (WPP_RECORDER_SF_sDDD.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     PciAttemptDisconnectDevice @ 0x14007BB78 (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1)
{
  const char *v3; // rbp
  int v4; // eax
  const char *v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  const char *v9; // rdx
  int updated; // esi
  const char *v11; // rdx
  __int64 v12; // rdx
  int v13; // esi
  int Args; // [rsp+20h] [rbp-48h]
  int Argsa; // [rsp+20h] [rbp-48h]
  char Argsb[8]; // [rsp+20h] [rbp-48h]
  char Argsc[8]; // [rsp+20h] [rbp-48h]

  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin device reset", 19);
  if ( *(_DWORD *)(a1 + 2288) == 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        1u,
        0x36u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Skip device reset: driver opted out any reset action", 53);
    return 0LL;
  }
  v3 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v4 = *(_DWORD *)(a1 + 2288);
    if ( v4 == 1 )
    {
      v5 = "function level reset";
    }
    else
    {
      v5 = "secondary bus reset";
      if ( v4 != 2 )
        v5 = "power reset";
    }
    WPP_RECORDER_SF_sDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL), 4u, (__int64)v5, 0x37u, Args, v5);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Save device configuration before reset", 39);
  LOBYTE(v6) = 1;
  PciSaveRestoreExpressPort(a1, v6);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Disable device decodes before reset", 36);
  PciAttemptDisconnectDevice(a1);
  v7 = *(_DWORD *)(a1 + 2288);
  switch ( v7 )
  {
    case 1:
      v8 = PciFunctionLevelDeviceReset(a1);
LABEL_19:
      if ( v8 < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v9 = "function level reset";
        if ( *(_DWORD *)(a1 + 2288) != 1 )
          v9 = "secondary bus reset";
        WPP_RECORDER_SF_sDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          2u,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x38u,
          Argsa,
          v9);
      }
      break;
    case 2:
      v8 = PciSecondaryBusReset(a1);
      goto LABEL_19;
    case 4:
      v8 = PciBusAttemptPowerResetChildDevice(a1);
      goto LABEL_19;
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Restore device configuration and decodes after reset", 53);
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v11 = "function level reset";
      if ( *(_DWORD *)(a1 + 2288) != 1 )
        v11 = "secondary bus reset";
      WPP_RECORDER_SF_sDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        0x39u,
        *(int *)Argsb,
        v11);
    }
    *(_DWORD *)Argsb = updated;
    PciEtwLogWriteEx(
      2,
      5u,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device configuration and decodes after reset with status 0x%x, dump config spac"
                        "e access logs below",
      *(_QWORD *)Argsb);
    PciEtwLogDeviceRecentConfigSpaceAccessEntries(a1, v12, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v13 = PciProgramInterruptResource(a1);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      if ( *(_DWORD *)(a1 + 2288) != 1 )
        v3 = "secondary bus reset";
      WPP_RECORDER_SF_sDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        *(_DWORD *)(a1 + 36) & 0x1F,
        0x3Au,
        *(int *)Argsb,
        v3);
    }
    *(_DWORD *)Argsb = v13;
    PciEtwLogWriteEx(
      2,
      5u,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device interrupt after reset with status 0x%x",
      *(_QWORD *)Argsb);
  }
  PciSaveRestoreExpressPort(a1, 0LL);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin wait after reset", 23);
  PciDevice_Delay(a1, 0LL);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"End wait after reset", 21);
  *(_DWORD *)Argsc = v13;
  PciEtwLogWriteEx(
    (v13 >> 31) & 2,
    5u,
    (int *)a1,
    (const wchar_t *)L"Finish device reset with status 0x%x",
    *(_QWORD *)Argsc);
  return (unsigned int)v13;
}
