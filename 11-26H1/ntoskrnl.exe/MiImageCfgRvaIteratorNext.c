/*
 * XREFs of MiImageCfgRvaIteratorNext
 * Callers:
 *     MiImageCfgRvaIteratorFirst
 * Callees:
 *     <none>
 */

__int64 __fastcall MiImageCfgRvaIteratorNext(_DWORD *a1, unsigned int **a2, int *a3)
{
  int v3; // r9d
  unsigned int *v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rsi
  int v10; // ebp
  unsigned int v11; // edi
  unsigned int v12; // ebx
  char v13; // di
  unsigned __int8 v14; // al
  char v15; // bp
  int v16; // edi

  v3 = *((_DWORD *)a2 + 2);
  if ( !v3 )
  {
    return 0LL;
  }
  v6 = *a2;
  v7 = 0;
  v8 = 0;
  v9 = (unsigned int)a1[17];
  while ( 1 )
  {
    if ( !v3 )
    {
      goto LABEL_14;
    }
    v10 = a1[9];
    v11 = a1[8];
    *a3 = 0;
    v12 = *v6;
    if ( *v6 <= v8 || v12 >= v11 )
    {
      break;
    }
    v13 = 1;
    if ( v10 )
    {
      v13 = !(v10 & 1);
      if ( (v10 & 2) != 0 )
      {
        v13 |= 2u;
      }
    }
    if ( (unsigned int)v9 <= 4 )
    {
      v14 = 0;
LABEL_9:
      *a3 = 1;
      v15 = 0;
      v16 = 5;
      goto LABEL_10;
    }
    v14 = *((_BYTE *)v6 + 4);
    if ( (v14 & (unsigned __int8)v13) == 0 )
    {
      goto LABEL_9;
    }
    v15 = 1;
    v16 = 4;
LABEL_10:
    if ( (v14 & 2) != 0 )
    {
      *a3 = v16;
    }
    v6 = (unsigned int *)((char *)v6 + v9);
    --v3;
    if ( !v15 )
    {
      v7 = v12;
LABEL_14:
      *((_DWORD *)a2 + 2) = v3;
      *a2 = v6;
      return v7;
    }
    v8 = v12;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 14;
  return v7;
}
