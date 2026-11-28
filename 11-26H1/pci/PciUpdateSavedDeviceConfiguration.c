/*
 * XREFs of PciUpdateSavedDeviceConfiguration @ 0x1400983A8
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x14009A008 (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  int v2; // r9d
  __int64 result; // rax
  int v4; // r9d
  char v5; // cl
  __int16 v6; // ax
  __int64 v7; // xmm0_8
  _WORD Data[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(Data, 0, sizeof(Data));
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), (int)L"BiosConfig", v2, Data);
  if ( (int)result >= 0 )
  {
    v5 = *(_BYTE *)(a1 + 52);
    LOBYTE(v4) = 1;
    v6 = *(_WORD *)(a1 + 1360);
    v7 = *(_QWORD *)(a1 + 1352);
    if ( v5 == 1 || v5 == 2 )
      v6 = Data[11];
    Data[11] = v6;
    *(_QWORD *)&Data[7] = v7;
    return PciSaveSlotInformation(a1, (int)L"BiosConfig", 22, v4, 0x120u, Data);
  }
  return result;
}
