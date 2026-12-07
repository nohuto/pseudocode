/*
 * XREFs of SmpGetVolumeDiskNumber
 * Callers:
 *     SmpCreateVolumeDescriptor
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpGetVolumeDiskNumber(void *a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK v4; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v5[8]; // [rsp+60h] [rbp-38h] BYREF

  memset(v5, 0, 28);
  v4 = 0LL;
  result = NtDeviceIoControlFile(a1, 0LL, 0LL, 0LL, &v4, 0x560000u, 0LL, 0, v5, 0x20u);
  if ( result >= 0 )
  {
    if ( v5[0] == 1 )
    {
      *a2 = v5[2];
      return 0;
    }
    else
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}
