/*
 * XREFs of CmpEnumerateKcbCacheBucket
 * Callers:
 *     CmpEnumerateAllOpenSubKeys
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall CmpEnumerateKcbCacheBucket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax

  for ( result = *(_QWORD *)(a2 + 16); result; result = v9 )
  {
    v7 = *(unsigned __int16 *)(result - 4);
    v8 = *(unsigned __int16 *)(a1 + 12);
    v9 = *(_QWORD *)(result + 8);
    if ( (unsigned __int16)v8 < (unsigned __int16)v7 )
    {
      v10 = result - 16;
      v11 = result - 16;
      do
      {
        v11 = *(_QWORD *)(v11 + 72);
        --v7;
      }
      while ( v7 != v8 );
      if ( v11 == a1 )
      {
        result = guard_dispatch_icall_no_overrides(v10, a4);
        if ( (_DWORD)result )
        {
          break;
        }
      }
    }
  }
  return result;
}
