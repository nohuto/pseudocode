/*
 * XREFs of ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x18001E554
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803D2A90 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CLastWriteTimeManager::UpdateLastWriteTimeIfNecessary(
        const FILETIME *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v6; // rdx
  HANDLE FileW; // rdi
  __int64 v8; // rcx
  int Error; // ebx
  _BYTE FileInformation[20]; // [rsp+40h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+54h] [rbp-34h] BYREF

  if ( LOBYTE(this->dwLowDateTime) )
  {
    memset_0(FileInformation, 0, 0x24uLL);
    if ( GetFileAttributesExW(a2, GetFileExInfoStandard, FileInformation) )
    {
      v6 = ((unsigned __int64)this[3].dwHighDateTime << 32) + this[3].dwLowDateTime + 20000000LL;
      this[3].dwLowDateTime += 20000000;
      this[3].dwHighDateTime = HIDWORD(v6);
      if ( CompareFileTime(&FileTime1, this + 3) < 0 )
      {
        FileW = CreateFileW(a2, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
        if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( SetFileTime(FileW, 0LL, 0LL, this + 3) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
          CloseHandle(FileW);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          Template_zq(v8, &TileManagement_AppTileInfo_Increment_LastWriteTime, a3, (unsigned int)Error);
      }
    }
  }
}
