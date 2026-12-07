/*
 * XREFs of ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 *     SHEncryptFile
 */

__int64 __fastcall CFilePropSheetPageHelper::EncryptFileW(
        CFilePropSheetPageHelper *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        HWND a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( !(unsigned int)SHEncryptFile(a2, a3, a4, (__int64)a5) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
