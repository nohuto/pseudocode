/*
 * XREFs of GetNamedPipeInfo @ 0x1800BFF70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall GetNamedPipeInfo(
        HANDLE hNamedPipe,
        LPDWORD lpFlags,
        LPDWORD lpOutBufferSize,
        LPDWORD lpInBufferSize,
        LPDWORD lpMaxInstances)
{
  int v8; // eax
  DWORD v10; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-68h] BYREF
  _BYTE FileInformation[8]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-50h]
  DWORD v14; // [rsp+50h] [rbp-48h]
  DWORD v15; // [rsp+58h] [rbp-40h]
  char v16; // [rsp+64h] [rbp-34h]

  v8 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, FileInformation, 0x28u, FilePipeLocalInformation);
  if ( v8 >= 0 )
  {
    if ( lpFlags )
      *lpFlags = (4 * (FileInformation[0] & 2)) | v16 & 1 | (4 * (FileInformation[0] & 1));
    if ( lpOutBufferSize )
      *lpOutBufferSize = v15;
    if ( lpInBufferSize )
      *lpInBufferSize = v14;
    if ( lpMaxInstances )
    {
      v10 = v13;
      if ( v13 >= 0xFF )
        v10 = 255;
      *lpMaxInstances = v10;
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v8);
    return 0;
  }
}
