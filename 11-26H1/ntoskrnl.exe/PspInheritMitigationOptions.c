/*
 * XREFs of PspInheritMitigationOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall PspInheritMitigationOptions(__int128 *a1, __int128 *a2, __int64 a3)
{
  int v4; // r10d
  __int64 v5; // xmm1_8
  char v6; // cl
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned __int64 v9; // r11
  __int64 v10; // r9
  __int64 result; // rax
  __int64 v13; // xmm1_8
  __int128 v14; // [rsp+0h] [rbp-68h]
  __int64 v15; // [rsp+10h] [rbp-58h]
  __int128 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int128 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-18h]

  v15 = 0LL;
  v4 = 0;
  v14 = 0LL;
  do
  {
    v5 = *((_QWORD *)a1 + 2);
    v6 = (4 * v4) & 0x3F;
    v16 = *a1;
    v7 = *a2;
    v17 = v5;
    v8 = *((_QWORD *)a2 + 2);
    v9 = (unsigned __int64)(unsigned int)(4 * v4) >> 6;
    v18 = v7;
    v19 = v8;
    v10 = *((_QWORD *)&v16 + v9) >> v6;
    if ( (v10 & 4) == 0 && ((*((_QWORD *)&v18 + v9) >> v6) & 3) != 0 )
    {
      v10 = *((_QWORD *)&v18 + v9) >> v6;
    }
    ++v4;
    result = ((unsigned __int64)(v10 & 0xF) << v6) | ~(15LL << v6) & *((_QWORD *)&v14 + v9);
    *((_QWORD *)&v14 + v9) = result;
  }
  while ( v4 < 40 );
  v13 = v15;
  *(_OWORD *)a3 = v14;
  *(_QWORD *)(a3 + 16) = v13;
  return result;
}
