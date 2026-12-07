/*
 * XREFs of RtlpQueryTimeZoneKeyNameRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     wcsnlen
 */

__int64 __fastcall RtlpQueryTimeZoneKeyNameRoutine(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  size_t v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 result; // rax

  v7 = wcsnlen(a3, (unsigned __int64)a4 >> 1);
  v8 = *(unsigned __int16 *)(a6 + 2);
  if ( 2 * v7 + 2 <= v8 )
  {
    v9 = v7;
  }
  else
  {
    v9 = (v8 >> 1) - 1;
  }
  memmove(*(void **)(a6 + 8), a3, 2 * v9);
  *(_WORD *)(2 * v9 + *(_QWORD *)(a6 + 8)) = 0;
  result = 0LL;
  *(_WORD *)a6 = 2 * v9;
  return result;
}
