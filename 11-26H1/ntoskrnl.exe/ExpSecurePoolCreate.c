/*
 * XREFs of ExpSecurePoolCreate
 * Callers:
 *     ExCreatePool
 * Callees:
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 */

__int64 __fastcall ExpSecurePoolCreate(int a1, __int64 a2)
{
  __int128 v3; // xmm6
  _OWORD *v4; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 2 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = 0LL;
  *(_WORD *)((char *)&v5 + 1) = 1;
  LOBYTE(v5) = 3;
  v3 = v5;
  v4 = (_OWORD *)RtlpHpMetadataAlloc(0x10uLL, 0x10uLL, 0, (__int64)&v5);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  v5 = v3;
  *v4 = 0LL;
  *(_DWORD *)v4 = -1381122884;
  RtlpHpMetadataFree((unsigned __int64)v4, (__int64)&v5);
  return 3221225659LL;
}
