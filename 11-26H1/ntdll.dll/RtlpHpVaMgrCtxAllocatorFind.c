/*
 * XREFs of RtlpHpVaMgrCtxAllocatorFind
 * Callers:
 *     RtlpHpAllocVA
 *     RtlpHpVaMgrCtxAllocatorReference
 * Callees:
 *     RtlpHpVaMgrCtxAllocatorCompare
 */

__int64 __fastcall RtlpHpVaMgrCtxAllocatorFind(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // r11
  __int64 v5; // r10
  unsigned int v6; // edi
  __int64 v9; // rax

  v4 = 0LL;
  v5 = a1 + 2160;
  v6 = 0;
  while ( v6 < *(_DWORD *)(a1 + 2156) )
  {
    if ( *(_QWORD *)(v5 + 24) )
    {
      if ( RtlpHpVaMgrCtxAllocatorCompare(v5, a2, a3) )
      {
        return v5;
      }
      ++v6;
    }
    else
    {
      v9 = v5;
      if ( v4 )
      {
        v9 = v4;
      }
      v4 = v9;
    }
    v5 += 48LL;
  }
  if ( !v4 && *(_DWORD *)(a1 + 2156) < 0xFFu )
  {
    v4 = a1 + 48LL * *(unsigned int *)(a1 + 2156) + 2160;
  }
  if ( a4 )
  {
    *a4 = v4;
  }
  return 0LL;
}
