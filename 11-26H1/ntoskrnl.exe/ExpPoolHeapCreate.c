/*
 * XREFs of ExpPoolHeapCreate
 * Callers:
 *     ExpPoolCreate
 * Callees:
 *     ExHeapLookasideSet
 *     KasanIsEnabled
 *     RtlHpEnvContextCreate
 *     RtlpDynamicLookasideInitialize
 *     RtlpHpHeapCreate
 *     RtlpHpHeapDestroy
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 */

__int64 __fastcall ExpPoolHeapCreate(int a1, __int64 a2, char a3, unsigned __int64 *a4)
{
  __int128 v5; // xmm6
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r10d
  unsigned __int64 v9; // rbx
  _DWORD *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(_OWORD *)RtlHpEnvContextCreate((__int64)&v15, a2, a1, a3, 0);
  v15 = v5;
  v9 = RtlpHpHeapCreate(v8, v6, v7, (char *)&v15, v14);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  if ( !(unsigned int)KasanIsEnabled() )
  {
    v15 = v5;
    v11 = (_DWORD *)RtlpHpMetadataAlloc(0x1040uLL, 0x1040uLL, 0, (__int64)&v15);
    v12 = (__int64)v11;
    if ( !v11 )
    {
      v13 = *(_QWORD *)(v9 + 56);
      if ( v13 )
      {
        v15 = v5;
        RtlpHpMetadataFree(v13, (__int64)&v15);
      }
      RtlpHpHeapDestroy(v9);
      return 3221225626LL;
    }
    RtlpDynamicLookasideInitialize(v11);
    ExHeapLookasideSet(v9, v12);
  }
  *a4 = v9;
  return 0LL;
}
