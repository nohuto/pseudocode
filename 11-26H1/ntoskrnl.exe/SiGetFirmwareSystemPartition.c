/*
 * XREFs of SiGetFirmwareSystemPartition
 * Callers:
 *     SiGetSystemPartition
 * Callees:
 *     ExFreePoolWithTag
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiGetEfiSystemDevice
 *     SiIsWinPEBoot
 *     SiLogMessage
 *     SiTranslateSymbolicLink
 */

__int64 __fastcall SiGetFirmwareSystemPartition(__int64 a1, wchar_t **a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  __int64 v6; // rdx
  bool IsWinPEBoot; // bp
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  int BiosSystemPartition; // eax
  __int64 v12; // r8
  int v14; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v5 = a1;
  v14 = 1;
  IsWinPEBoot = SiIsWinPEBoot(a1, (__int64)a2, a3, a4);
  if ( IsWinPEBoot
    || (LOBYTE(v8) = 1, LODWORD(v10) = SiGetBootDeviceName(1, L"FirmwareBootDevice", v8, 0LL, 0, a2), (int)v10 < 0) )
  {
    if ( v5 == 1 )
    {
      BiosSystemPartition = SiGetBiosSystemPartition(a2, v6, v8, v9);
    }
    else
    {
      if ( v5 != 2 )
      {
        LODWORD(v10) = -1073741637;
        return (unsigned int)v10;
      }
      BiosSystemPartition = SiGetEfiSystemDevice(1, v6, a2);
    }
    LODWORD(v10) = BiosSystemPartition;
    if ( BiosSystemPartition >= 0 )
    {
      LODWORD(v10) = SiTranslateSymbolicLink(*a2, &v15);
      if ( (int)v10 < 0 )
      {
        LODWORD(v10) = 0;
      }
      else
      {
        ExFreePoolWithTag(*a2, 0);
        *a2 = v15;
      }
    }
    else if ( BiosSystemPartition == -1073740719 && IsWinPEBoot && v5 == 2 )
    {
      LOBYTE(v12) = 1;
      v10 = ((int)SiGetBootDeviceName(1, L"FirmwareBootDevice", v12, &v14, 1, a2) >> 31) & 0xC0000451;
      SiLogMessage(
        3,
        L"UEFI WinPE boot found ambiguous system partition. Falling back to Firmware Boot Device. Status: %x",
        v10);
    }
  }
  return (unsigned int)v10;
}
