/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x180310560
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHCompressFile @ 0x180329738 (SHCompressFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::CompressFile(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHCompressFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
