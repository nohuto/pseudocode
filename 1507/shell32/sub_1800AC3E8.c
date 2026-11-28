/*
 * XREFs of sub_1800AC3E8 @ 0x1800AC3E8
 * Callers:
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180017CEC (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180118BD8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802921CC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AC3E8(_WORD *a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r11d
  __int64 v6; // r10
  __int64 v8; // rbx
  __int16 v9; // r9

  v5 = 0;
  v6 = 0LL;
  if ( !a2 )
    goto LABEL_10;
  v8 = a4 - (_QWORD)a1;
  do
  {
    if ( !a5 )
      break;
    v9 = *(_WORD *)((char *)a1 + v8);
    if ( !v9 )
      break;
    *a1 = v9;
    --a5;
    ++a1;
    ++v6;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
  {
LABEL_10:
    --a1;
    v5 = -2147024774;
    --v6;
  }
  *a1 = 0;
  if ( a3 )
    *a3 = v6;
  return v5;
}
