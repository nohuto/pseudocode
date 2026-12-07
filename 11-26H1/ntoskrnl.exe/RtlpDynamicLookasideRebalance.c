/*
 * XREFs of RtlpDynamicLookasideRebalance
 * Callers:
 *     ExHeapLookasideRebalance
 *     ExpPoolLookasideRebalance
 * Callees:
 *     __security_check_cookie
 *     qsort
 *     RtlpLookasideAdjustDepth
 */

void __fastcall RtlpDynamicLookasideRebalance(__int64 *a1)
{
  unsigned int v1; // esi
  size_t v3; // r11
  __int64 v4; // rbp
  __int64 v5; // rdi
  unsigned __int8 v6; // cf
  unsigned __int64 v7; // r9
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 i; // rdi
  unsigned int v12; // esi
  _DWORD Base[128]; // [rsp+20h] [rbp-238h] BYREF

  v1 = *((_DWORD *)a1 + 3);
  v3 = *((unsigned int *)a1 + 2);
  if ( (_DWORD)v3 )
  {
    v4 = *a1;
    v5 = 0LL;
    do
    {
      v6 = _bittest64(&v4, (unsigned int)v5);
      Base[2 * v5] = v5;
      v7 = (unsigned __int64)(unsigned int)v5 << 6;
      v8 = -1;
      if ( (unsigned int)v6 + *(_DWORD *)((char *)a1 + v7 + 84) - *(_DWORD *)((char *)a1 + v7 + 100) >= v6 )
      {
        v8 = v6 + *(_DWORD *)((char *)a1 + v7 + 84) - *(_DWORD *)((char *)a1 + v7 + 100);
      }
      v9 = -1;
      if ( v8 + *(_DWORD *)((char *)a1 + v7 + 92) - *(_DWORD *)((char *)a1 + v7 + 108) >= v8 )
      {
        v9 = v8 + *(_DWORD *)((char *)a1 + v7 + 92) - *(_DWORD *)((char *)a1 + v7 + 108);
      }
      Base[2 * v5 + 1] = v9;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (unsigned int)v3 );
  }
  qsort(Base, v3, 8uLL, (int (__cdecl *)(const void *, const void *))RtlpDynamicLookasideBucketCompare);
  v10 = 0LL;
  for ( i = 0LL; (unsigned int)v10 < v1; v10 = (unsigned int)(v10 + 1) )
  {
    if ( Base[2 * v10 + 1] >= 0x19u )
    {
      i |= 1LL << Base[2 * v10];
    }
  }
  v12 = 0;
  for ( *a1 = i; v12 < *((_DWORD *)a1 + 2); ++v12 )
  {
    RtlpLookasideAdjustDepth((__int64)&a1[8 * (unsigned __int64)v12 + 8], !_bittest64(&i, v12));
  }
}
