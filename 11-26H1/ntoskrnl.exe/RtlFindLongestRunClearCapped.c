/*
 * XREFs of RtlFindLongestRunClearCapped
 * Callers:
 *     MiFindPageFileWriteCluster
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindLongestRunClearCapped(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v5; // ecx
  int v6; // ebp
  unsigned int v7; // r14d
  unsigned int v8; // eax
  bool v9; // cf
  unsigned int v10; // r8d
  int v11; // r12d
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // r13d
  __int64 v16; // rsi
  unsigned int *v17; // rdx
  unsigned int v18; // r10d
  unsigned __int8 *v19; // r15
  unsigned int v20; // ecx
  unsigned __int8 v21; // r9
  unsigned int i; // ebp
  __int64 v23; // r14
  unsigned int v24; // eax
  bool v25; // zf
  int v26; // r10d
  char j; // cl
  __int64 result; // rax
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // [rsp+0h] [rbp-48h]
  int v34; // [rsp+4h] [rbp-44h]
  char v36; // [rsp+60h] [rbp+18h]
  unsigned int v37; // [rsp+68h] [rbp+20h]

  v17 = a1;
  v5 = *a1;
  v6 = v5 & 7;
  v36 = v5;
  v34 = v6;
  v7 = (v6 != 0) + (v5 >> 3);
  v8 = *a3;
  v9 = *a3 < v5;
  v37 = v7;
  v10 = 0;
  v11 = v9 ? v8 : 0;
  v12 = 0;
  v13 = *((_QWORD *)v17 + 1);
  v14 = v11 & 0xFFFFFFF8;
  v15 = 0;
  v16 = v14 >> 3;
  LODWORD(v17) = 0;
  v18 = v14;
  v19 = (unsigned __int8 *)(v16 + v13 + 1);
  v20 = v7 - 1;
  v21 = *(_BYTE *)(v13 + v16);
  v33 = v7 - 1;
  if ( (_DWORD)v16 == v7 - 1 && v6 )
  {
    v21 |= byte_140019038[v36 & 7];
  }
  for ( i = 0; i < v7; ++i )
  {
    if ( v21 )
    {
      v23 = (unsigned __int8)RtlpBitsClearLow[v21];
      v24 = v23 + (_DWORD)v17;
      if ( (_DWORD)v23 + (_DWORD)v17 )
      {
        if ( v24 >= a2 )
        {
LABEL_15:
          *a3 = v18;
          return a2;
        }
        if ( v24 > v10 )
        {
          v10 = v23 + (_DWORD)v17;
          v12 = v18;
        }
      }
      v25 = v18 == v14;
      v26 = 8 * v16;
      if ( !v25 )
      {
        v24 = v15;
      }
      v15 = v24;
      v17 = (unsigned int *)(unsigned __int8)RtlpBitsClearHigh[v21];
      j = byte_140033D60[v23] | *(_BYTE *)((char *)&qword_140019040 - (char *)v17);
      do
      {
        v21 |= j;
        if ( v21 == 0xFF || (v29 = (unsigned __int8)RtlpBitsClearAnywhere[v21], v10 >= (unsigned int)v29) )
        {
          v7 = v37;
          v20 = v33;
          v18 = v26 - (_DWORD)v17 + 8;
          goto LABEL_11;
        }
        v10 = (unsigned __int8)RtlpBitsClearAnywhere[v21];
        v30 = 0;
        for ( j = byte_140033D60[v29]; ((unsigned __int8)j & v21) != 0; j *= 2 )
        {
          ++v30;
        }
        v12 = v26 + v30;
      }
      while ( v10 < a2 );
      result = a2;
      goto LABEL_44;
    }
    LODWORD(v17) = (_DWORD)v17 + 8;
    if ( (unsigned int)v17 >= a2 )
    {
      goto LABEL_15;
    }
LABEL_11:
    LODWORD(v16) = v16 + 1;
    if ( (unsigned int)v16 >= v7 )
    {
      if ( (_DWORD)v17 )
      {
        v31 = (unsigned int)v17;
        if ( v18 != v14 )
        {
          v31 = v15;
        }
        v15 = v31;
        v32 = v18;
        if ( (unsigned int)v17 <= v10 )
        {
          LODWORD(v17) = v10;
          v32 = v12;
        }
        v10 = (unsigned int)v17;
        v12 = v32;
        LODWORD(v17) = 0;
      }
      LODWORD(v16) = 0;
      v19 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    }
    v21 = *v19++;
    if ( (_DWORD)v16 == v20 )
    {
      if ( v34 )
      {
        v21 |= byte_140019038[v36 & 7];
        v7 = v37;
      }
    }
  }
  if ( (_DWORD)v17 )
  {
    if ( v18 + (_DWORD)v17 == v14 )
    {
      LODWORD(v17) = v15 + (_DWORD)v17;
    }
    if ( (unsigned int)v17 > v10 )
    {
      v10 = (unsigned int)v17;
      v12 = v18;
    }
    goto LABEL_41;
  }
  if ( v10 )
  {
LABEL_41:
    if ( v10 > a2 )
    {
      v10 = a2;
    }
    result = v10;
LABEL_44:
    *a3 = v12;
    return result;
  }
  *a3 = 0;
  return 0LL;
}
