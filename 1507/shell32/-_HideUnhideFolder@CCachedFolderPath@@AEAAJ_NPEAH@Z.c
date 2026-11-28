/*
 * XREFs of ?_HideUnhideFolder@CCachedFolderPath@@AEAAJ_NPEAH@Z @ 0x18002A7CC
 * Callers:
 *     ?UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x18002A8A0 (-UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z.c)
 *     ?HideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x1803D1A80 (-HideFolder@CCachedFolderPath@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCachedFolderPath::_HideUnhideFolder(LPCWSTR *this, char a2, int *a3)
{
  DWORD FileAttributesW; // edi
  __int64 result; // rax
  DWORD v8; // edx

  if ( a3 )
    *a3 = 0;
  FileAttributesW = GetFileAttributesW(this[2]);
  if ( FileAttributesW == -1 )
  {
    result = ResultFromKnownLastError();
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    result = 0LL;
  }
  if ( a2 )
    v8 = FileAttributesW | 2;
  else
    v8 = FileAttributesW & 0xFFFFFFFD;
  if ( v8 != FileAttributesW )
  {
    if ( SetFileAttributesW(this[2], v8) )
    {
      result = 0LL;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( (int)result < 0 )
        return result;
    }
    if ( a3 )
      *a3 = 1;
  }
  return result;
}
