/*
 * XREFs of longest_match @ 0x1800C3054
 * Callers:
 *     deflate_fast @ 0x1800C3570 (deflate_fast.c)
 *     deflate_slow @ 0x1800C3920 (deflate_slow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall longest_match(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // r11
  int v8; // esi
  int v9; // ecx
  _BYTE *v10; // r8
  unsigned int v11; // r10d
  _BYTE *v12; // rbp
  char v13; // r15
  char v14; // r12
  unsigned int v15; // edx
  _BYTE *v16; // rcx
  _BYTE *v17; // r8
  _BYTE *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int64 v22; // [rsp+38h] [rbp+8h]
  unsigned int v23; // [rsp+40h] [rbp+10h]

  v2 = *(unsigned int *)(a1 + 140);
  v4 = *(_QWORD *)(a1 + 72);
  v6 = *(_DWORD *)(a1 + 156);
  v7 = *(int *)(a1 + 152);
  v8 = *(_DWORD *)(a1 + 176);
  v9 = *(_DWORD *)(a1 + 56);
  v10 = (_BYTE *)(v2 + v4);
  if ( (unsigned int)v2 <= v9 - 262 )
    v11 = 0;
  else
    v11 = v2 - v9 + 262;
  v12 = v10 + 258;
  v13 = v10[v7 - 1];
  v14 = v10[v7];
  v22 = *(_QWORD *)(a1 + 88);
  v23 = *(_DWORD *)(a1 + 64);
  if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 172) )
    v6 >>= 2;
  v15 = *(_DWORD *)(a1 + 148);
  if ( v8 > v15 )
    v8 = *(_DWORD *)(a1 + 148);
  do
  {
    v16 = (_BYTE *)(a2 + v4);
    if ( v16[(int)v7] == v14 && v16[(int)v7 - 1] == v13 && *v16 == *v10 && v16[1] == v10[1] )
    {
      v17 = v10 + 2;
      v18 = v16 + 2;
      do
      {
        if ( *++v17 != v18[1] )
          break;
        if ( *++v17 != v18[2] )
          break;
        if ( *++v17 != v18[3] )
          break;
        if ( *++v17 != v18[4] )
          break;
        if ( *++v17 != v18[5] )
          break;
        if ( *++v17 != v18[6] )
          break;
        if ( *++v17 != v18[7] )
          break;
        v18 += 8;
        if ( *++v17 != *v18 )
          break;
      }
      while ( v17 < v12 );
      v19 = (int)v17 - (int)v12 + 258;
      v10 = v12 - 258;
      if ( (int)v19 > (int)v7 )
      {
        *(_DWORD *)(a1 + 144) = a2;
        LODWORD(v7) = v19;
        if ( (int)v19 >= v8 )
          break;
        v13 = v10[v19 - 1];
        v14 = v10[v19];
      }
    }
    a2 = *(unsigned __int16 *)(v22 + 2LL * (a2 & v23));
    if ( a2 <= v11 )
      break;
    v20 = v6--;
  }
  while ( v20 > 1 );
  if ( (unsigned int)v7 <= v15 )
    return (unsigned int)v7;
  return v15;
}
