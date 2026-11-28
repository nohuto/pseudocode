/*
 * XREFs of MD5Update @ 0x1C004D8B8
 * Callers:
 *     desexpand128to192 @ 0x1C004D274 (desexpand128to192.c)
 *     MD5Final @ 0x1C004D7D8 (MD5Final.c)
 * Callees:
 *     TransformMD5 @ 0x1C0026690 (TransformMD5.c)
 */

char __fastcall MD5Update(unsigned int *a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  __int64 v8; // rax
  unsigned int v9; // r11d
  char *v10; // r8
  unsigned int v11; // edx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r9
  signed __int64 v14; // r8
  unsigned __int64 v15; // rbp
  int v16; // r8d
  char *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // rdx
  unsigned __int64 v21; // rbp
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  signed __int64 v24; // rcx

  v3 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  if ( v7 < 8 * a3 )
    ++a1[1];
  LODWORD(v8) = a3 >> 29;
  a1[1] += a3 >> 29;
  if ( v6 )
  {
    v9 = v6 + a3;
    if ( v6 + a3 >= 0x40 )
    {
      v10 = (char *)a1 + v6 + 24;
      v11 = 64 - v6;
      v12 = a2;
      if ( 64 - v6 >= 8 )
      {
        v13 = (unsigned __int64)v11 >> 3;
        do
        {
          v11 -= 8;
          *(_QWORD *)v10 = *v12++;
          v10 += 8;
          --v13;
        }
        while ( v13 );
      }
      if ( v11 )
      {
        v14 = v10 - (char *)v12;
        do
        {
          *((_BYTE *)v12 + v14) = *(_BYTE *)v12;
          v12 = (_QWORD *)((char *)v12 + 1);
          --v11;
        }
        while ( v11 );
      }
      a2 = (_DWORD *)((char *)a2 + 64 - v6);
      v3 = v9 - 64;
      LOBYTE(v8) = TransformMD5((int *)a1 + 2, a1 + 6);
      v6 = 0;
    }
  }
  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    if ( v3 >= 0x40 )
    {
      v15 = (unsigned __int64)v3 >> 6;
      do
      {
        v16 = 64;
        v17 = (char *)(a1 + 6);
        v18 = a2;
        v19 = 8LL;
        do
        {
          v16 -= 8;
          *(_QWORD *)v17 = *v18++;
          v17 += 8;
          --v19;
        }
        while ( v19 );
        if ( v16 )
        {
          v20 = v17 - (char *)v18;
          do
          {
            *((_BYTE *)v18 + v20) = *(_BYTE *)v18;
            v18 = (_QWORD *)((char *)v18 + 1);
            --v16;
          }
          while ( v16 );
        }
        LOBYTE(v8) = TransformMD5((int *)a1 + 2, a1 + 6);
        a2 += 16;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
  }
  else if ( v3 >= 0x40 )
  {
    v21 = (unsigned __int64)v3 >> 6;
    do
    {
      LOBYTE(v8) = TransformMD5((int *)a1 + 2, a2);
      a2 += 16;
      v3 -= 64;
      --v21;
    }
    while ( v21 );
  }
  if ( v3 )
  {
    LOBYTE(v8) = v6;
    v22 = (char *)a1 + v6 + 24;
    if ( v3 >= 8 )
    {
      v23 = (unsigned __int64)v3 >> 3;
      do
      {
        v8 = *(_QWORD *)a2;
        v3 -= 8;
        *(_QWORD *)v22 = *(_QWORD *)a2;
        a2 += 2;
        v22 += 8;
        --v23;
      }
      while ( v23 );
    }
    if ( v3 )
    {
      v24 = v22 - (char *)a2;
      do
      {
        LOBYTE(v8) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v24) = *(_BYTE *)a2;
        a2 = (_DWORD *)((char *)a2 + 1);
        --v3;
      }
      while ( v3 );
    }
  }
  return v8;
}
