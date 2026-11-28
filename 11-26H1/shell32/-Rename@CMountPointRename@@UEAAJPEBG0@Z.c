/*
 * XREFs of ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1805A4B80
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CMountPointRename::Rename(
        CMountPointRename *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx

  if ( SetVolumeLabelW(a2, a3) )
  {
    v4 = 0;
    SHChangeNotify(0x20000, 5u, a2, a2);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
