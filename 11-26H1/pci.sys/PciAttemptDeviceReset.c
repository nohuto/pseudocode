/*
 * XREFs of PciAttemptDeviceReset
 * Callers:
 *     PciDevice_SurpriseRemoval
 *     PciDeviceResetInterface_DeviceReset
 * Callees:
 *     PciAttemptDisconnectDevice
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
 *     WPP_RECORDER_SF_sDDD
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v2; // rdi
  int updated; // eax
  int v4; // edi
  __int64 v5; // rdx
  const char *v6; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  LPGUID MessageGuida; // [rsp+20h] [rbp-38h]
  char v10[8]; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]

  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin device reset (v1)", 24);
  v2 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v2 + 1248),
      4u,
      1u,
      0x47u,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Save device configuration before reset", 39);
  PciSaveRestoreExpressPort(a1, 1);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Disable device decodes before reset", 36);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    *(_DWORD *)v10 = *(_DWORD *)(a1 + 36) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v2 + 1248),
      2u,
      1u,
      0x48u,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_QWORD *)v10,
      v11);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Restore device configuration and decodes after reset", 53);
  updated = PciUpdateHardware(a1, 1);
  v4 = updated;
  if ( updated < 0 )
  {
    LODWORD(MessageGuid) = updated;
    PciEtwLogWriteEx(
      2,
      5,
      (int *)a1,
      (const wchar_t *)L"Failed to restore device configuration and decodes after reset with status 0x%x, dump config spac"
                        "e access logs below",
      MessageGuid);
    PciEtwLogDeviceRecentConfigSpaceAccessEntries(a1, v5, 0xFFFFFFFFFFFFFFFFuLL);
    v4 = -1073741438;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Du) )
  {
    v4 = PciProgramInterruptResource(a1);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v6 = "function level reset";
        if ( *(_DWORD *)(a1 + 2288) != 1 )
        {
          v6 = "secondary bus reset";
        }
        WPP_RECORDER_SF_sDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          (__int64)v6,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          0x49u,
          (int)MessageGuid,
          v6);
      }
      LODWORD(MessageGuid) = v4;
      PciEtwLogWriteEx(
        2,
        5,
        (int *)a1,
        (const wchar_t *)L"Failed to restore device interrupt after reset with status 0x%x",
        MessageGuid);
    }
  }
  PciSaveRestoreExpressPort(a1, 0);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin wait after reset", 23);
  PciDevice_Delay(a1, 0);
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"End wait after reset", 21);
  LODWORD(MessageGuida) = v4;
  PciEtwLogWriteEx((v4 >> 31) & 2, 5, (int *)a1, (const wchar_t *)L"Finish device reset with status 0x%x", MessageGuida);
  return (unsigned int)v4;
}
