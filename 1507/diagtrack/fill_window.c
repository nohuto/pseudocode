/*
 * XREFs of fill_window @ 0x1800C31FC
 * Callers:
 *     deflate_stored @ 0x1800C33C0 (deflate_stored.c)
 *     deflate_fast @ 0x1800C3570 (deflate_fast.c)
 *     deflate_slow @ 0x1800C3920 (deflate_slow.c)
 * Callees:
 *     adler32 @ 0x1800C5578 (adler32.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int16 __fastcall fill_window(__int64 *a1)
{
  size_t v1; // rbp
  unsigned int v3; // edx
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rax
  _WORD *v8; // r8
  __int16 v9; // ax
  unsigned int v10; // edx
  int v11; // r9d
  _WORD *v12; // r8
  unsigned int v13; // edx
  __int64 v14; // rsi
  void *v15; // r15
  unsigned int v16; // r14d
  unsigned int v17; // r9d
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // r8d

  v1 = *((unsigned int *)a1 + 14);
  do
  {
    v3 = *((_DWORD *)a1 + 35);
    LODWORD(v4) = *((_DWORD *)a1 + 37);
    v5 = *((_DWORD *)a1 + 20) - v3 - v4;
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        v5 = -2;
        goto LABEL_18;
      }
    }
    else if ( !v3 && !(_DWORD)v4 )
    {
      v5 = v1;
      goto LABEL_18;
    }
    if ( v3 >= (int)v1 + *((_DWORD *)a1 + 14) - 262 )
    {
      memcpy_0((void *)a1[9], (const void *)(a1[9] + v1), v1);
      v6 = *((unsigned int *)a1 + 27);
      v7 = a1[12];
      *((_DWORD *)a1 + 36) -= v1;
      *((_DWORD *)a1 + 35) -= v1;
      *((_DWORD *)a1 + 31) -= v1;
      v8 = (_WORD *)(v7 + 2 * v6);
      do
      {
        v9 = 0;
        v10 = (unsigned __int16)*--v8;
        if ( v10 >= (unsigned int)v1 )
          v9 = v10 - v1;
        *v8 = v9;
        LODWORD(v6) = v6 - 1;
      }
      while ( (_DWORD)v6 );
      v11 = v1;
      v12 = (_WORD *)(a1[11] + 2 * v1);
      do
      {
        LOWORD(v4) = 0;
        v13 = (unsigned __int16)*--v12;
        if ( v13 >= (unsigned int)v1 )
          LOWORD(v4) = v13 - v1;
        *v12 = v4;
        --v11;
      }
      while ( v11 );
      v5 += v1;
    }
LABEL_18:
    v14 = *a1;
    if ( !*(_DWORD *)(*a1 + 8) )
      break;
    LODWORD(v4) = *(_DWORD *)(v14 + 8);
    v15 = (void *)(a1[9] + *((unsigned int *)a1 + 35) + (unsigned __int64)*((unsigned int *)a1 + 37));
    v16 = v4;
    if ( (unsigned int)v4 > v5 )
      v16 = v5;
    if ( v16 )
    {
      *(_DWORD *)(v14 + 8) = v4 - v16;
      if ( !*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL) )
        *(_DWORD *)(v14 + 76) = adler32(*(unsigned int *)(v14 + 76), *(_QWORD *)v14, v16);
      LOWORD(v4) = (unsigned __int16)memcpy_0(v15, *(const void **)v14, v16);
      *(_QWORD *)v14 += v16;
      *(_DWORD *)(v14 + 12) += v16;
    }
    *((_DWORD *)a1 + 37) += v16;
    v17 = *((_DWORD *)a1 + 37);
    if ( v17 >= 3 )
    {
      v4 = *((unsigned int *)a1 + 35);
      v18 = a1[9];
      v19 = *((_DWORD *)a1 + 30);
      v20 = *(unsigned __int8 *)(v4 + v18);
      *((_DWORD *)a1 + 26) = v20;
      LODWORD(v4) = *(unsigned __int8 *)((unsigned int)(v4 + 1) + v18);
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (v4 ^ (v20 << v19));
    }
    if ( v17 >= 0x106 )
      break;
    v4 = *a1;
  }
  while ( *(_DWORD *)(*a1 + 8) );
  return v4;
}
