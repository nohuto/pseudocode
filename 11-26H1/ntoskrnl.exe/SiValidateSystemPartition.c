/*
 * XREFs of SiValidateSystemPartition
 * Callers:
 *     SiGetBootDeviceName
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 *     SiGetDiskPartitionInformation
 *     SiIssueSynchronousIoctl
 */

__int64 __fastcall SiValidateSystemPartition(const WCHAR *a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  int DiskPartitionInformation; // ebx
  _DWORD v9[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE Buf1[112]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v12; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v13; // [rsp+E0h] [rbp-20h]
  __int64 v14; // [rsp+F0h] [rbp-10h]

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  memset_0(v9, 0, 0x90uLL);
  memset(v11, 0, 12);
  DiskPartitionInformation = SiGetDiskPartitionInformation(a1, v9);
  if ( DiskPartitionInformation >= 0 )
  {
    if ( a2 && v9[0] != *a2 )
    {
      return (unsigned int)-1073741823;
    }
    DiskPartitionInformation = -1073741823;
    if ( v9[0] == 1 )
    {
      if ( memcmp(Buf1, &PARTITION_SYSTEM_GUID, 0x10uLL) )
      {
        return (unsigned int)DiskPartitionInformation;
      }
    }
    else if ( v9[0] || !Buf1[1] )
    {
      return (unsigned int)DiskPartitionInformation;
    }
    DiskPartitionInformation = 0;
    if ( a5 )
    {
      v14 = 0LL;
      memset(v11, 0, 12);
      v12 = 0LL;
      v13 = 0LL;
      DiskPartitionInformation = SiIssueSynchronousIoctl(a1, 0x2D1400u, v11, 0xCu, &v12, 0x28u);
      if ( DiskPartitionInformation >= 0 )
      {
        if ( BYTE10(v12) )
        {
          return (unsigned int)-1073741436;
        }
      }
    }
  }
  return (unsigned int)DiskPartitionInformation;
}
