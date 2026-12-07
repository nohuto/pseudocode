/*
 * XREFs of GenerateRandomChars
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GenerateRandomChars(__int64 a1, unsigned int a2)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // r14d
  __int64 i; // r12
  HANDLE FileHandle; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-1h] BYREF
  _BYTE OutputBuffer[24]; // [rsp+A8h] [rbp+Fh] BYREF

  if ( !a1 || a2 >= 0x10 )
  {
    return 2147942487LL;
  }
  FileHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( NtOpenFile(
         &FileHandle,
         0x100001u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_ALERT) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  v4 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x390008u, 0LL, 0, OutputBuffer, 0x18u);
  NtClose(FileHandle);
  if ( v4 < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = 0;
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      *(_WORD *)(a1 + 2 * i) = a0123456789abcd[(((unsigned __int8)(1 << ((-3 * i) & 7)) & OutputBuffer[(unsigned __int64)(unsigned int)(5 * i) >> 3]) != 0) | ((OutputBuffer[(unsigned __int64)(unsigned int)(5 * i + 1) >> 3] & (unsigned __int8)(1 << ((1 - 3 * i) & 7))) != 0 ? 2 : 0) | ((OutputBuffer[(unsigned __int64)(unsigned int)(5 * i + 2) >> 3] & (unsigned __int8)(1 << ((2 - 3 * i) & 7))) != 0 ? 4 : 0) | ((OutputBuffer[(unsigned __int64)(unsigned int)(5 * i + 3) >> 3] & (unsigned __int8)(1 << ((3 - 3 * i) & 7))) != 0 ? 8 : 0) | (unsigned __int64)((OutputBuffer[(unsigned __int64)(unsigned int)(5 * i + 4) >> 3] & (unsigned __int8)(1 << ((-4 - 3 * i) & 7))) != 0 ? 0x10 : 0)];
    }
    *(_WORD *)(a1 + 2LL * (a2 - 1)) = 0;
  }
  return v5;
}
