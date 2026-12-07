/*
 * XREFs of SymCryptMarvin32
 * Callers:
 *     HvpGenerateLogEntryChecksums
 *     HvpLogEntryCheckDataChecksum
 *     HvpLogEntryCheckHeaderChecksum
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMarvin32(int *a1, unsigned __int16 *a2, unsigned __int64 a3, _DWORD *a4)
{
  int v4; // r11d
  int v5; // r10d
  int v6; // ecx
  int v7; // r10d
  int v8; // eax
  int v9; // r10d
  int v10; // eax
  int v11; // eax
  int v12; // r10d
  int v13; // r11d
  int v14; // r10d
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  int v21; // ecx
  int v22; // r10d
  int v23; // r11d
  int v24; // r10d
  unsigned int v25; // ecx
  int v26; // ecx
  int v27; // r10d
  int v28; // r11d
  int v29; // r10d
  int v30; // ecx
  int v31; // r10d
  int v32; // r11d
  int v33; // r10d
  int v34; // ecx
  int v35; // r10d
  int v36; // r11d
  int v37; // r10d
  int v38; // r10d
  int v39; // ecx
  int v40; // r10d
  int v41; // eax
  int v42; // r10d
  __int64 result; // rax
  int v44; // ecx
  int v45; // r10d

  v4 = *a1;
  v5 = a1[1];
  while ( a3 > 7 )
  {
    v6 = v4 + *(_DWORD *)a2;
    v7 = v6 ^ v5;
    v8 = __ROL4__(v6, 20) + v7;
    v9 = v8 ^ __ROL4__(v7, 9);
    v10 = *((_DWORD *)a2 + 1) + __ROL4__(v8, 27);
    a2 += 4;
    v11 = v9 + v10;
    v12 = v11 ^ __ROL4__(v9, 19);
    v13 = __ROL4__(v11, 20) + v12;
    v14 = v13 ^ __ROL4__(v12, 9);
    v4 = v14 + __ROL4__(v13, 27);
    v5 = __ROL4__(v14, 19);
    a3 -= 8LL;
  }
  if ( !a3 )
  {
    goto LABEL_19;
  }
  v15 = a3 - 1;
  if ( !v15 )
  {
    goto LABEL_17;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_15;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
LABEL_18:
      v34 = v4 + *(_DWORD *)a2;
      v35 = v34 ^ v5;
      v36 = __ROL4__(v34, 20) + v35;
      v37 = v36 ^ __ROL4__(v35, 9);
      v4 = v37 + __ROL4__(v36, 27);
      v5 = __ROL4__(v37, 19);
LABEL_19:
      v25 = 128;
      goto LABEL_20;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          v21 = v4 + *(_DWORD *)a2;
          v22 = v21 ^ v5;
          v23 = __ROL4__(v21, 20) + v22;
          v24 = v23 ^ __ROL4__(v22, 9);
          v4 = v24 + __ROL4__(v23, 27);
          v5 = __ROL4__(v24, 19);
          a2 += 2;
          goto LABEL_13;
        }
        goto LABEL_18;
      }
      v26 = v4 + *(_DWORD *)a2;
      v27 = v26 ^ v5;
      v28 = __ROL4__(v26, 20) + v27;
      v29 = v28 ^ __ROL4__(v27, 9);
      v4 = v29 + __ROL4__(v28, 27);
      v5 = __ROL4__(v29, 19);
      a2 += 2;
LABEL_15:
      v25 = *a2 | 0x800000;
      goto LABEL_20;
    }
    v30 = v4 + *(_DWORD *)a2;
    v31 = v30 ^ v5;
    v32 = __ROL4__(v30, 20) + v31;
    v33 = v32 ^ __ROL4__(v31, 9);
    v4 = v33 + __ROL4__(v32, 27);
    v5 = __ROL4__(v33, 19);
    a2 += 2;
LABEL_17:
    v25 = *(unsigned __int8 *)a2 | 0x8000;
    goto LABEL_20;
  }
LABEL_13:
  v25 = *a2 | (*((unsigned __int8 *)a2 + 2) << 16) | 0x80000000;
LABEL_20:
  v38 = (v4 + v25) ^ v5;
  v39 = __ROL4__(v4 + v25, 20) + v38;
  v40 = v39 ^ __ROL4__(v38, 9);
  v41 = __ROL4__(v39, 27) + v40;
  v42 = v41 ^ __ROL4__(v40, 19);
  result = (unsigned int)__ROL4__(v41, 20);
  v44 = result + v42;
  v45 = (result + v42) ^ __ROL4__(v42, 9);
  a4[1] = __ROL4__(v45, 19);
  *a4 = v45 + __ROL4__(v44, 27);
  return result;
}
