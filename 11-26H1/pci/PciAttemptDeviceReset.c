/*
 * XREFs of PciAttemptDeviceReset @ 0x14007B8B4
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1400358A0 (PciDeviceResetInterface_DeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 *     WPP_RECORDER_SF_sDDD @ 0x140032344 (WPP_RECORDER_SF_sDDD.c)
 *     PciAttemptDisconnectDevice @ 0x14007BB78 (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  int updated; // eax
  int v5; // edi
  __int64 v6; // rdx
  const char *v7; // rdx
  char Args[8]; // [rsp+20h] [rbp-38h]
  char Argsa[8]; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]

  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin device reset (v1)", 24);
  v2 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 1248),
      4u,
      1u,
      0x47u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Save device configuration before reset", 39);
  LOBYTE(v3) = 1;
  PciSaveRestoreExpressPort(a1, v3);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Disable device decodes before reset", 36);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 1248),
      2u,
      1u,
      0x48u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v11,
      v12);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Restore device configuration and decodes after reset", 53);
  updated = PciUpdateHardware(a1, 1);
  v5 = updated;
  if ( updated < 0 )
  {
    *(_DWORD *)Args = updated;
    PciEtwLogWriteEx(
      2,
      5u,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device configuration and decodes after reset with status 0x%x, dump config spac"
                        "e access logs below",
      *(_QWORD *)Args);
    PciEtwLogDeviceRecentConfigSpaceAccessEntries(a1, v6, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = -1073741438;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Du) )
  {
    v5 = PciProgramInterruptResource(a1);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v7 = "function level reset";
        if ( *(_DWORD *)(a1 + 2288) != 1 )
          v7 = "secondary bus reset";
        WPP_RECORDER_SF_sDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          (__int64)v7,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x49u,
          *(int *)Args,
          v7);
      }
      *(_DWORD *)Args = v5;
      PciEtwLogWriteEx(
        2,
        5u,
        (int *)a1,
        (const wchar_t *)L"Failed to restore device interrupt after reset with status 0x%x",
        *(_QWORD *)Args);
    }
  }
  PciSaveRestoreExpressPort(a1, 0LL);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin wait after reset", 23);
  PciDevice_Delay(a1, 0LL);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"End wait after reset", 21);
  *(_DWORD *)Argsa = v5;
  PciEtwLogWriteEx(
    (v5 >> 31) & 2,
    5u,
    (int *)a1,
    (const wchar_t *)L"Finish device reset with status 0x%x",
    *(_QWORD *)Argsa);
  return (unsigned int)v5;
}
