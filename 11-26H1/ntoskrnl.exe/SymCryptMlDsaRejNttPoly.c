/*
 * XREFs of SymCryptMlDsaRejNttPoly
 * Callers:
 *     SymCryptMlDsaExpandA
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptShake128Append
 *     SymCryptShake128Init
 *     SymCryptShake256Extract
 */

__int64 __fastcall SymCryptMlDsaRejNttPoly(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  __int64 v7; // rbx
  unsigned int v9; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v10[240]; // [rsp+30h] [rbp-118h] BYREF

  v6 = 0;
  memset_0(v10, 0, sizeof(v10));
  SymCryptShake128Init((__int64)v10);
  SymCryptShake128Append((__int64)v10, a1, a2);
  v7 = 0LL;
  v9 = 0;
  while ( v6 < 0x12A )
  {
    SymCryptShake256Extract((__int64)v10, &v9, 3uLL, 0);
    BYTE2(v9) &= ~0x80u;
    ++v6;
    if ( v9 < 0x7FE001 )
    {
      *(_DWORD *)(a3 + 4 * v7) = v9;
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= 0x100 )
      {
        return 0LL;
      }
    }
  }
  return 32776LL;
}
