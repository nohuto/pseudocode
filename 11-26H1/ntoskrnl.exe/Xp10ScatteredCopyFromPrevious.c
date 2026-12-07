/*
 * XREFs of Xp10ScatteredCopyFromPrevious
 * Callers:
 *     Xp10ExecuteHuffmanDecode
 * Callees:
 *     Xp10ScatteredCopy
 */

__int64 __fastcall Xp10ScatteredCopyFromPrevious(__int64 a1, unsigned int a2, int a3)
{
  __int128 v3; // xmm1
  __int64 v4; // r11
  __int128 v6; // xmm2
  __int64 v8; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-18h]

  v3 = *(_OWORD *)a1;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_OWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 24);
  v10 = *(_QWORD *)a1;
  v11 = *(_QWORD *)(a1 + 16);
  v17 = *(_OWORD *)(a1 + 32);
  v15 = v3;
  v16 = v6;
  while ( 1 )
  {
    v12 = v10 - *(_QWORD *)(16 * v8 + v17);
    if ( v12 >= a2 )
    {
      break;
    }
    a2 -= v12;
    if ( !a2 )
    {
      goto LABEL_8;
    }
    if ( !v8 )
    {
      return 0LL;
    }
    --v8;
    v13 = *(_QWORD *)(v17 + 16 * v8 + 8);
    v4 = v13 + *(_QWORD *)(v17 + 16 * v8);
    v10 = v4;
    v11 -= v13;
  }
  v10 -= a2;
LABEL_8:
  *(_QWORD *)&v15 = v10;
  *((_QWORD *)&v16 + 1) = v8;
  *((_QWORD *)&v15 + 1) = v4;
  *(_QWORD *)&v16 = v11;
  return Xp10ScatteredCopy(a1, (__int64)&v15, a3);
}
