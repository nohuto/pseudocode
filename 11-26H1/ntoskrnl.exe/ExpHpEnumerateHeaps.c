/*
 * XREFs of ExpHpEnumerateHeaps
 * Callers:
 *     ExpHeapInitPhase1
 *     ExpHpCompactionRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpHpEnumerateHeaps(int a1)
{
  unsigned int v1; // ebp
  int v2; // ebx
  int v3; // esi
  int i; // edi
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  _OWORD v8[4]; // [rsp+20h] [rbp-48h]

  v1 = 0;
  v8[0] = _mm_load_si128((const __m128i *)&_xmm);
  v2 = *((_DWORD *)v8 + 2 * a1);
  v3 = *((_DWORD *)v8 + 2 * a1 + 1);
  while ( v1 < dword_140E6C3B4 )
  {
    for ( i = v2; i <= v3; ++i )
    {
      v5 = *((_QWORD *)&unk_140E6C3C0 + 1048 * v1 + i);
      if ( v5 )
      {
        result = guard_dispatch_icall_no_overrides(v5, 0LL);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
    ++v1;
  }
  if ( v3 >= 3 )
  {
    v3 = 3;
  }
  while ( v2 <= v3 )
  {
    v7 = qword_140EEF3C0[v2];
    if ( v7 )
    {
      result = guard_dispatch_icall_no_overrides(v7, 0LL);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    ++v2;
  }
  return 0LL;
}
