/*
 * XREFs of SaferpIsV2PolicyPresent
 * Callers:
 *     LdrpCodeAuthzCheckDllAllowedSrpV2
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenFile
 *     NtOpenKey
 *     NtQueryValueKey
 */

__int64 __fastcall SaferpIsV2PolicyPresent(_DWORD *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  NTSTATUS v4; // eax
  HANDLE v6; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+60h] [rbp-9h] BYREF
  int v12; // [rsp+64h] [rbp-5h]
  int v13; // [rsp+68h] [rbp-1h]
  int v14; // [rsp+6Ch] [rbp+3h]

  *a1 = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  v2 = NtOpenKey(&KeyHandle, 0x20119u, (POBJECT_ATTRIBUTES)&stru_180173F10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = NtQueryValueKey(
           KeyHandle,
           &stru_180173F40,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x50u,
           &ResultLength);
    if ( v4 >= 0 )
    {
      if ( v13 == 4 && v12 == 4 )
      {
        *a1 = v14 != 0;
      }
      goto LABEL_4;
    }
    if ( v4 != STATUS_TOO_LATE )
    {
LABEL_4:
      if ( !*a1 )
      {
        FileHandle = 0LL;
        IoStatusBlock = 0LL;
        if ( NtOpenFile(
               &FileHandle,
               SYNCHRONIZE,
               (POBJECT_ATTRIBUTES)&stru_180174ED8,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
               FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT) >= 0 )
        {
          v6 = FileHandle;
          *a1 = 1;
          NtClose(v6);
        }
      }
      goto LABEL_5;
    }
LABEL_15:
    *a1 = dword_1801C8620 != 0;
    goto LABEL_4;
  }
  if ( v2 == STATUS_TOO_LATE )
  {
    goto LABEL_15;
  }
  if ( v2 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_5:
    v3 = 0;
    dword_1801C8620 = *a1 != 0;
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return v3;
}
