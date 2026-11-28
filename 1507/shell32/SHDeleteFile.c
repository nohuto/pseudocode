/*
 * XREFs of SHDeleteFile @ 0x1801EB60C
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180414400 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     SHFastDeleteFile @ 0x1801EB778 (SHFastDeleteFile.c)
 */

__int64 __fastcall SHDeleteFile(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = SHFastDeleteFile(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus != -1073741738 )
    {
      if ( LastNtStatus != -1073741535 )
        return v2;
      FileAttributesW = GetFileAttributesW(lpFileName);
      if ( FileAttributesW != -1 && (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
          v2 = SHFastDeleteFile(lpFileName);
        v6 = RtlGetLastNtStatus();
        if ( v2 )
          goto LABEL_4;
        if ( v6 != -1073741535 )
          return v2;
      }
      SetLastError(0x20u);
      return v2;
    }
    v2 = 1;
  }
LABEL_4:
  if ( !(unsigned int)IsNotifySuspended() )
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  return v2;
}
