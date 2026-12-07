/*
 * XREFs of MiFindEmptyAddressRangeDownTree
 * Callers:
 *     MiFindEmptyAddressRangeDown
 *     MiInsertBasedSection
 * Callees:
 *     MiHonorRangeStraddleRequirement
 *     MiUpdateVadStartVpn
 */

__int64 __fastcall MiFindEmptyAddressRangeDownTree(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  __int64 *v10; // r11
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 i; // r11
  __int128 *v18; // rbx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rdi
  __int128 *v21; // rbp
  __int64 v22; // r15
  unsigned __int64 v23; // rax
  __int128 *v24; // r14
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // rdx
  unsigned __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // rax
  __int128 v33; // [rsp+20h] [rbp-78h] BYREF
  __int128 v34; // [rsp+30h] [rbp-68h]
  __int128 v35; // [rsp+40h] [rbp-58h]
  __int128 v36; // [rsp+50h] [rbp-48h]
  __int64 v37; // [rsp+60h] [rbp-38h]
  __int64 v38; // [rsp+A8h] [rbp+10h]
  __int64 v39; // [rsp+C0h] [rbp+28h]
  unsigned __int64 v40; // [rsp+C8h] [rbp+30h]

  v37 = 0LL;
  v10 = a1;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a5 >= a6 )
  {
    return 3221225495LL;
  }
  v11 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( a6 - a5 < v11 )
  {
    return 3221225495LL;
  }
  v12 = a3 >> 12;
  v13 = -(__int64)a3 & (a6 - v11);
  v14 = v11 >> 12;
  v39 = v11 >> 12;
  v38 = a4 >> 12;
  v40 = v13 >> 12;
  if ( a4 >= 0x1000 )
  {
    v32 = MiHonorRangeStraddleRequirement(v13 >> 12, v39, a4 >> 12, 1);
    v14 = v39;
    v40 = ~(v12 - 1) & v32;
    v13 = v40 << 12;
  }
  if ( v13 < a5 )
  {
    return 3221225495LL;
  }
  v15 = *v10;
  if ( !*v10 )
  {
    *a7 = v13;
    return 0LL;
  }
  v16 = a6 >> 12;
  i = 0LL;
  do
  {
    v18 = (__int128 *)v15;
    v15 = *(_QWORD *)(v15 + 8);
  }
  while ( v15 );
  v19 = v12 - 1;
  v20 = a5 >> 12;
  v21 = v18;
  v22 = ~(v12 - 1);
  while ( 1 )
  {
    if ( v18 )
    {
      v18 = 0LL;
      MiUpdateVadStartVpn((__int64)&v33, v16);
      v24 = &v33;
    }
    else
    {
      v23 = *(_QWORD *)i;
      v24 = v21;
      if ( *(_QWORD *)i )
      {
        i = *(_QWORD *)i;
        if ( *(_QWORD *)(v23 + 8) )
        {
          do
          {
            i = *(_QWORD *)(i + 8);
          }
          while ( *(_QWORD *)(i + 8) );
        }
      }
      else
      {
        v25 = i;
        for ( i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)(i + 8) == v25 )
          {
            break;
          }
          v25 = i;
        }
      }
      if ( !i )
      {
        HIDWORD(v34) = 0;
        v21 = &v33;
        BYTE1(v35) = 0;
        v26 = v20;
        goto LABEL_21;
      }
    }
    v21 = &v33;
    v26 = v20;
    if ( (*(unsigned int *)(i + 28) | ((unsigned __int64)*(unsigned __int8 *)(i + 33) << 32)) + 1 >= v20 )
    {
      v21 = (__int128 *)i;
      v26 = (*(unsigned int *)(i + 28) | ((unsigned __int64)*(unsigned __int8 *)(i + 33) << 32)) + 1;
    }
LABEL_21:
    v27 = v22 & (v26 + v19);
    if ( a4 >= 0x1000 )
    {
      v27 = MiHonorRangeStraddleRequirement(v22 & (v26 + v19), v39, v38, 0);
      v14 = v28;
    }
    if ( v27 <= v40 )
    {
      v30 = *((unsigned int *)v24 + 6) | ((unsigned __int64)*((unsigned __int8 *)v24 + 32) << 32);
      if ( v30 > v16 )
      {
        v30 = v16;
      }
      if ( v30 > v27 && v14 <= v30 - v27 )
      {
        break;
      }
    }
    if ( v21 == &v33 )
    {
      return 3221225495LL;
    }
  }
  v31 = v22 & (v30 - v14);
  if ( a4 >= 0x1000 )
  {
    v31 = v22 & MiHonorRangeStraddleRequirement(v31, v39, v38, 1);
  }
  *a7 = v31 << 12;
  return 0LL;
}
