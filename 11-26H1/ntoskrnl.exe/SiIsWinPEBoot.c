/*
 * XREFs of SiIsWinPEBoot
 * Callers:
 *     SiGetFirmwareSystemPartition
 *     SiGetSystemDisk
 *     SiIsWinPeHardDiskZeroUfdBoot
 * Callees:
 *     ExFreePoolWithTag
 *     SiGetRegistryValue
 *     wcsstr
 */

bool __fastcall SiIsWinPEBoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  ULONG v6; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  Str = 0LL;
  v6 = 0;
  v4 = 0;
  if ( (int)SiGetRegistryValue(
              a1,
              L"SystemStartOptions",
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              a4,
              &Str,
              &v6) >= 0 )
  {
    v4 = wcsstr(Str, L"MININT") != 0LL;
    ExFreePoolWithTag(Str, 0);
  }
  return v4;
}
