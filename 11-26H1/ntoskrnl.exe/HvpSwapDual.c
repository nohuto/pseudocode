/*
 * XREFs of HvpSwapDual
 * Callers:
 *     HvSwapHiveStorage
 * Callees:
 *     __security_check_cookie
 */

_QWORD *__fastcall HvpSwapDual(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _OWORD *v4; // rax
  __int64 v5; // r9
  _OWORD *v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _QWORD *v14; // r9
  __int128 v15; // xmm1
  _QWORD *v16; // r11
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int64 v27; // r10
  __int128 v28; // xmm1
  _QWORD *v29; // r10
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  _OWORD *v32; // rcx
  _OWORD *v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int64 v47; // rax
  _QWORD *v48; // rax
  _QWORD *result; // rax
  _BYTE v50[608]; // [rsp+0h] [rbp-100h] BYREF
  _QWORD *v51; // [rsp+260h] [rbp+160h] BYREF
  _QWORD *v52; // [rsp+268h] [rbp+168h]

  v2 = 4LL;
  v4 = a1;
  v5 = 4LL;
  v6 = v50;
  do
  {
    v7 = v4[1];
    *v6 = *v4;
    v8 = v4[2];
    v6[1] = v7;
    v9 = v4[3];
    v6[2] = v8;
    v10 = v4[4];
    v6[3] = v9;
    v11 = v4[5];
    v6[4] = v10;
    v12 = v4[6];
    v6[5] = v11;
    v13 = v4[7];
    v4 += 8;
    v6[6] = v12;
    v6[7] = v13;
    v6 += 8;
    --v5;
  }
  while ( v5 );
  v14 = a1 + 76;
  v15 = v4[1];
  v16 = &v51;
  *v6 = *v4;
  v17 = v4[2];
  v6[1] = v15;
  v18 = v4[3];
  v6[2] = v17;
  v19 = v4[4];
  v6[3] = v18;
  v20 = v4[5];
  v6[4] = v19;
  v21 = v4[6];
  v22 = *((_QWORD *)v4 + 14);
  v6[5] = v20;
  v6[6] = v21;
  *((_QWORD *)v6 + 14) = v22;
  v23 = (_QWORD *)a1[76];
  v52 = &v51;
  v51 = &v51;
  if ( v23 != a1 + 76 )
  {
    v24 = (_QWORD *)a1[77];
    v51 = v23;
    v52 = v24;
    v23[1] = &v51;
    *v24 = &v51;
    v16 = v51;
    a1[77] = v14;
    *v14 = v14;
  }
  v25 = a1;
  v26 = a2;
  v27 = 4LL;
  do
  {
    *v25 = *v26;
    v25[1] = v26[1];
    v25[2] = v26[2];
    v25[3] = v26[3];
    v25[4] = v26[4];
    v25[5] = v26[5];
    v25[6] = v26[6];
    v28 = v26[7];
    v26 += 8;
    v25[7] = v28;
    v25 += 8;
    --v27;
  }
  while ( v27 );
  v29 = a2 + 76;
  *v25 = *v26;
  v25[1] = v26[1];
  v25[2] = v26[2];
  v25[3] = v26[3];
  v25[4] = v26[4];
  v25[5] = v26[5];
  v25[6] = v26[6];
  *((_QWORD *)v25 + 14) = *((_QWORD *)v26 + 14);
  a1[77] = v14;
  *v14 = v14;
  v30 = (_QWORD *)a2[76];
  if ( v30 != a2 + 76 )
  {
    v31 = (_QWORD *)a2[77];
    *v14 = v30;
    a1[77] = v31;
    v30[1] = v14;
    *v31 = v14;
    v16 = v51;
  }
  v32 = a2;
  v33 = v50;
  do
  {
    v34 = v33[1];
    *v32 = *v33;
    v35 = v33[2];
    v32[1] = v34;
    v36 = v33[3];
    v32[2] = v35;
    v37 = v33[4];
    v32[3] = v36;
    v38 = v33[5];
    v32[4] = v37;
    v39 = v33[6];
    v32[5] = v38;
    v40 = v33[7];
    v33 += 8;
    v32[6] = v39;
    v32[7] = v40;
    v32 += 8;
    --v2;
  }
  while ( v2 );
  v41 = v33[1];
  *v32 = *v33;
  v42 = v33[2];
  v32[1] = v41;
  v43 = v33[3];
  v32[2] = v42;
  v44 = v33[4];
  v32[3] = v43;
  v45 = v33[5];
  v32[4] = v44;
  v46 = v33[6];
  v47 = *((_QWORD *)v33 + 14);
  v32[5] = v45;
  v32[6] = v46;
  *((_QWORD *)v32 + 14) = v47;
  a2[77] = v29;
  *v29 = v29;
  if ( v16 != &v51 )
  {
    v48 = v52;
    *v29 = v16;
    a2[77] = v48;
    v16[1] = v29;
    *v48 = v29;
  }
  if ( (_QWORD *)a1[1] == a2 + 2 )
  {
    a1[1] = a1 + 2;
  }
  result = a1 + 2;
  if ( (_QWORD *)a2[1] == a1 + 2 )
  {
    a2[1] = a2 + 2;
  }
  return result;
}
