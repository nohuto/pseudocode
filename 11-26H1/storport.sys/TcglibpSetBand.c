/*
 * XREFs of TcglibpSetBand
 * Callers:
 *     TcglibSetBand
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     TcglibpSetTableColumns
 */

__int64 __fastcall TcglibpSetBand(int **a1, __int64 a2, unsigned int a3, int a4, int a5, char a6, char a7, __int64 a8)
{
  __int64 v8; // rdi
  int v11; // r9d
  int v12; // r9d
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int16 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // [rsp+20h] [rbp-E0h] BYREF
  char v20; // [rsp+21h] [rbp-DFh] BYREF
  char v21; // [rsp+22h] [rbp-DEh] BYREF
  char v22; // [rsp+23h] [rbp-DDh] BYREF
  __int16 v23; // [rsp+24h] [rbp-DCh] BYREF
  char v24; // [rsp+26h] [rbp-DAh]
  int v25; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+5Ch] [rbp-A4h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+68h] [rbp-98h]
  _DWORD v33[41]; // [rsp+6Ch] [rbp-94h]

  v8 = a3;
  v27 = 0LL;
  v23 = 240;
  v24 = -15;
  v25 = -251461392;
  v26 = 0LL;
  v11 = a4 - 1;
  if ( !v11 )
  {
    v19 = 0;
    goto LABEL_8;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v19 = 1;
LABEL_8:
    v21 = 0;
    goto LABEL_9;
  }
  if ( v12 != 1 )
  {
    return 3221225485LL;
  }
  v19 = 1;
  v21 = 1;
LABEL_9:
  if ( a5 == 1 )
  {
    v20 = 0;
    goto LABEL_15;
  }
  if ( a5 == 2 )
  {
    v20 = 1;
LABEL_15:
    v22 = 0;
    goto LABEL_16;
  }
  if ( a5 != 3 )
  {
    return 3221225485LL;
  }
  v20 = 1;
  v22 = 1;
LABEL_16:
  memset_0(&v28, 0, 0xC0uLL);
  if ( a8 )
  {
    v29 = 1;
    LODWORD(v26) = 2;
    v14 = 5;
    v28 = 2LL;
    v30 = 8;
    v31 = a8;
    v32 = 32;
    v33[0] = 16;
  }
  else
  {
    LODWORD(v26) = 5;
    v14 = 4;
  }
  *(__int64 *)((char *)&v28 + (a8 != 0 ? 0x20 : 0)) = 5LL;
  v15 = a8 != 0 ? 0x20 : 0;
  *(int *)((char *)&v29 + v15) = 1;
  *(int *)((char *)&v30 + v15) = 8;
  *(_DWORD *)((char *)&v33[-1] + v15) = 1;
  *(_DWORD *)((char *)v33 + v15) = 8;
  *(__int64 *)((char *)&v31 + v15) = (__int64)&v19;
  *(_QWORD *)((char *)&v33[1] + v15) = 6LL;
  *(_QWORD *)((char *)&v33[5] + v15) = &v20;
  *(_DWORD *)((char *)&v33[3] + v15) = 1;
  *(_DWORD *)((char *)&v33[4] + v15) = 8;
  *(_DWORD *)((char *)&v33[7] + v15) = 1;
  *(_DWORD *)((char *)&v33[8] + v15) = 8;
  *(_QWORD *)((char *)&v33[13] + v15) = &v21;
  *(_QWORD *)((char *)&v33[9] + v15) = 7LL;
  *(_DWORD *)((char *)&v33[11] + v15) = 1;
  *(_DWORD *)((char *)&v33[12] + v15) = 8;
  *(_DWORD *)((char *)&v33[15] + v15) = 1;
  *(_DWORD *)((char *)&v33[16] + v15) = 8;
  *(_QWORD *)((char *)&v33[21] + v15) = &v22;
  DWORD1(v26) = (a6 != 0) + 8;
  *(_QWORD *)((char *)&v33[17] + v15) = 8LL;
  *(_DWORD *)((char *)&v33[19] + v15) = 1;
  *(_DWORD *)((char *)&v33[20] + v15) = 8;
  *(_DWORD *)((char *)&v33[23] + v15) = 1;
  *(_DWORD *)((char *)&v33[24] + v15) = 8;
  if ( a6 )
  {
    v16 = &v23;
    v17 = 8LL * v14;
    if ( a7 )
    {
      v16 = (__int16 *)&v25;
    }
    *(&v28 + 4 * v14) = 9LL;
    *(&v29 + 8 * v14) = 1;
    *(&v30 + 8 * v14) = 8;
    *(&v31 + 4 * v14) = (__int64)v16;
    v33[8 * v14++ - 1] = (a7 != 0) + 3;
    v33[v17] = 1;
  }
  LODWORD(v27) = v14;
  *((_QWORD *)&v26 + 1) = &v28;
  if ( (_DWORD)v8 )
  {
    v18 = v8 + 0x80200030000LL;
  }
  else
  {
    v18 = 0x80200000001LL;
  }
  return TcglibpSetTableColumns(a1, a2, v18, (unsigned int *)&v26);
}
