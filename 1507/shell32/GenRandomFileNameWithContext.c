/*
 * XREFs of GenRandomFileNameWithContext @ 0x180501D28
 * Callers:
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1804591B0 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GenRandomFileNameWithContext(BYTE *pbBuffer, __int64 a2, HCRYPTPROV a3)
{
  signed int Error; // r8d
  unsigned __int64 v6; // r9

  if ( a2 )
  {
    if ( CryptGenRandom(a3, 2 * a2 - 2, pbBuffer) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v6 = 0LL;
    if ( a2 != 1 )
    {
      do
      {
        *(_WORD *)&pbBuffer[2 * v6] = a0123456789abcd_2[*(unsigned __int16 *)&pbBuffer[2 * v6] % 0x24u];
        ++v6;
      }
      while ( v6 < a2 - 1 );
    }
    *(_WORD *)&pbBuffer[2 * a2 - 2] = 0;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
