/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1400BC728
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x140288B9C (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char NtfsTelemetryQueryVolumeNumaInfo()
{
  char result; // al
  __int64 v1; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v2[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v3; // [rsp+58h] [rbp-20h]
  __int64 v4; // [rsp+60h] [rbp-18h]

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_140099458 > *((__int64 *)&xmmword_140099448 + 1) )
  {
    qword_140099458 = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( result )
      {
        v1 = 0x1000000LL;
        v3 = &v1;
        v4 = 8LL;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1400961B8,
                 byte_140071EBE,
                 0LL,
                 0LL,
                 3u,
                 (PEVENT_DATA_DESCRIPTOR)v2);
      }
    }
  }
  return result;
}
