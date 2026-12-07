/*
 * XREFs of SymCryptMlDsaExpandMask
 * Callers:
 *     SymCryptMlDsaSignEx
 * Callees:
 *     __security_check_cookie
 *     SymCryptMlDsaPolyElementDecode
 *     SymCryptMlDsaVectorNTT
 *     SymCryptShake128Append
 *     SymCryptShake256Extract
 */

__int64 __fastcall SymCryptMlDsaExpandMask(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        __int16 a5,
        unsigned __int8 *a6)
{
  unsigned __int16 v6; // bp
  __int64 v11; // rbx
  unsigned __int8 v13[16]; // [rsp+20h] [rbp-2E8h] BYREF
  _BYTE v14[640]; // [rsp+30h] [rbp-2D8h] BYREF

  v6 = 0;
  if ( *a6 )
  {
    v11 = 32LL * *(unsigned __int8 *)(a1 + 26);
    do
    {
      *(_WORD *)v13 = a5 + v6;
      SymCryptShake128Append(a2, a3, a4);
      SymCryptShake128Append(a2, v13, 2uLL);
      SymCryptShake256Extract(a2, v14, v11 + 32, 1);
      SymCryptMlDsaPolyElementDecode(
        (__int64)v14,
        *(unsigned __int8 *)(a1 + 26) + 1,
        1 << *(_BYTE *)(a1 + 26),
        (__int64)&a6[((unsigned __int64)v6++ << 10) | 8]);
    }
    while ( v6 < *a6 );
  }
  return SymCryptMlDsaVectorNTT(a6);
}
