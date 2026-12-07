/*
 * XREFs of Xp10ScatteredCopyBits
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10BitCopy
 *     Xp10ScatteredNextBuffer
 */

__int64 __fastcall Xp10ScatteredCopyBits(_BYTE **a1, int *a2, unsigned int a3)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebp
  unsigned __int8 *v7; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v13; // r15d
  unsigned __int8 **v14; // r12
  unsigned int v15; // edi
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // rax
  int v20; // r15d
  unsigned __int8 *v21; // r8
  unsigned __int64 v22; // rdx
  __int64 result; // rax

  v3 = a3;
  v4 = 0;
  if ( *(_QWORD *)a2 < (unsigned __int64)a3 )
  {
    v3 = *a2;
  }
  if ( a2[4] )
  {
    v7 = (unsigned __int8 *)(a2 + 2);
    while ( 1 )
    {
      v8 = v4;
      v9 = 8LL * (_QWORD)a1[1] - 8LL * (_QWORD)*a1 - (v4 & 7);
      if ( v9 >= (unsigned int)a2[4] )
      {
        v9 = (unsigned int)a2[4];
      }
      if ( v3 - v4 <= v9 )
      {
        LODWORD(v9) = v3 - v4;
      }
      v10 = v9;
      Xp10BitCopy(*a1, v4 & 7, v7, 0, (unsigned int)v9);
      v4 += v10;
      *a1 += (v4 >> 3) - (v8 >> 3);
      v11 = *(_QWORD *)v7 >> v10;
      v12 = a2[4] == v10;
      a2[4] -= v10;
      *(_QWORD *)v7 = v11;
      if ( v12 )
      {
        break;
      }
      if ( v4 == v3 || !(unsigned int)Xp10ScatteredNextBuffer(a1) )
      {
        goto LABEL_25;
      }
    }
  }
  v13 = 0;
  v14 = (unsigned __int8 **)(a2 + 6);
  do
  {
    v15 = v4;
    v16 = 8LL * (_QWORD)a1[1] - 8LL * (_QWORD)*a1 - (v4 & 7);
    v17 = v13 & 7;
    if ( v16 >= 8LL * *((_QWORD *)a2 + 4) - 8 * (__int64)*v14 - v17 )
    {
      v16 = 8LL * *((_QWORD *)a2 + 4) - 8LL * (_QWORD)*v14 - v17;
    }
    if ( v3 - v4 <= v16 )
    {
      LODWORD(v16) = v3 - v4;
    }
    v18 = v16;
    Xp10BitCopy(*a1, v4 & 7, *v14, v13 & 7, (unsigned int)v16);
    v4 += v18;
    *a1 += (v4 >> 3) - (v15 >> 3);
    v19 = ((v13 + v18) >> 3) - (v13 >> 3);
    v13 += v18;
    *v14 += v19;
  }
  while ( v4 != v3
       && (*a1 != a1[1] || (unsigned int)Xp10ScatteredNextBuffer(a1))
       && (*v14 != *((unsigned __int8 **)a2 + 4) || (unsigned int)Xp10ScatteredNextBuffer((_QWORD *)a2 + 3)) );
  v20 = v13 & 7;
  if ( v20 )
  {
    v21 = *v14;
    a2[4] = 8 - v20;
    v22 = (unsigned __int64)*v21 >> v20;
    *v14 = v21 + 1;
    *((_QWORD *)a2 + 1) = v22;
  }
LABEL_25:
  result = v4;
  *(_QWORD *)a2 -= v4;
  return result;
}
