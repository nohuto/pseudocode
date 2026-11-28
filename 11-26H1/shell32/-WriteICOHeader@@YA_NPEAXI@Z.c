/*
 * XREFs of ?WriteICOHeader@@YA_NPEAXI@Z @ 0x180586D34
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180586E00 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     WriteFile_0 @ 0x1802ACF98 (WriteFile_0.c)
 */

char __fastcall WriteICOHeader(HANDLE hFile, __int16 a2)
{
  char v4; // bl
  __int16 Buffer; // [rsp+60h] [rbp+30h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+68h] [rbp+38h] BYREF

  NumberOfBytesWritten = 0;
  Buffer = 0;
  v4 = 0;
  if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
  {
    if ( NumberOfBytesWritten == 2 )
    {
      Buffer = 1;
      if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
      {
        if ( NumberOfBytesWritten == 2 )
        {
          Buffer = a2;
          if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
            return NumberOfBytesWritten == 2;
        }
      }
    }
  }
  return v4;
}
