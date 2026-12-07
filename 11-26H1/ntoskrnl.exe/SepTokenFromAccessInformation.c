/*
 * XREFs of SepTokenFromAccessInformation
 * Callers:
 *     SeAccessCheckFromState
 *     SeQuerySecurityAttributesTokenAccessInformation
 *     SeTokenFromAccessInformation
 * Callees:
 *     memset_0
 */

_DWORD *__fastcall SepTokenFromAccessInformation(_DWORD **a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int *v5; // r9
  unsigned int v6; // ecx
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  __int64 v9; // rdi
  unsigned int v10; // r12d
  unsigned int v11; // ebp
  __int64 v12; // r14
  unsigned int *v13; // rax
  unsigned int v14; // ebp
  __int64 v15; // r15
  unsigned int *v16; // rax
  unsigned int v17; // ebp
  __int64 v18; // r14
  _DWORD *v19; // rax
  _DWORD *v20; // rax
  unsigned int v21; // edx
  __int64 v22; // r8
  unsigned int i; // ecx
  _DWORD *result; // rax
  __int64 v25; // r8
  unsigned int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rax
  unsigned int v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // edx
  __int64 v41; // rax

  memset_0(a2, 0, 0x5C8uLL);
  *((_QWORD *)a2 + 3) = a1[3];
  v4 = *((_DWORD *)a1 + 8);
  a2[48] = v4;
  if ( v4 == 2 )
  {
    a2[49] = *((_DWORD *)a1 + 9);
  }
  v5 = a1[2];
  v6 = 0;
  v7 = *v5;
  *((_QWORD *)a2 + 8) = 0LL;
  *((_QWORD *)a2 + 9) = 0LL;
  *((_QWORD *)a2 + 10) = 0LL;
  if ( v7 )
  {
    do
    {
      v8 = v5[3 * v6 + 1];
      if ( v8 - 2 <= 0x22 )
      {
        *((_QWORD *)a2 + 8) |= 1LL << v8;
        if ( (v5[3 * v6 + 3] & 2) != 0 )
        {
          *((_QWORD *)a2 + 9) |= 1LL << v8;
        }
        if ( (v5[3 * v6 + 3] & 1) != 0 )
        {
          *((_QWORD *)a2 + 10) |= 1LL << v8;
        }
      }
      ++v6;
    }
    while ( v6 < v7 );
  }
  v9 = 1LL;
  v10 = 64;
  a2[31] = **a1;
  *((_QWORD *)a2 + 19) = *((_QWORD *)*a1 + 1);
  if ( a2 != (_DWORD *)-232LL )
  {
    v11 = **a1;
    v12 = *((_QWORD *)*a1 + 1);
    memset_0(a2 + 58, 0, 0x110uLL);
    if ( v12 )
    {
      if ( v11 )
      {
        *((_QWORD *)a2 + 30) = v12;
        a2[58] = v11;
        if ( v11 > 0x40 )
        {
          v11 = 64;
        }
        v25 = 1LL;
        v26 = 0;
        do
        {
          v27 = v26++;
          v28 = *(_QWORD *)(v12 + 16 * v27);
          v29 = *(unsigned __int8 *)(v28 + 4LL * *(unsigned __int8 *)(v28 + 1) + 4);
          v30 = *(_BYTE *)(v28 + 4LL * *(unsigned __int8 *)(v28 + 1) + 4) & 0xF;
          *(_QWORD *)&a2[2 * v30 + 62] |= v25;
          *(_QWORD *)&a2[2 * (v29 >> 4) + 94] |= v25;
          v25 = __ROL8__(v25, 1);
        }
        while ( v26 < v11 );
      }
    }
  }
  a2[32] = *a1[1];
  *((_QWORD *)a2 + 20) = *((_QWORD *)a1[1] + 1);
  if ( a2 != (_DWORD *)-504LL )
  {
    v13 = a1[1];
    v14 = *v13;
    v15 = *((_QWORD *)v13 + 1);
    memset_0(a2 + 126, 0, 0x110uLL);
    if ( v15 )
    {
      if ( v14 )
      {
        *((_QWORD *)a2 + 64) = v15;
        a2[126] = v14;
        if ( v14 > 0x40 )
        {
          v14 = 64;
        }
        v31 = 1LL;
        v32 = 0;
        do
        {
          v33 = v32++;
          v34 = *(_QWORD *)(v15 + 16 * v33);
          v35 = *(unsigned __int8 *)(v34 + 4LL * *(unsigned __int8 *)(v34 + 1) + 4);
          v36 = *(_BYTE *)(v34 + 4LL * *(unsigned __int8 *)(v34 + 1) + 4) & 0xF;
          *(_QWORD *)&a2[2 * v36 + 130] |= v31;
          *(_QWORD *)&a2[2 * (v35 >> 4) + 162] |= v31;
          v31 = __ROL8__(v31, 1);
        }
        while ( v32 < v14 );
      }
    }
  }
  a2[200] = *a1[8];
  *((_QWORD *)a2 + 99) = *((_QWORD *)a1[8] + 1);
  if ( a2 != (_DWORD *)-808LL )
  {
    v16 = a1[8];
    v17 = *v16;
    v18 = *((_QWORD *)v16 + 1);
    memset_0(a2 + 202, 0, 0x110uLL);
    if ( v18 )
    {
      if ( v17 )
      {
        *((_QWORD *)a2 + 102) = v18;
        a2[202] = v17;
        if ( v17 <= 0x40 )
        {
          v10 = v17;
        }
        v37 = 0;
        do
        {
          v38 = v37++;
          v39 = *(_QWORD *)(v18 + 16 * v38);
          v40 = *(unsigned __int8 *)(v39 + 4LL * *(unsigned __int8 *)(v39 + 1) + 4);
          v41 = *(_BYTE *)(v39 + 4LL * *(unsigned __int8 *)(v39 + 1) + 4) & 0xF;
          *(_QWORD *)&a2[2 * v41 + 206] |= v9;
          *(_QWORD *)&a2[2 * (v40 >> 4) + 238] |= v9;
          v9 = __ROL8__(v9, 1);
        }
        while ( v37 < v10 );
      }
    }
  }
  v19 = a1[7];
  if ( v19 )
  {
    *((_QWORD *)a2 + 98) = v19;
  }
  v20 = a1[9];
  if ( v20 )
  {
    *((_QWORD *)a2 + 138) = v20;
  }
  v21 = a2[31];
  a2[50] = *((_DWORD *)a1 + 11);
  a2[52] = -1;
  a2[53] = *((_DWORD *)a1 + 10);
  if ( v21 )
  {
    v22 = *((_QWORD *)a2 + 19);
    for ( i = 0; i < v21; ++i )
    {
      if ( (*(_DWORD *)(v22 + 16LL * i + 8) & 0x40) != 0 && a2[52] == -1 )
      {
        a2[52] = i;
      }
    }
  }
  result = a1[10];
  *((_QWORD *)a2 + 97) = result;
  return result;
}
