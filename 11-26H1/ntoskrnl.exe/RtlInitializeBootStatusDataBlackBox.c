/*
 * XREFs of RtlInitializeBootStatusDataBlackBox
 * Callers:
 *     PoClearTransitionMarker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlpRecordBootStatusData
 *     ZwReadFile
 */

__int64 __fastcall RtlInitializeBootStatusDataBlackBox(HANDLE FileHandle)
{
  NTSTATUS v2; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-108h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-100h] BYREF
  _BYTE Buffer[208]; // [rsp+70h] [rbp-E8h] BYREF

  IoStatusBlock = 0LL;
  memset_0(Buffer, 0, 0xC8uLL);
  ByteOffset.QuadPart = 0LL;
  v2 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0xC8u, &ByteOffset, 0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlpRecordBootStatusData(0, (__int64)Buffer, 0LL, 200LL);
    if ( v2 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v2;
}
