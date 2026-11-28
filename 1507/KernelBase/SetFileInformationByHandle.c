/*
 * XREFs of SetFileInformationByHandle @ 0x180066CB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     Win32Rename @ 0x180066D48 (Win32Rename.c)
 */

BOOL __stdcall SetFileInformationByHandle(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  FILE_INFORMATION_CLASS v5; // ecx
  DWORD v6; // eax
  int v7; // eax
  __int32 v9; // edx
  __int32 v10; // edx
  __int32 v11; // edx
  __int32 v12; // edx
  ULONG v13; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  if ( FileInformationClass == FileBasicInfo )
  {
    v5 = FileBasicInformation;
    v6 = 40;
    goto LABEL_3;
  }
  v9 = FileInformationClass - 3;
  if ( !v9 )
    return Win32Rename(hFile);
  v10 = v9 - 1;
  if ( !v10 )
  {
    v5 = FileDispositionInformation;
    v6 = 1;
    goto LABEL_3;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v5 = FileAllocationInformation;
    goto LABEL_11;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v5 = FileEndOfFileInformation;
LABEL_11:
    v6 = 8;
    goto LABEL_3;
  }
  if ( v12 != 6 || (v5 = FileIoPriorityHintInformation, v6 = 4, *(int *)lpFileInformation >= 3) )
  {
    v13 = 87;
    goto LABEL_18;
  }
LABEL_3:
  if ( v6 <= dwBufferSize )
  {
    v7 = NtSetInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v5);
    if ( v7 >= 0 )
      return 1;
    BaseSetLastNTError(v7);
    return 0;
  }
  v13 = 24;
LABEL_18:
  RtlSetLastWin32Error(v13);
  return 0;
}
