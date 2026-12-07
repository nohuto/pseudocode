/*
 * XREFs of IoCheckEaBufferValidity
 * Callers:
 *     IopCreateFile
 *     NtSetEaFile
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall IoCheckEaBufferValidity(PFILE_FULL_EA_INFORMATION EaBuffer, ULONG EaLength, PULONG ErrorOffset)
{
  int v3; // r10d
  PFILE_FULL_EA_INFORMATION v4; // r9
  __int64 EaNameLength; // rcx
  int v6; // r11d
  __int64 NextEntryOffset; // rcx

  v3 = (int)EaBuffer;
  v4 = EaBuffer;
  if ( EaLength > 0x7FFFFFFF )
  {
    *ErrorOffset = 0;
  }
  else
  {
    while ( EaLength >= 8 )
    {
      EaNameLength = v4->EaNameLength;
      v6 = EaNameLength + v4->EaValueLength;
      if ( EaLength < v6 + 9 || v4->EaName[EaNameLength] )
      {
        break;
      }
      NextEntryOffset = v4->NextEntryOffset;
      if ( !(_DWORD)NextEntryOffset )
      {
        return 0;
      }
      if ( ((v6 + 12) & 0xFFFFFFFC) != (_DWORD)NextEntryOffset
        || (int)NextEntryOffset < 0
        || EaLength < (unsigned int)NextEntryOffset )
      {
        break;
      }
      EaLength -= NextEntryOffset;
      v4 = (PFILE_FULL_EA_INFORMATION)((char *)v4 + NextEntryOffset);
    }
    *ErrorOffset = (_DWORD)v4 - v3;
  }
  return STATUS_EA_LIST_INCONSISTENT;
}
