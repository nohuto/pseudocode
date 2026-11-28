/*
 * XREFs of sub_18007006C @ 0x18007006C
 * Callers:
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x18006FFB8 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800AC080 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800AC104 (-StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007006C(_BYTE *a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r11d
  __int64 v6; // r10
  __int64 v8; // rbx
  char v9; // r9

  v5 = 0;
  v6 = 0LL;
  if ( !a2 )
    goto LABEL_10;
  v8 = a4 - (_QWORD)a1;
  do
  {
    if ( !a5 )
      break;
    v9 = a1[v8];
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
