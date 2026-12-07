/*
 * XREFs of MiGetHugeFreePageCount
 * Callers:
 *     MiHugeFreePagesMayExist
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetHugeFreePageCount(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  unsigned __int8 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx

  result = *(_QWORD *)(a1 + 17048);
  v4 = a3;
  if ( result )
  {
    result = 0LL;
    v5 = 0;
    if ( byte_140E2DAD8 )
    {
      v6 = a2 + 16 * v4;
      do
      {
        v7 = v5++;
        result += *(_QWORD *)(v6 + 8 * v7 + 13912);
      }
      while ( v5 < (unsigned __int8)byte_140E2DAD8 );
    }
  }
  return result;
}
