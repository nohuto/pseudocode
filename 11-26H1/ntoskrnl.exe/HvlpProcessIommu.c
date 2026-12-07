/*
 * XREFs of HvlpProcessIommu
 * Callers:
 *     HvlQueryVsmProtectionInfo
 * Callees:
 *     __security_check_cookie
 *     KiGetCpuVendor
 *     ZwQuerySystemInformation
 */

bool HvlpProcessIommu()
{
  char v0; // bl
  int v1; // eax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  int SystemInformation; // [rsp+28h] [rbp-28h] BYREF
  __int64 v5; // [rsp+2Ch] [rbp-24h]
  __int64 v6; // [rsp+34h] [rbp-1Ch]

  v5 = 1LL;
  v0 = 0;
  v6 = 0LL;
  SystemInformation = 1094930505;
  ReturnLength = 20;
  v1 = KiGetCpuVendor() - 1;
  if ( v1 )
  {
    if ( v1 != 1 )
    {
      return v0;
    }
    HIDWORD(v5) = 1380011332;
  }
  else
  {
    HIDWORD(v5) = 1397904969;
  }
  if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, &SystemInformation, ReturnLength, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    return ReturnLength != 0;
  }
  return v0;
}
