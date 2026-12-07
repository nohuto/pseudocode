/*
 * XREFs of SiGetEfiSystemDevice
 * Callers:
 *     SiGetFirmwareSystemPartition
 *     SiGetSystemDisk
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCbPrintfW
 *     SiDisambiguateSystemDevice
 *     SiGetEspFromFirmware
 *     SiLogMessage
 *     SyspartEnumerateDisks
 */

__int64 __fastcall SiGetEfiSystemDevice(int a1, __int64 a2, wchar_t **a3)
{
  wchar_t *Pool2; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  NTSTATUS EspFromFirmware; // eax
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6AuLL, 'KPYS');
  if ( !Pool2 )
  {
    v8 = -1073741801;
    goto LABEL_3;
  }
  v8 = SiDisambiguateSystemDevice((_DWORD *)&v11 + 2, (_DWORD *)&v11 + 3, v6, v7);
  if ( v8 >= 0 )
  {
    SiLogMessage(2, L"Found stored disambiguated system device to disk %lu, partition %lu.", DWORD2(v11), HIDWORD(v11));
LABEL_17:
    HIDWORD(v11) &= -(a1 != 0);
    RtlStringCbPrintfW(Pool2, 0x6AuLL, L"\\Device\\Harddisk%lu\\Partition%lu", DWORD2(v11), HIDWORD(v11));
    SiLogMessage(2, L"System Device Path Found. Device Path: %ws", Pool2);
    goto LABEL_18;
  }
  v8 = SyspartEnumerateDisks((__int64)SyspartResolveEfiEspCallback, (__int64)&v11);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v11 )
    {
      if ( (unsigned int)v11 <= 1 || DWORD1(v11) == 1 )
      {
        v8 = 0;
        goto LABEL_17;
      }
      SiLogMessage(
        3,
        L"Attempting Disambiguation of system device. Found %lu ESP partitions and %lu Virtual ESP partitions.");
      EspFromFirmware = SiGetEspFromFirmware(a1, Pool2);
      v8 = EspFromFirmware;
      if ( EspFromFirmware >= 0 )
      {
        SiLogMessage(2, L"Disambiguation successful. Device Path: %ws", Pool2);
LABEL_18:
        *a3 = Pool2;
        return (unsigned int)v8;
      }
      SiLogMessage(4, L"Disambiguation of system device failed. Status: %x", (unsigned int)EspFromFirmware);
      v8 = -1073740719;
    }
    else
    {
      v8 = -1073740718;
    }
  }
LABEL_3:
  SiLogMessage(4, L"GetEfiSystemDevice Failed. Status: %x", (unsigned int)v8);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v8;
}
