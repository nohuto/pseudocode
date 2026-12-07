/*
 * XREFs of SmpOpenTargetFile
 * Callers:
 *     SmpCheckFolderForRedirections
 *     SmpForceDeleteTargetFile
 *     SmpProcessFileRenames
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SmpOpenTargetFile(HANDLE *a1, ACCESS_MASK a2, _OBJECT_ATTRIBUTES *a3, char a4, ULONG ShareAccess)
{
  NTSTATUS result; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  result = NtOpenFile(a1, a2, a3, &IoStatusBlock, ShareAccess, a4 != 0 ? 2113568 : 16416);
  if ( result >= 0 )
  {
    if ( NtQueryInformationFile(*a1, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation) < 0
      || (FileInformation & 0x400) == 0
      || (FileInformation & 0x2000000000000000LL) != 0 )
    {
      return 0;
    }
    else
    {
      NtClose(*a1);
      result = STATUS_CANT_WAIT;
      *a1 = 0LL;
    }
  }
  return result;
}
