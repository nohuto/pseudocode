/*
 * XREFs of PciAttemptPendingResetRequest
 * Callers:
 *     PciDevice_QueryDeviceState
 *     PciDeviceResetInterface_DeviceBusSpecificReset
 * Callees:
 *     PciAttemptDisconnectDevice
 *     PciBusAttemptPowerResetChildDevice
 *     PciDevice_Delay
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciFunctionLevelDeviceReset
 *     PciProgramInterruptResource
 *     PciSaveRestoreExpressPort
 *     PciSecondaryBusReset
 *     PciUpdateHardware
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_sDD
 *     WPP_RECORDER_SF_sDDD
 */

__int64 __fastcall PciAttemptPendingResetRequest(__int64 a1)
{
  const char *v3; // rbp
  int v4; // eax
  const char *v5; // r8
  int v6; // eax
  int v7; // eax
  const char *v8; // rdx
  int updated; // esi
  const char *v10; // rdx
  __int64 v11; // rdx
  int v12; // esi
  int MessageGuid; // [rsp+20h] [rbp-48h]
  int MessageGuida; // [rsp+20h] [rbp-48h]
  LPGUID MessageGuidb; // [rsp+20h] [rbp-48h]
  LPGUID MessageGuidc; // [rsp+20h] [rbp-48h]

  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin device reset", 19);
  if ( *(_DWORD *)(a1 + 2288) == 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        1u,
        0x36u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Skip device reset: driver opted out any reset action", 53);
    return 0LL;
  }
  v3 = "function level reset";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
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
      {
        v5 = "power reset";
      }
    }
    WPP_RECORDER_SF_sDD(*(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL), 4u, (__int64)v5, 0x37u, MessageGuid, v5);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Save device configuration before reset", 39);
  PciSaveRestoreExpressPort(a1, 1);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Disable device decodes before reset", 36);
  PciAttemptDisconnectDevice(a1);
  v6 = *(_DWORD *)(a1 + 2288);
  switch ( v6 )
  {
    case 1:
      v7 = PciFunctionLevelDeviceReset(a1);
LABEL_19:
      if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v8 = "function level reset";
        if ( *(_DWORD *)(a1 + 2288) != 1 )
        {
          v8 = "secondary bus reset";
        }
        WPP_RECORDER_SF_sDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          2u,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x38u,
          MessageGuida,
          v8);
      }
      break;
    case 2:
      v7 = PciSecondaryBusReset(a1);
      goto LABEL_19;
    case 4:
      v7 = PciBusAttemptPowerResetChildDevice(a1);
      goto LABEL_19;
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Restore device configuration and decodes after reset", 53);
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v10 = "function level reset";
      if ( *(_DWORD *)(a1 + 2288) != 1 )
      {
        v10 = "secondary bus reset";
      }
      WPP_RECORDER_SF_sDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        0x39u,
        (int)MessageGuidb,
        v10);
    }
    LODWORD(MessageGuidb) = updated;
    PciEtwLogWriteEx(
      2,
      5,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device configuration and decodes after reset with status 0x%x, dump config spac"
                        "e access logs below",
      MessageGuidb);
    PciEtwLogDeviceRecentConfigSpaceAccessEntries(a1, v11, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v12 = PciProgramInterruptResource(a1);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      if ( *(_DWORD *)(a1 + 2288) != 1 )
      {
        v3 = "secondary bus reset";
      }
      WPP_RECORDER_SF_sDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        *(_DWORD *)(a1 + 36) & 0x1F,
        0x3Au,
        (int)MessageGuidb,
        v3);
    }
    LODWORD(MessageGuidb) = v12;
    PciEtwLogWriteEx(
      2,
      5,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device interrupt after reset with status 0x%x",
      MessageGuidb);
  }
  PciSaveRestoreExpressPort(a1, 0);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin wait after reset", 23);
  PciDevice_Delay(a1, 0);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"End wait after reset", 21);
  LODWORD(MessageGuidc) = v12;
  PciEtwLogWriteEx(
    (v12 >> 31) & 2,
    5,
    (int *)a1,
    (const wchar_t *)L"Finish device reset with status 0x%x",
    MessageGuidc);
  return (unsigned int)v12;
}
