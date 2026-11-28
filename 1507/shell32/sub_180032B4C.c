/*
 * XREFs of sub_180032B4C @ 0x180032B4C
 * Callers:
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x180032980 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 *     ?RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180032AE8 (-RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180032B4C(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r10
  __int16 v8; // r9

  result = 0LL;
  if ( !a2 )
    goto LABEL_8;
  v7 = a4 - (_QWORD)a1;
  do
  {
    if ( !a5 )
      break;
    v8 = *(_WORD *)((char *)a1 + v7);
    if ( !v8 )
      break;
    *a1 = v8;
    --a5;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
  {
LABEL_8:
    --a1;
    result = 2147483653LL;
  }
  *a1 = 0;
  return result;
}
