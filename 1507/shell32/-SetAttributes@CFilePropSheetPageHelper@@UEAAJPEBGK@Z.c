/*
 * XREFs of ?SetAttributes@CFilePropSheetPageHelper@@UEAAJPEBGK@Z @ 0x18031B4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::SetAttributes(
        CFilePropSheetPageHelper *this,
        const unsigned __int16 *a2,
        DWORD a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !SetFileAttributesW(a2, a3) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
