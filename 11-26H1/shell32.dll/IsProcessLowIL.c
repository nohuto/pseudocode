/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z
 * Callers:
 *     ?IsLowMICProcess@@YAHXZ
 * Callees:
 *     GetTokenIL
 *     ResultFromKnownLastError
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  int TokenIL; // ebx
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  TokenHandle = 0LL;
  if ( OpenProcessToken(a1, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v3);
    CloseHandle(TokenHandle);
    if ( TokenIL >= 0 )
    {
      return v3 >= 0x2000;
    }
  }
  return (unsigned int)TokenIL;
}
