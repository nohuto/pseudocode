/*
 * XREFs of PpmPerfResetHistory
 * Callers:
 *     PpmPerfRecordUtility
 *     PpmPerfResetHistoryAll
 *     PpmPerfResizeHistory
 * Callees:
 *     <none>
 */

void __fastcall PpmPerfResetHistory(__int64 a1)
{
  int *v1; // r11
  unsigned __int16 v3; // di
  int v4; // r10d
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned __int8 v8; // r8
  unsigned int v9; // eax
  unsigned __int8 v10; // si
  __int64 v11; // rdx
  int v12; // r9d
  __int64 v13; // rcx

  v1 = *(int **)(a1 + 32);
  if ( v1 )
  {
    v3 = *(_WORD *)(a1 + 40);
    v4 = *v1;
    v5 = v3;
    if ( !v3 )
    {
      v5 = 1;
    }
    v6 = 100 * *(_DWORD *)(a1 + 52);
    v7 = *(unsigned __int16 *)(a1 + 40);
    v8 = v6 / v5;
    if ( v8 > 0x64u )
    {
      v8 = 100;
    }
    if ( !v3 )
    {
      v7 = 1;
    }
    v9 = 100 * *(_DWORD *)(a1 + 56);
    v1[1] = 0;
    v1[3] = 0;
    v10 = v9 / v7;
    if ( v10 > 0x64u )
    {
      v10 = 100;
    }
    v11 = 0LL;
    v1[2] = v4 * v3;
    v12 = *(unsigned __int16 *)(a1 + 62);
    v1[4] = v12 * v4;
    v1[5] = v4 * v8;
    v1[6] = v4 * v10;
    for ( *(_OWORD *)(v1 + 7) = 0LL; (unsigned int)v11 < *v1; v1[v13 + 13] = 0 )
    {
      v13 = 3 * v11;
      HIWORD(v1[v13 + 11]) = 0;
      v11 = (unsigned int)(v11 + 1);
      LOWORD(v1[v13 + 11]) = v3;
      LOWORD(v1[v13 + 12]) = v12;
      BYTE2(v1[v13 + 12]) = v8;
      HIBYTE(v1[v13 + 12]) = v10;
    }
  }
}
