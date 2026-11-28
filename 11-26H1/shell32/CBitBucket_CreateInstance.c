/*
 * XREFs of CBitBucket_CreateInstance @ 0x18007A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180079D00 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x180079D48 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x18007BB80 (--0CBitBucket@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucket_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  int inited; // edi
  CBitBucket *v6; // rax
  void **v7; // rax
  void **v8; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
  {
    v7 = (void **)CBitBucket::CBitBucket(v6);
    v8 = v7;
    if ( v7 )
    {
      inited = CBitBucket::_InitRecycleBin(v7);
      if ( inited >= 0 )
        inited = QISearch(v8, &stru_1805EFC10, a2, a3);
      CBitBucket::Release((CBitBucket *)v8);
    }
  }
  return (unsigned int)inited;
}
