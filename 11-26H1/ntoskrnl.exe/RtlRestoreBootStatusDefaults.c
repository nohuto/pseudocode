/*
 * XREFs of RtlRestoreBootStatusDefaults
 * Callers:
 *     PopBootStatRestoreDefaults
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlGetNtProductType
 *     RtlpRecordBootStatusData
 *     ZwWriteFile
 */

NTSTATUS RtlRestoreBootStatusDefaults(HANDLE FileHandle)
{
  char v2; // cl
  __int64 v3; // rax
  int v4; // edx
  _OWORD *v5; // rcx
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-B0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _NT_PRODUCT_TYPE NtProductType[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v10; // [rsp+80h] [rbp-80h]
  __int128 v11; // [rsp+90h] [rbp-70h]
  __int128 v12; // [rsp+A0h] [rbp-60h]
  __int128 v13; // [rsp+B0h] [rbp-50h]
  __int128 v14; // [rsp+C0h] [rbp-40h]
  __int128 v15; // [rsp+D0h] [rbp-30h]
  __int128 v16; // [rsp+E0h] [rbp-20h]
  __int128 v17; // [rsp+F0h] [rbp-10h]
  __int128 v18; // [rsp+100h] [rbp+0h]
  __int128 v19; // [rsp+110h] [rbp+10h]
  __int128 v20; // [rsp+120h] [rbp+20h]
  __int64 v21; // [rsp+130h] [rbp+30h]

  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  memset_0(&NtProductType[1], 0, 0xC4uLL);
  NtProductType[0] = 200;
  RtlGetNtProductType(&NtProductType[1]);
  v2 = 0;
  *(_WORD *)((char *)&NtProductType[2] + 1) = 286;
  v3 = 0LL;
  BYTE1(v12) = 1;
  HIBYTE(NtProductType[2]) = 0;
  DWORD2(v20) = 0;
  do
  {
    v2 -= *((_BYTE *)NtProductType + v3++);
  }
  while ( v3 != 200 );
  BYTE2(v12) = v2;
  ByteOffset.QuadPart = 0LL;
  RtlpRecordBootStatusData(0, (__int64)NtProductType, 0LL, 200LL);
  v4 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, NtProductType, 0xC8u, &ByteOffset, 0LL);
  if ( v4 >= 0 )
  {
    if ( BootStatFileHandleAcquired )
    {
      if ( BootStatFileHandle == FileHandle )
      {
        v5 = BootStatDataCache;
        if ( BootStatDataCache )
        {
          *(_OWORD *)BootStatDataCache = *(_OWORD *)NtProductType;
          v5[1] = v10;
          v5[2] = v11;
          v5[3] = v12;
          v5[4] = v13;
          v5[5] = v14;
          v5[6] = v15;
          v5[7] = v16;
          v5[8] = v17;
          v5[9] = v18;
          v5[10] = v19;
          v5[11] = v20;
          *((_QWORD *)v5 + 24) = v21;
        }
      }
    }
  }
  return v4;
}
