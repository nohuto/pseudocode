/*
 * XREFs of SymCryptMd4AppendBlocks
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMd4AppendBlocks(int *a1, int *a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  int v4; // edi
  int *v5; // rbp
  int v6; // ebx
  int v7; // r11d
  int v8; // r10d
  int v9; // r14d
  int v10; // r13d
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  int v19; // r8d
  int v20; // r10d
  int v21; // r15d
  int v22; // edi
  int v23; // r12d
  int v24; // esi
  int v25; // ebp
  int v26; // r9d
  int v27; // eax
  int v28; // ecx
  int v29; // edx
  int v30; // r8d
  int v31; // r9d
  int v32; // r10d
  int v33; // edx
  int v34; // r8d
  int v35; // r9d
  int v36; // r10d
  int v37; // r11d
  int v38; // edx
  int v39; // r8d
  int v40; // r9d
  int v41; // r10d
  int v42; // r11d
  int v43; // edx
  int v44; // ebx
  int v45; // r8d
  int v46; // r9d
  int v47; // r10d
  int v48; // edx
  int v49; // r8d
  int v50; // r9d
  int v51; // r10d
  int v52; // r11d
  int v53; // edx
  int v54; // r8d
  int v55; // r9d
  int v56; // r10d
  int v57; // r11d
  int v58; // edx
  int v59; // r9d
  int v60; // r10d
  int v61; // r8d
  int v62; // edx
  int v63; // ecx
  int v64; // ecx
  int v66; // [rsp+0h] [rbp-D8h]
  int v67; // [rsp+4h] [rbp-D4h]
  int v68; // [rsp+8h] [rbp-D0h]
  int v69; // [rsp+Ch] [rbp-CCh]
  int v70; // [rsp+10h] [rbp-C8h]
  int v71; // [rsp+14h] [rbp-C4h]
  int v72; // [rsp+18h] [rbp-C0h]
  int v73; // [rsp+1Ch] [rbp-BCh]
  int v74; // [rsp+20h] [rbp-B8h]
  int v75; // [rsp+24h] [rbp-B4h]
  int v76; // [rsp+28h] [rbp-B0h]
  int v77; // [rsp+2Ch] [rbp-ACh]
  int v78; // [rsp+30h] [rbp-A8h]
  int *v79; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v80; // [rsp+40h] [rbp-98h]

  v4 = *a1;
  v5 = a2;
  v6 = a1[3];
  v7 = a1[2];
  v8 = a1[1];
  v80 = a3;
  v79 = a2;
  if ( a3 >= 0x40 )
  {
    v73 = *a1;
    v74 = a1[3];
    v75 = a1[2];
    v76 = a1[1];
    do
    {
      v9 = v5[8];
      v10 = v5[9];
      v66 = *v5;
      v68 = v5[1];
      v67 = v5[2];
      v11 = __ROL4__(*v5 + v4 + (v6 ^ v8 & (v6 ^ v7)), 3);
      v70 = v5[3];
      v77 = v5[6];
      v12 = __ROL4__(v68 + v6 + (v7 ^ v11 & (v7 ^ v8)), 7);
      v78 = v5[4];
      v13 = __ROL4__(v67 + v7 + (v8 ^ v12 & (v11 ^ v8)), 11);
      v69 = v5[5];
      v14 = __ROL4__(v70 + v8 + (v11 ^ v13 & (v11 ^ v12)), 19);
      v15 = __ROL4__(v78 + v11 + (v12 ^ v14 & (v12 ^ v13)), 3);
      v16 = __ROL4__(v69 + v12 + (v13 ^ v15 & (v13 ^ v14)), 7);
      v72 = v5[7];
      v17 = __ROL4__(v77 + v13 + (v14 ^ v16 & (v15 ^ v14)), 11);
      v18 = __ROL4__(v72 + v14 + (v15 ^ v17 & (v15 ^ v16)), 19);
      v19 = __ROL4__(v9 + v15 + (v16 ^ v18 & (v16 ^ v17)), 3);
      v20 = v5[11];
      v21 = v5[10];
      v22 = v5[12];
      v23 = v5[13];
      v24 = v5[14];
      v25 = v5[15];
      v71 = v20;
      v26 = __ROL4__(v10 + v16 + (v17 ^ v19 & (v17 ^ v18)), 7);
      v27 = __ROL4__(v21 + v17 + (v18 ^ v26 & (v19 ^ v18)), 11);
      v28 = __ROL4__(v20 + v18 + (v19 ^ v27 & (v19 ^ v26)), 19);
      v29 = __ROL4__(v22 + v19 + (v26 ^ v28 & (v26 ^ v27)), 3);
      v30 = __ROL4__(v23 + v26 + (v27 ^ v29 & (v27 ^ v28)), 7);
      v31 = __ROL4__(v24 + v27 + (v28 ^ v30 & (v29 ^ v28)), 11);
      v32 = __ROL4__(v25 + v28 + (v29 ^ v31 & (v29 ^ v30)), 19);
      v33 = __ROL4__(v66 + (v31 & v32 | v30 & (v31 | v32)) + 1518500249 + v29, 3);
      v34 = __ROL4__(v78 + (v33 & v32 | v31 & (v33 | v32)) + 1518500249 + v30, 5);
      v35 = __ROL4__(v9 + (v33 & v34 | v32 & (v33 | v34)) + 1518500249 + v31, 9);
      v36 = __ROL4__(v22 + (v34 & v35 | v33 & (v34 | v35)) + v32 + 1518500249, 13);
      v37 = __ROL4__(v33 + 1518500249 + v68 + (v35 & v36 | v34 & (v35 | v36)), 3);
      v38 = __ROL4__(v34 + 1518500249 + v69 + (v37 & v36 | v35 & (v37 | v36)), 5);
      v39 = __ROL4__(v35 + 1518500249 + v10 + (v37 & v38 | v36 & (v37 | v38)), 9);
      v40 = __ROL4__(v36 + 1518500249 + v23 + (v38 & v39 | v37 & (v38 | v39)), 13);
      v41 = __ROL4__(v37 + 1518500249 + v67 + (v39 & v40 | v38 & (v39 | v40)), 3);
      v42 = __ROL4__(v38 + 1518500249 + v77 + (v41 & v40 | v39 & (v41 | v40)), 5);
      v43 = __ROL4__(v39 + 1518500249 + v21 + (v41 & v42 | v40 & (v41 | v42)), 9);
      v44 = __ROL4__(v40 + 1518500249 + v24 + (v42 & v43 | v41 & (v42 | v43)), 13);
      v45 = __ROL4__(v41 + 1518500249 + v70 + (v43 & v44 | v42 & (v43 | v44)), 3);
      v46 = __ROL4__(v42 + 1518500249 + v72 + (v45 & v44 | v43 & (v45 | v44)), 5);
      v47 = __ROL4__(v43 + 1518500249 + v71 + (v45 & v46 | v44 & (v45 | v46)), 9);
      v48 = __ROL4__(v44 + v25 + (v46 & v47 | v45 & (v46 | v47)) + 1518500249, 13);
      v49 = __ROL4__(v66 + 1859775393 + (v46 ^ v47 ^ v48) + v45, 3);
      v50 = __ROL4__(v9 + (v49 ^ v47 ^ v48) + v46 + 1859775393, 9);
      v51 = __ROL4__(v78 + 1859775393 + (v49 ^ v50 ^ v48) + v47, 11);
      v52 = __ROL4__(v48 + 1859775393 + v22 + (v49 ^ v50 ^ v51), 15);
      v53 = __ROL4__(v49 + 1859775393 + (v50 ^ v51 ^ v52) + v67, 3);
      v54 = __ROL4__(v50 + 1859775393 + v21 + (v53 ^ v51 ^ v52), 9);
      v55 = __ROL4__(v51 + 1859775393 + v77 + (v53 ^ v54 ^ v52), 11);
      v56 = __ROL4__(v52 + 1859775393 + v24 + (v53 ^ v54 ^ v55), 15);
      v57 = __ROL4__(v53 + 1859775393 + (v54 ^ v55 ^ v56) + v68, 3);
      v58 = __ROL4__(v54 + 1859775393 + (v57 ^ v55 ^ v56) + v10, 9);
      v59 = __ROL4__(v69 + 1859775393 + (v57 ^ v58 ^ v56) + v55, 11);
      v60 = __ROL4__(v23 + (v57 ^ v58 ^ v59) + 1859775393 + v56, 15);
      v61 = __ROL4__(v57 + 1859775393 + (v58 ^ v59 ^ v60) + v70, 3);
      v62 = __ROL4__((v61 ^ v59 ^ v60) + v71 + 1859775393 + v58, 9);
      v4 = v61 + v73;
      v63 = __ROL4__(v59 + 1859775393 + (v61 ^ v62 ^ v60) + v72, 11);
      v6 = v62 + v74;
      v7 = v63 + v75;
      *a1 = v61 + v73;
      a1[3] = v62 + v74;
      a1[2] = v63 + v75;
      v64 = v60 + 1859775393 + v25 + (v61 ^ v62 ^ v63);
      v5 = v79 + 16;
      a3 = v80 - 64;
      v8 = __ROL4__(v64, 15) + v76;
      v79 += 16;
      a1[1] = v8;
      v80 = a3;
      v73 = v4;
      v74 += v62;
      v75 = v7;
      v76 = v8;
    }
    while ( a3 >= 0x40 );
  }
  *a4 = a3;
  return 0LL;
}
