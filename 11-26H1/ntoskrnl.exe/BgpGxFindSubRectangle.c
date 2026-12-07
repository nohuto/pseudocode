/*
 * XREFs of BgpGxFindSubRectangle
 * Callers:
 *     AnFwDisplayFade
 * Callees:
 *     BgpGxRectangleCreate
 *     memmove
 */

__int64 __fastcall BgpGxFindSubRectangle(unsigned int *a1, int a2, __int64 *a3, unsigned int *a4, _BYTE *a5)
{
  unsigned int *v5; // r12
  __int64 *v6; // r11
  unsigned int *v7; // rdi
  unsigned int v8; // r13d
  unsigned int v9; // r9d
  char v10; // al
  unsigned int v11; // r10d
  __int64 v12; // rcx
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  unsigned int v16; // ebp
  unsigned int v17; // r15d
  unsigned int v18; // r11d
  __int64 result; // rax
  unsigned int v20; // r8d
  unsigned int i; // edx
  int v22; // ebx
  unsigned int v23; // esi
  unsigned int v24; // edx
  unsigned int v25; // r8d
  int v26; // eax
  unsigned int v27; // r14d
  char *v28; // rbx
  char *v29; // rdi
  size_t v30; // r12
  __int64 v31; // r13
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // r8d
  __int64 v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // eax
  char v38; // [rsp+20h] [rbp-68h]
  int v39; // [rsp+28h] [rbp-60h] BYREF
  __int64 v40; // [rsp+2Ch] [rbp-5Ch]

  v40 = 0LL;
  v5 = a4;
  v6 = a3;
  v7 = a1;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v8 = a1[2];
  if ( ((v8 - 24) & 0xFFFFFFF7) != 0 )
  {
    return 3221225485LL;
  }
  v9 = *a1;
  v10 = 0;
  v11 = a1[1];
  v12 = *((_QWORD *)a1 + 3);
  v13 = 0;
  v14 = v8 >> 3;
  v15 = 0;
  v38 = 0;
  v16 = v9;
  v17 = v11;
  if ( a2 == -16777216 && v14 == 4 )
  {
    v20 = 0;
    if ( v9 )
    {
      do
      {
        for ( i = 0; i < v11; ++i )
        {
          if ( *(_DWORD *)v12 )
          {
            v32 = i;
            if ( i >= v17 )
            {
              v32 = v17;
            }
            v17 = v32;
            v33 = i;
            if ( i <= v15 )
            {
              v33 = v15;
            }
            v15 = v33;
            v10 = 1;
            if ( v20 < v16 )
            {
              v16 = v20;
            }
            if ( v20 > v13 )
            {
              v13 = v20;
            }
          }
          v12 += 4LL;
        }
        ++v20;
      }
      while ( v20 < v9 );
      goto LABEL_15;
    }
LABEL_6:
    *a5 = 1;
    *a3 = 0LL;
    return 0LL;
  }
  v18 = 0;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  do
  {
    v34 = 0;
    if ( v11 )
    {
      v35 = v14;
      do
      {
        if ( *(_BYTE *)(v12 + 2) != BYTE2(a2) || *(_WORD *)v12 != (_WORD)a2 )
        {
          v38 = 1;
          v36 = v34;
          if ( v34 >= v17 )
          {
            v36 = v17;
          }
          v17 = v36;
          v37 = v34;
          if ( v34 <= v15 )
          {
            v37 = v15;
          }
          v15 = v37;
          v35 = v14;
          if ( v18 < v16 )
          {
            v16 = v18;
          }
          if ( v18 > v13 )
          {
            v13 = v18;
          }
        }
        v12 += v35;
        ++v34;
      }
      while ( v34 < v11 );
    }
    ++v18;
  }
  while ( v18 < v9 );
  v7 = a1;
  v5 = a4;
  v6 = a3;
  v10 = v38;
LABEL_15:
  if ( !v10 )
  {
    goto LABEL_6;
  }
  v22 = v15 - v17 + 1;
  v23 = v13 - v16 + 1;
  v39 = v22;
  LODWORD(v40) = v23;
  if ( !v16 && !v17 && v22 == v11 && v23 == v9 )
  {
    return 3221226021LL;
  }
  result = BgpGxRectangleCreate(&v39, v8, v6);
  if ( (int)result >= 0 )
  {
    v24 = v7[1] * v14;
    v25 = v22 * v14;
    v26 = v14 * v17;
    v27 = 0;
    v28 = (char *)(*((_QWORD *)v7 + 3) + v26 + v24 * v16);
    v29 = *(char **)(*a3 + 24);
    if ( v23 )
    {
      v30 = v25;
      v31 = v24;
      do
      {
        memmove(v29, v28, v30);
        v29 += v30;
        v28 += v31;
        ++v27;
      }
      while ( v27 < v23 );
      v5 = a4;
    }
    *v5 = v17;
    v5[1] = v16;
    *a5 = 0;
    return 0LL;
  }
  return result;
}
