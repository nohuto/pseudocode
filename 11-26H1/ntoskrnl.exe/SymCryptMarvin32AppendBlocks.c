/*
 * XREFs of SymCryptMarvin32AppendBlocks
 * Callers:
 *     SymCryptMarvin32Append
 *     SymCryptMarvin32Result
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMarvin32AppendBlocks(int *a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  int v4; // r9d
  __int64 result; // rax
  _DWORD *v6; // rdx
  unsigned __int64 v7; // r8
  int v9; // ecx
  int v10; // r9d
  int v11; // r10d
  int v12; // r9d
  int v13; // ecx
  int v14; // r9d
  int v15; // r10d
  int v16; // r9d
  int v17; // ecx
  int v18; // r9d
  int v19; // r10d
  int v20; // r9d
  int v21; // ecx
  int v22; // r9d
  int v23; // r10d
  int v24; // r9d

  v3 = *a1;
  v4 = a1[1];
  result = a3 & 0xC;
  v6 = (_DWORD *)(result + a2);
  v7 = a3 & 0xFFFFFFFFFFFFFFF3uLL;
  switch ( result )
  {
    case 0LL:
      goto LABEL_6;
    case 4LL:
      goto LABEL_10;
    case 8LL:
      goto LABEL_9;
    case 12LL:
      while ( 1 )
      {
        v13 = v3 + *(v6 - 3);
        v14 = v13 ^ v4;
        v15 = __ROL4__(v13, 20) + v14;
        v16 = v15 ^ __ROL4__(v14, 9);
        v3 = v16 + __ROL4__(v15, 27);
        v4 = __ROL4__(v16, 19);
LABEL_9:
        v17 = v3 + *(v6 - 2);
        v18 = v17 ^ v4;
        v19 = __ROL4__(v17, 20) + v18;
        v20 = v19 ^ __ROL4__(v18, 9);
        v3 = v20 + __ROL4__(v19, 27);
        v4 = __ROL4__(v20, 19);
LABEL_10:
        v21 = v3 + *(v6 - 1);
        v22 = v21 ^ v4;
        v23 = __ROL4__(v21, 20) + v22;
        v24 = v23 ^ __ROL4__(v22, 9);
        v3 = v24 + __ROL4__(v23, 27);
        v4 = __ROL4__(v24, 19);
LABEL_6:
        if ( !v7 )
        {
          break;
        }
        v7 -= 16LL;
        v9 = v3 + *v6;
        v6 += 4;
        v10 = v9 ^ v4;
        v11 = __ROL4__(v9, 20) + v10;
        v12 = v11 ^ __ROL4__(v10, 9);
        v3 = v12 + __ROL4__(v11, 27);
        v4 = __ROL4__(v12, 19);
      }
      break;
  }
  *a1 = v3;
  a1[1] = v4;
  return result;
}
