/*
 * XREFs of CMFGetFileSizeEx
 * Callers:
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 * Callees:
 *     __security_check_cookie
 *     ZwQueryInformationFile
 */

unsigned int __fastcall CMFGetFileSizeEx(void *a1, _QWORD *a2)
{
  unsigned int result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  result = ZwQueryInformationFile(a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( result >> 30 != 3 )
  {
    *a2 = *((_QWORD *)&FileInformation + 1);
    return 0;
  }
  return result;
}
