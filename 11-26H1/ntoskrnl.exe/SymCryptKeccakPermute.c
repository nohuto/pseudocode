/*
 * XREFs of SymCryptKeccakPermute
 * Callers:
 *     SymCryptKeccakAppend
 *     SymCryptKeccakAppendLanes
 *     SymCryptKeccakApplyPadding
 *     SymCryptKeccakExtract
 *     SymCryptKeccakExtractLanes
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptKeccakPermute(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rsi
  __int64 v3; // r11
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 v22; // r11
  __int64 v23; // rdx
  __int64 v24; // r13
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // r10
  __int64 v28; // rbp
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r13
  __int64 v34; // r12
  __int64 v35; // r15
  __int64 v36; // r14
  __int64 v37; // r11
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r13
  __int64 v41; // r9
  __int64 v42; // r10
  __int64 result; // rax
  __int64 v44; // [rsp+0h] [rbp-C8h]
  __int64 v45; // [rsp+0h] [rbp-C8h]
  __int64 v46; // [rsp+8h] [rbp-C0h]
  __int64 v47; // [rsp+8h] [rbp-C0h]
  __int64 v48; // [rsp+10h] [rbp-B8h]
  __int64 v49; // [rsp+10h] [rbp-B8h]
  __int64 v50; // [rsp+18h] [rbp-B0h]
  __int64 v51; // [rsp+18h] [rbp-B0h]
  __int64 v52; // [rsp+20h] [rbp-A8h]
  __int64 v53; // [rsp+20h] [rbp-A8h]
  __int64 v54; // [rsp+28h] [rbp-A0h]
  __int64 v55; // [rsp+28h] [rbp-A0h]
  __int64 v56; // [rsp+30h] [rbp-98h]
  __int64 v57; // [rsp+30h] [rbp-98h]
  __int64 v58; // [rsp+38h] [rbp-90h]
  __int64 v59; // [rsp+38h] [rbp-90h]
  __int64 v60; // [rsp+40h] [rbp-88h]
  __int64 v61; // [rsp+48h] [rbp-80h]
  __int64 v62; // [rsp+48h] [rbp-80h]
  __int64 v63; // [rsp+50h] [rbp-78h]
  __int64 v64; // [rsp+50h] [rbp-78h]
  __int64 v65; // [rsp+58h] [rbp-70h]
  __int64 v66; // [rsp+58h] [rbp-70h]
  __int64 v67; // [rsp+60h] [rbp-68h]
  __int64 v68; // [rsp+68h] [rbp-60h]
  __int64 v69; // [rsp+70h] [rbp-58h]
  __int64 v70; // [rsp+78h] [rbp-50h]
  __int64 v72; // [rsp+D8h] [rbp+10h]
  __int64 v73; // [rsp+D8h] [rbp+10h]
  __int64 v74; // [rsp+E0h] [rbp+18h]
  __int64 v75; // [rsp+E0h] [rbp+18h]
  __int64 v76; // [rsp+E8h] [rbp+20h]
  __int64 v77; // [rsp+E8h] [rbp+20h]

  v1 = *a1;
  v2 = a1;
  v72 = *a1;
  v68 = 0LL;
  do
  {
    v3 = v1 ^ v2[5] ^ v2[10] ^ v2[15] ^ v2[20];
    v4 = v2[16];
    v5 = v2[22];
    v6 = v2[18];
    v7 = v2[13];
    v8 = v2[19];
    v9 = v2[3];
    v61 = v2[10];
    v58 = v2[1];
    v46 = v2[5];
    v44 = v2[11];
    v48 = v2[15];
    v76 = v2[20];
    v52 = v2[2];
    v50 = v2[21];
    v69 = v2[6];
    v10 = v58 ^ v69 ^ v44 ^ v4 ^ v50;
    v60 = v2[7];
    v65 = v2[17];
    v11 = v52 ^ v60 ^ v2[12] ^ v65 ^ v5;
    v63 = v2[23];
    v56 = v2[14];
    v12 = v9 ^ v2[8] ^ v7 ^ v6 ^ v63;
    v54 = v2[8];
    v74 = v2[12];
    v13 = v2[24];
    v14 = v2[9];
    v70 = a1[4];
    v15 = v70 ^ v14 ^ v56 ^ v8 ^ v13;
    v16 = v15 ^ __ROL8__(v10, 1);
    v47 = v16 ^ v46;
    v17 = v16 ^ v72;
    v62 = v16 ^ v61;
    v49 = v16 ^ v48;
    v77 = v16 ^ v76;
    v18 = v3 ^ __ROL8__(v11, 1);
    v67 = v17;
    v59 = v18 ^ v58;
    v19 = v18 ^ v69;
    v20 = v18 ^ v4;
    v45 = __ROL8__(v18 ^ v44, 10);
    v51 = __ROL8__(v18 ^ v50, 2);
    v21 = v10 ^ __ROL8__(v12, 1);
    v75 = __ROL8__(v21 ^ v74, 43);
    v73 = __ROL8__(v19, 44);
    v53 = __ROL8__(v21 ^ v52, 62);
    v22 = v12 ^ __ROL8__(v3, 1);
    v23 = v11 ^ __ROL8__(v15, 1);
    v64 = v23 ^ v63;
    v55 = __ROL8__(v23 ^ v54, 55);
    v24 = v23 ^ v7;
    v57 = __ROL8__(v22 ^ v56, 39);
    v25 = __ROL8__(v22 ^ v13, 14);
    v66 = __ROL8__(v21 ^ v65, 15);
    v26 = __ROL8__(v23 ^ v6, 21);
    v27 = __ROL8__(v59, 1);
    v28 = __ROL8__(v23 ^ v9, 28);
    v29 = __ROL8__(v22 ^ v70, 27);
    a1[2] = v75 ^ v25 & ~v26;
    v30 = __ROL8__(v21 ^ v60, 6);
    v31 = __ROL8__(v22 ^ v14, 20);
    a1[3] = v26 ^ v67 & ~v25;
    v32 = __ROL8__(v62, 3);
    v33 = __ROL8__(v24, 25);
    v34 = __ROL8__(v20, 45);
    a1[4] = v25 ^ ~v67 & v73;
    v35 = __ROL8__(v22 ^ v8, 8);
    v36 = __ROL8__(v21 ^ v5, 61);
    v37 = __ROL8__(v64, 56);
    a1[1] = v73 ^ v26 & ~v75;
    a1[7] = v32 ^ v36 & ~v34;
    a1[8] = v34 ^ v28 & ~v36;
    a1[9] = v36 ^ v31 & ~v28;
    a1[5] = v28 ^ v32 & ~v31;
    v38 = v31 ^ v34 & ~v32;
    v2 = a1;
    a1[6] = v38;
    v39 = __ROL8__(v77, 18);
    a1[12] = v33 ^ v39 & ~v35;
    a1[13] = v35 ^ v27 & ~v39;
    a1[14] = v39 ^ v30 & ~v27;
    a1[10] = v27 ^ v33 & ~v30;
    v40 = v30 ^ v35 & ~v33;
    v41 = __ROL8__(v47, 36);
    a1[11] = v40;
    a1[17] = v45 ^ v37 & ~v66;
    a1[18] = v66 ^ v29 & ~v37;
    a1[19] = v37 ^ v41 & ~v29;
    a1[15] = v29 ^ v45 & ~v41;
    a1[16] = v41 ^ v66 & ~v45;
    v42 = __ROL8__(v49, 41);
    a1[22] = v57 ^ v51 & ~v42;
    a1[23] = v42 ^ v53 & ~v51;
    a1[24] = v51 ^ v55 & ~v53;
    a1[20] = v53 ^ v57 & ~v55;
    a1[21] = v55 ^ v42 & ~v57;
    v1 = qword_140E0A780[v68] ^ v67 ^ v75 & ~v73;
    result = v68 + 1;
    v72 = v1;
    v68 = result;
  }
  while ( result != 24 );
  *a1 = v1;
  return result;
}
