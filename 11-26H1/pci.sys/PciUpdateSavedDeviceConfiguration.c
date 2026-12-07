/*
 * XREFs of PciUpdateSavedDeviceConfiguration
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciGetSavedSlotInformation
 *     PciSaveSlotInformation
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  __int64 v2; // r9
  __int64 result; // rax
  char v4; // cl
  __int16 v5; // ax
  __int64 v6; // xmm0_8
  _WORD Data[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(Data, 0, sizeof(Data));
  result = PciGetSavedSlotInformation(
             *(_QWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 36),
             (const WCHAR *)L"BiosConfig",
             v2,
             Data);
  if ( (int)result >= 0 )
  {
    v4 = *(_BYTE *)(a1 + 52);
    v5 = *(_WORD *)(a1 + 1360);
    v6 = *(_QWORD *)(a1 + 1352);
    if ( v4 == 1 || v4 == 2 )
    {
      v5 = Data[11];
    }
    Data[11] = v5;
    *(_QWORD *)&Data[7] = v6;
    return PciSaveSlotInformation(a1, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, Data);
  }
  return result;
}
