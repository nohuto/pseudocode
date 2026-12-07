/*
 * XREFs of ?WriteICOHeader@@YA_NPEAXI@Z
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     WriteFile_0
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
          {
            return NumberOfBytesWritten == 2;
          }
        }
      }
    }
  }
  return v4;
}
