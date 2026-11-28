/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800D4914
 * Callers:
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D48E4 (-IsLowMICProcess@@YAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     GetTokenIL @ 0x1800D4998 (GetTokenIL.c)
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  signed int TokenIL; // ebx
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  if ( OpenProcessToken(a1, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle);
    CloseHandle(TokenHandle);
    if ( TokenIL >= 0 )
      return 0;
  }
  return (unsigned int)TokenIL;
}
