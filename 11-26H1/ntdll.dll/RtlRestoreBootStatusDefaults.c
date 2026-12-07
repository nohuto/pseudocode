/*
 * XREFs of RtlRestoreBootStatusDefaults
 * Callers:
 *     RtlCreateBootStatusDataFile
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtPowerInformation
 *     NtWriteFile
 *     RtlGetNtProductType
 */

NTSTATUS RtlRestoreBootStatusDefaults(HANDLE FileHandle)
{
  char v2; // cl
  __int64 v3; // rax
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD InputBuffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  int Buffer; // [rsp+90h] [rbp-70h] BYREF
  _NT_PRODUCT_TYPE NtProductType; // [rsp+94h] [rbp-6Ch] BYREF
  __int16 v10; // [rsp+99h] [rbp-67h]
  char v11; // [rsp+9Bh] [rbp-65h]
  char v12; // [rsp+C1h] [rbp-3Fh]
  char v13; // [rsp+C2h] [rbp-3Eh]
  int v14; // [rsp+148h] [rbp+48h]

  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  memset_thunk_772440563353939046(&NtProductType, 0, 0xC4uLL);
  Buffer = 200;
  RtlGetNtProductType(&NtProductType);
  v2 = 0;
  v10 = 286;
  v3 = 0LL;
  v12 = 1;
  v11 = 0;
  v14 = 0;
  do
  {
    v2 -= *((_BYTE *)&Buffer + v3++);
  }
  while ( v3 != 200 );
  v13 = v2;
  ByteOffset.QuadPart = 0LL;
  InputBuffer[3] = 1LL;
  InputBuffer[0] = &Buffer;
  InputBuffer[1] = 200LL;
  InputBuffer[2] = 0LL;
  NtPowerInformation(0x5Eu, InputBuffer, 0x20u, 0LL, 0);
  return NtWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 0xC8u, &ByteOffset, 0LL);
}
