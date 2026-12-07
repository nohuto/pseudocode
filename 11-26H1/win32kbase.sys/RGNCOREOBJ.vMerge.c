/*
 * XREFs of ?vMerge@RGNCOREOBJ@@CAXPEBU_INDEX_LONG@@KPEBU_SPAN@@KPEAJJ@Z
 * Callers:
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 * Callees:
 *     <none>
 */

void __fastcall RGNCOREOBJ::vMerge(
        const struct _INDEX_LONG *a1,
        int a2,
        const struct _SPAN *a3,
        unsigned int a4,
        int *a5,
        int a6)
{
  const struct _INDEX_LONG *v6; // r11
  int v7; // ebx
  const struct _SPAN *v8; // r9
  const struct _INDEX_LONG *v9; // r10
  int *v12; // r14
  const struct _SPAN *v13; // rbp
  const struct _INDEX_LONG *v14; // rdi
  int v15; // edx
  int *v16; // rsi
  int v17; // eax
  int v18; // eax
  const struct _SPAN *v19; // rdx
  int v20; // eax

  v6 = a1;
  v7 = 2 * (a6 / 2);
  v8 = (const struct _SPAN *)((char *)a3 + 8 * a4);
  v9 = (const struct _INDEX_LONG *)((char *)a1 + 4 * (a2 & 0xFFFFFFFE));
  if ( a1 < v9 )
  {
    do
    {
      v12 = a5;
      v13 = a3;
      v14 = v6;
      if ( a3 >= v8 )
      {
        goto LABEL_11;
      }
      if ( v7 < 0 )
      {
        break;
      }
      v15 = *(_DWORD *)a3;
      v16 = a5 + 1;
      v17 = *(_DWORD *)v6;
      if ( *(_DWORD *)v6 >= *(_DWORD *)a3 )
      {
        a3 = (const struct _SPAN *)((char *)a3 + 8);
        a5 += 2;
        v14 = v13;
      }
      else
      {
        v6 = (const struct _INDEX_LONG *)((char *)v6 + 8);
        a5 += 2;
      }
      if ( v17 >= v15 )
      {
        v17 = v15;
      }
      v7 -= 2;
      *v12 = v17;
      *v16 = *((_DWORD *)v14 + 1);
    }
    while ( v6 < v9 );
    while ( v6 < v9 )
    {
LABEL_11:
      if ( v7 < 2 )
      {
        break;
      }
      v18 = *(_DWORD *)v6;
      v6 = (const struct _INDEX_LONG *)((char *)v6 + 4);
      *a5++ = v18;
      --v7;
    }
  }
  while ( a3 < v8 )
  {
    v19 = a3;
    if ( v7 < 2 )
    {
      break;
    }
    v20 = *(_DWORD *)a3;
    a3 = (const struct _SPAN *)((char *)a3 + 8);
    *a5 = v20;
    a5[1] = *((_DWORD *)v19 + 1);
    a5 += 2;
    v7 -= 2;
  }
}
