/*
 * XREFs of ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1803524B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 */

__int64 __fastcall CMountPointRename::Rename(
        CMountPointRename *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( SetVolumeLabelW(a2, a3) )
    SHChangeNotify(0x20000, 5u, a2, a2);
  else
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
