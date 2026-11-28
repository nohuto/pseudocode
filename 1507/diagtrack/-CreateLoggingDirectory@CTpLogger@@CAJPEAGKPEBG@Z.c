/*
 * XREFs of ?CreateLoggingDirectory@CTpLogger@@CAJPEAGKPEBG@Z @ 0x1800C91D0
 * Callers:
 *     ?StartSession@CTpLogger@@QEAAJPEBG@Z @ 0x1800C92A8 (-StartSession@CTpLogger@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpLogger::CreateLoggingDirectory(wchar_t *Destination, __int64 a2, const unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // rax
  DWORD TempPathW; // eax
  signed int LastError; // ecx

  if ( a3 )
  {
    if ( wcscpy_s(Destination, 0x104uLL, a3) )
      return 2147942522LL;
    v5 = -1LL;
    do
      ++v5;
    while ( Destination[v5] );
    if ( Destination[(int)v5 - 1] != 92 )
    {
      if ( (unsigned int)(v5 + 1) >= 0x104 )
        return 2147942522LL;
      *(_DWORD *)&Destination[(int)v5] = 92;
    }
LABEL_9:
    if ( CreateDirectoryW((LPCWSTR)Destination, 0LL) || GetLastError() == 183 )
      return 0LL;
    goto LABEL_13;
  }
  TempPathW = GetTempPathW(0x104u, (LPWSTR)Destination);
  if ( TempPathW )
  {
    if ( TempPathW >= 0x104 )
      return 2147942522LL;
    if ( wcscat_s(Destination, 0x104uLL, L"TpLogger\\") )
      return 2147500037LL;
    goto LABEL_9;
  }
LABEL_13:
  LastError = GetLastError();
  result = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    return (unsigned int)LastError;
  return result;
}
