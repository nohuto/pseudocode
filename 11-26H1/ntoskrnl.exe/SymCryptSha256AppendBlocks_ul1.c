/*
 * XREFs of SymCryptSha256AppendBlocks_ul1
 * Callers:
 *     SymCryptSha256AppendBlocks
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptSha256AppendBlocks_ul1(
        __m128i *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  __m128i *v5; // rdx
  unsigned __int64 v6; // rax
  bool v7; // cf
  __int32 v8; // r15d
  __int32 v9; // r9d
  __int32 v10; // ebx
  __int32 v11; // r11d
  __int32 v12; // r10d
  unsigned __int32 v13; // r8d
  int v14; // r13d
  unsigned __int32 v15; // r8d
  int v16; // r9d
  unsigned __int32 v17; // r8d
  int v18; // r11d
  int v19; // r12d
  unsigned __int32 v20; // r8d
  int v21; // r15d
  unsigned __int32 v22; // r8d
  int v23; // r9d
  int v24; // r13d
  unsigned __int32 v25; // r8d
  int v26; // edi
  unsigned __int32 v27; // r8d
  int v28; // r10d
  int v29; // r14d
  unsigned __int32 v30; // r8d
  int v31; // r11d
  int v32; // r15d
  unsigned __int32 v33; // r8d
  unsigned __int32 v34; // r13d
  int v35; // r12d
  unsigned __int32 v36; // r8d
  int v37; // r10d
  int v38; // ebp
  unsigned __int32 v39; // r8d
  int v40; // r11d
  int v41; // r14d
  unsigned __int32 v42; // r8d
  int v43; // r9d
  int v44; // r15d
  unsigned __int32 v45; // edx
  unsigned int v46; // r10d
  unsigned int v47; // r13d
  unsigned __int32 v48; // edx
  unsigned int v49; // r11d
  unsigned __int32 v50; // ebx
  unsigned int v51; // esi
  unsigned __int32 v52; // r8d
  __int64 v53; // rdi
  unsigned int v54; // r12d
  unsigned int v55; // ebp
  unsigned __int32 v56; // r8d
  int v57; // r9d
  unsigned __int32 v58; // r15d
  unsigned int v59; // r9d
  unsigned int v60; // r14d
  unsigned __int32 v61; // r8d
  unsigned __int32 v62; // edi
  int v63; // r9d
  unsigned __int32 v64; // r8d
  unsigned __int32 v65; // esi
  int v66; // r10d
  unsigned __int32 v67; // r8d
  unsigned __int32 v68; // ebp
  int v69; // r11d
  unsigned __int32 v70; // r8d
  unsigned __int32 v71; // r14d
  int v72; // ebx
  unsigned __int32 v73; // r8d
  unsigned __int32 v74; // edi
  int v75; // r9d
  unsigned __int32 v76; // r8d
  unsigned __int32 v77; // esi
  int v78; // r10d
  unsigned __int32 v79; // r8d
  unsigned __int32 v80; // ebp
  int v81; // r11d
  unsigned __int32 v82; // r8d
  unsigned __int32 v83; // r14d
  int v84; // ebx
  unsigned __int32 v85; // r8d
  unsigned __int32 v86; // edi
  int v87; // r9d
  unsigned __int32 v88; // r8d
  unsigned __int32 v89; // esi
  int v90; // r10d
  unsigned __int32 v91; // r8d
  unsigned __int32 v92; // ebp
  int v93; // r11d
  unsigned __int32 v94; // r8d
  unsigned __int32 v95; // r14d
  int v96; // ebx
  unsigned __int32 v97; // r8d
  unsigned __int32 v98; // r8d
  unsigned __int32 v99; // r8d
  unsigned __int32 v100; // eax
  unsigned __int32 v101; // ecx
  __m128i v102; // xmm0
  __int32 v104; // [rsp+0h] [rbp-148h]
  unsigned __int32 v105; // [rsp+0h] [rbp-148h]
  unsigned __int32 v106; // [rsp+0h] [rbp-148h]
  unsigned __int32 v107; // [rsp+0h] [rbp-148h]
  unsigned int v108; // [rsp+0h] [rbp-148h]
  int v109; // [rsp+8h] [rbp-140h]
  int v110; // [rsp+8h] [rbp-140h]
  unsigned __int32 v111; // [rsp+8h] [rbp-140h]
  unsigned __int32 v112; // [rsp+10h] [rbp-138h]
  unsigned __int32 v113; // [rsp+10h] [rbp-138h]
  unsigned __int32 v114; // [rsp+10h] [rbp-138h]
  unsigned __int32 v115; // [rsp+20h] [rbp-128h]
  unsigned __int32 v116; // [rsp+20h] [rbp-128h]
  unsigned __int32 v117; // [rsp+20h] [rbp-128h]
  unsigned __int32 v118; // [rsp+24h] [rbp-124h]
  unsigned __int32 v119; // [rsp+24h] [rbp-124h]
  unsigned __int32 v120; // [rsp+28h] [rbp-120h]
  unsigned __int32 v121; // [rsp+28h] [rbp-120h]
  __int64 v122; // [rsp+30h] [rbp-118h]
  unsigned __int32 v123; // [rsp+38h] [rbp-110h]
  unsigned __int32 v124; // [rsp+38h] [rbp-110h]
  unsigned __int32 v125; // [rsp+40h] [rbp-108h]
  unsigned __int32 v126; // [rsp+50h] [rbp-F8h]
  unsigned __int32 v127; // [rsp+54h] [rbp-F4h]
  unsigned __int32 v128; // [rsp+58h] [rbp-F0h]
  unsigned __int32 v129; // [rsp+60h] [rbp-E8h]
  unsigned __int32 v130; // [rsp+70h] [rbp-D8h]
  unsigned int *v131; // [rsp+80h] [rbp-C8h]
  unsigned __int32 v132; // [rsp+90h] [rbp-B8h]
  unsigned int v133; // [rsp+90h] [rbp-B8h]
  unsigned __int32 v134; // [rsp+A0h] [rbp-A8h]
  unsigned __int32 v135; // [rsp+A4h] [rbp-A4h]
  unsigned __int32 v136; // [rsp+A8h] [rbp-A0h]
  unsigned int v137; // [rsp+A8h] [rbp-A0h]
  unsigned __int32 v138; // [rsp+B0h] [rbp-98h]
  unsigned __int64 v139; // [rsp+B8h] [rbp-90h]

  v5 = a1;
  v6 = a3;
  v7 = a3 < 0x40;
  while ( 1 )
  {
    v131 = a2;
    v139 = v6;
    if ( v7 )
    {
      break;
    }
    v8 = v5[1].m128i_i32[0];
    v9 = v5[1].m128i_i32[2];
    v10 = v5->m128i_i32[1];
    v11 = v5[1].m128i_i32[1];
    v12 = v5->m128i_i32[2];
    v104 = v5->m128i_i32[0];
    v132 = _byteswap_ulong(*a2);
    v13 = (v9 ^ v8 & (v11 ^ v9)) + (__ROR4__(v8, 6) ^ __ROR4__(v8, 11) ^ __ROR4__(v8, 25)) + v5[1].m128i_i32[3] + v132;
    v115 = v13 + v5->m128i_i32[3];
    v14 = v13
        + (__ROR4__(v5->m128i_i32[0], 2) ^ __ROR4__(v5->m128i_i32[0], 13) ^ __ROR4__(v5->m128i_i32[0], 22))
        + (v10 & v12 | v5->m128i_i32[0] & (v10 | v12));
    v135 = _byteswap_ulong(a2[1]);
    v15 = (__ROR4__(v115 + 1116352408, 6) ^ __ROR4__(v115 + 1116352408, 11) ^ __ROR4__(v115 + 1116352408, 25))
        + v9
        + (v11 ^ (v115 + 1116352408) & (v8 ^ v11))
        + v135;
    v112 = v12 + v15;
    v16 = v12 + v15 + 1899447441;
    v109 = (v104 & v10 | (v14 + 1116352408) & (v104 | v10))
         + v15
         + (__ROR4__(v14 + 1116352408, 2) ^ __ROR4__(v14 + 1116352408, 13) ^ __ROR4__(v14 + 1116352408, 22));
    v138 = _byteswap_ulong(a2[2]);
    v17 = v138
        + (__ROR4__(v16, 6) ^ __ROR4__(v16, 11) ^ __ROR4__(v16, 25))
        + v11
        + (v8 ^ v16 & ((v115 + 1116352408) ^ v8));
    v18 = v10 + v17 - 1245643825;
    v123 = v10 + v17;
    v19 = v17
        + (__ROR4__(v109 + 1899447441, 2) ^ __ROR4__(v109 + 1899447441, 13) ^ __ROR4__(v109 + 1899447441, 22))
        + (v104 & (v14 + 1116352408) | (v109 + 1899447441) & (v104 | (v14 + 1116352408)));
    v134 = _byteswap_ulong(v131[3]);
    v20 = v134
        + (__ROR4__(v18, 6) ^ __ROR4__(v18, 11) ^ __ROR4__(v18, 25))
        + v8
        + ((v115 + 1116352408) ^ v18 & (v16 ^ (v115 + 1116352408)));
    v105 = v20 + v5->m128i_i32[0];
    v21 = v20
        + (__ROR4__(v19 - 1245643825, 13) ^ __ROR4__(v19 - 1245643825, 22) ^ __ROR4__(v19 - 1245643825, 2))
        + ((v109 + 1899447441) & (v14 + 1116352408) | (v19 - 1245643825) & ((v109 + 1899447441) | (v14 + 1116352408)));
    v125 = _byteswap_ulong(v131[4]);
    v22 = (__ROR4__(v105 - 373957723, 6) ^ __ROR4__(v105 - 373957723, 11) ^ __ROR4__(v105 - 373957723, 25))
        + v115
        + (v16 ^ (v105 - 373957723) & (v18 ^ v16))
        + v125;
    v23 = v22 + v14 - 1100275317;
    v116 = v22 + v14;
    v24 = v22
        + (__ROR4__(v21 - 373957723, 13) ^ __ROR4__(v21 - 373957723, 22) ^ __ROR4__(v21 - 373957723, 2))
        + ((v19 - 1245643825) & (v109 + 1899447441) | (v21 - 373957723) & ((v19 - 1245643825) | (v109 + 1899447441)));
    v126 = _byteswap_ulong(v131[5]);
    v25 = (__ROR4__(v23, 6) ^ __ROR4__(v23, 11) ^ __ROR4__(v23, 25))
        + v112
        + (v18 ^ v23 & ((v105 - 373957723) ^ v18))
        + v126;
    v113 = v25 + v109;
    v26 = v25 + v109 + 1012898579;
    v110 = ((v21 - 373957723) & (v19 - 1245643825) | (v24 + 2078339571) & ((v21 - 373957723) | (v19 - 1245643825)))
         + v25
         + (__ROR4__(v24 + 2078339571, 13) ^ __ROR4__(v24 + 2078339571, 22) ^ __ROR4__(v24 + 2078339571, 2));
    v128 = _byteswap_ulong(v131[6]);
    v27 = (__ROR4__(v26, 6) ^ __ROR4__(v26, 11) ^ __ROR4__(v26, 25))
        + v123
        + ((v105 - 373957723) ^ v26 & ((v105 - 373957723) ^ v23))
        + v128;
    v28 = v19 + v27 - 37651902;
    v120 = v19 + v27;
    v29 = v27
        + (__ROR4__(v110 - 886548862, 13) ^ __ROR4__(v110 - 886548862, 22) ^ __ROR4__(v110 - 886548862, 2))
        + ((v24 + 2078339571) & (v21 - 373957723) | (v110 - 886548862) & ((v24 + 2078339571) | (v21 - 373957723)));
    v129 = _byteswap_ulong(v131[7]);
    v30 = (__ROR4__(v28, 6) ^ __ROR4__(v28, 11) ^ __ROR4__(v28, 25)) + v105 + (v23 ^ v28 & (v26 ^ v23)) + v129;
    v106 = v21 + v30;
    v31 = v21 + v30 + 2122847775;
    v32 = v30
        + (__ROR4__(v29 + 1207991923, 13) ^ __ROR4__(v29 + 1207991923, 22) ^ __ROR4__(v29 + 1207991923, 2))
        + ((v110 - 886548862) & (v24 + 2078339571) | (v29 + 1207991923) & ((v110 - 886548862) | (v24 + 2078339571)));
    v130 = _byteswap_ulong(v131[8]);
    v33 = (__ROR4__(v31, 6) ^ __ROR4__(v31, 11) ^ __ROR4__(v31, 25)) + v116 + (v26 ^ v31 & (v28 ^ v26)) + v130;
    v34 = v33 + v24;
    v35 = v33
        + (__ROR4__(v32 - 1798161798, 13) ^ __ROR4__(v32 - 1798161798, 22) ^ __ROR4__(v32 - 1798161798, 2))
        + ((v29 + 1207991923) & (v110 - 886548862) | (v32 - 1798161798) & ((v29 + 1207991923) | (v110 - 886548862)));
    v124 = _byteswap_ulong(v131[9]);
    v36 = (__ROR4__(v34 + 307478038, 6) ^ __ROR4__(v34 + 307478038, 11) ^ __ROR4__(v34 + 307478038, 25))
        + v113
        + (v28 ^ (v34 + 307478038) & (v31 ^ v28))
        + v124;
    v118 = v36 + v110;
    v37 = v36 + v110 + 436948118;
    v38 = v36
        + (__ROR4__(v35 - 1770861533, 13) ^ __ROR4__(v35 - 1770861533, 22) ^ __ROR4__(v35 - 1770861533, 2))
        + ((v35 - 1770861533) & ((v32 - 1798161798) | (v29 + 1207991923)) | (v32 - 1798161798) & (v29 + 1207991923));
    v111 = _byteswap_ulong(v131[10]);
    v39 = (__ROR4__(v37, 6) ^ __ROR4__(v37, 11) ^ __ROR4__(v37, 25))
        + v120
        + (v31 ^ v37 & ((v34 + 307478038) ^ v31))
        + v111;
    v40 = v39 + v29 + 1777565299;
    v136 = v39 + v29;
    v41 = v39
        + (__ROR4__(v38 + 1323496980, 2) ^ __ROR4__(v38 + 1323496980, 13) ^ __ROR4__(v38 + 1323496980, 22))
        + ((v32 - 1798161798) & (v35 - 1770861533) | (v38 + 1323496980) & ((v32 - 1798161798) | (v35 - 1770861533)));
    v127 = _byteswap_ulong(v131[11]);
    v42 = (__ROR4__(v40, 6) ^ __ROR4__(v40, 11) ^ __ROR4__(v40, 25))
        + v106
        + ((v34 + 307478038) ^ v40 & (v37 ^ (v34 + 307478038)))
        + v127;
    v107 = v42 + v32;
    v43 = v42 + v32 + 1751567964;
    v44 = v42
        + (__ROR4__(v41 + 569573376, 13) ^ __ROR4__(v41 + 569573376, 22) ^ __ROR4__(v41 + 569573376, 2))
        + ((v38 + 1323496980) & (v35 - 1770861533) | (v41 + 569573376) & ((v38 + 1323496980) | (v35 - 1770861533)));
    v114 = _byteswap_ulong(v131[12]);
    v45 = v114 + (v37 ^ v43 & (v40 ^ v37)) + v34 + (__ROR4__(v43, 6) ^ __ROR4__(v43, 11) ^ __ROR4__(v43, 25));
    v46 = v45 + v35 + 461694893;
    v117 = _byteswap_ulong(v131[13]);
    v47 = v45
        + (__ROR4__(v44 - 745237534, 2) ^ __ROR4__(v44 - 745237534, 13) ^ __ROR4__(v44 - 745237534, 22))
        + ((v41 + 569573376) & (v38 + 1323496980) | (v44 - 745237534) & ((v41 + 569573376) | (v38 + 1323496980)))
        - 2062410870;
    v48 = v117 + (v40 ^ v46 & (v43 ^ v40)) + v118 + (__ROR4__(v46, 6) ^ __ROR4__(v46, 11) ^ __ROR4__(v46, 25));
    v49 = v48 + v38 - 372443992;
    v50 = _byteswap_ulong(v131[14]);
    v121 = v50;
    v51 = v48
        + (__ROR4__(v47, 2) ^ __ROR4__(v47, 13) ^ __ROR4__(v47, 22))
        + ((v44 - 745237534) & (v41 + 569573376) | v47 & ((v44 - 745237534) | (v41 + 569573376)))
        - 1695940972;
    v52 = v50 + (__ROR4__(v49, 6) ^ __ROR4__(v49, 11) ^ __ROR4__(v49, 25)) + v136 + (v43 ^ v49 & (v43 ^ v46));
    v53 = 16LL;
    v122 = 16LL;
    v54 = v41 + v52 + 667059482;
    v119 = _byteswap_ulong(v131[15]);
    v55 = (v47 & (v44 - 745237534) | v51 & (v47 | (v44 - 745237534)))
        + v52
        + (__ROR4__(v51, 2) ^ __ROR4__(v51, 13) ^ __ROR4__(v51, 22))
        + 97486106;
    v56 = v119 + (__ROR4__(v54, 6) ^ __ROR4__(v54, 11) ^ __ROR4__(v54, 25)) + v107 + (v46 ^ v54 & (v49 ^ v46));
    v57 = v44 - 40414286;
    v58 = v132;
    v59 = v56 + v57;
    v108 = v59;
    v60 = (v51 & v47 | v55 & (v51 | v47)) + v56 + (__ROR4__(v55, 2) ^ __ROR4__(v55, 13) ^ __ROR4__(v55, 22)) + 704823248;
    do
    {
      v58 += ((v50 >> 10) ^ __ROR4__(v50, 17) ^ __ROR4__(v50, 19))
           + v124
           + ((v135 >> 3) ^ __ROR4__(v135, 7) ^ __ROR4__(v135, 18));
      v61 = v58
          + v46
          + *((_DWORD *)&SymCryptSha256K + v53)
          + (__ROR4__(v59, 6) ^ __ROR4__(v59, 11) ^ __ROR4__(v59, 25))
          + (v49 ^ v59 & (v54 ^ v49));
      v62 = v61 + v47;
      v63 = v61 + (__ROR4__(v60, 2) ^ __ROR4__(v60, 13) ^ __ROR4__(v60, 22)) + (v55 & v51 | v60 & (v55 | v51));
      v135 += ((v119 >> 10) ^ __ROR4__(v119, 17) ^ __ROR4__(v119, 19))
            + v111
            + ((v138 >> 3) ^ __ROR4__(v138, 7) ^ __ROR4__(v138, 18));
      v64 = v135
          + v49
          + *((_DWORD *)&SymCryptSha256K + v122 + 1)
          + (v54 ^ v62 & (v108 ^ v54))
          + (__ROR4__(v62, 6) ^ __ROR4__(v61 + v47, 11) ^ __ROR4__(v61 + v47, 25));
      v65 = v64 + v51;
      v66 = v64 + (__ROR4__(v63, 2) ^ __ROR4__(v63, 13) ^ __ROR4__(v63, 22)) + (v60 & v55 | v63 & (v60 | v55));
      v138 += ((v134 >> 3) ^ __ROR4__(v134, 7) ^ __ROR4__(v134, 18))
            + v127
            + ((v58 >> 10) ^ __ROR4__(v58, 17) ^ __ROR4__(v58, 19));
      v67 = v138
          + v54
          + *((_DWORD *)&SymCryptSha256K + v122 + 2)
          + (v108 ^ v65 & (v62 ^ v108))
          + (__ROR4__(v65, 6) ^ __ROR4__(v65, 11) ^ __ROR4__(v65, 25));
      v68 = v67 + v55;
      v69 = v67 + (__ROR4__(v66, 2) ^ __ROR4__(v66, 13) ^ __ROR4__(v66, 22)) + (v60 & v63 | v66 & (v60 | v63));
      v134 += ((v135 >> 10) ^ __ROR4__(v135, 17) ^ __ROR4__(v135, 19))
            + v114
            + ((v125 >> 3) ^ __ROR4__(v125, 7) ^ __ROR4__(v125, 18));
      v70 = v134
          + v108
          + *((_DWORD *)&SymCryptSha256K + v122 + 3)
          + (v62 ^ v68 & (v65 ^ v62))
          + (__ROR4__(v68, 6) ^ __ROR4__(v68, 11) ^ __ROR4__(v68, 25));
      v71 = v70 + v60;
      v72 = v70 + (__ROR4__(v69, 2) ^ __ROR4__(v69, 13) ^ __ROR4__(v69, 22)) + (v66 & v63 | v69 & (v66 | v63));
      v125 += ((v126 >> 3) ^ __ROR4__(v126, 7) ^ __ROR4__(v126, 18))
            + v117
            + ((v138 >> 10) ^ __ROR4__(v138, 17) ^ __ROR4__(v138, 19));
      v73 = v125
          + v62
          + *((_DWORD *)&SymCryptSha256K + v122 + 4)
          + (v65 ^ v71 & (v68 ^ v65))
          + (__ROR4__(v71, 6) ^ __ROR4__(v71, 11) ^ __ROR4__(v71, 25));
      v74 = v63 + v73;
      v75 = v73 + (__ROR4__(v72, 2) ^ __ROR4__(v72, 13) ^ __ROR4__(v72, 22)) + (v69 & v66 | v72 & (v69 | v66));
      v126 += ((v128 >> 3) ^ __ROR4__(v128, 7) ^ __ROR4__(v128, 18))
            + v121
            + ((v134 >> 10) ^ __ROR4__(v134, 17) ^ __ROR4__(v134, 19));
      v76 = v126
          + v65
          + *((_DWORD *)&SymCryptSha256K + v122 + 5)
          + (v68 ^ v74 & (v71 ^ v68))
          + (__ROR4__(v74, 6) ^ __ROR4__(v74, 11) ^ __ROR4__(v74, 25));
      v77 = v66 + v76;
      v78 = v76 + (__ROR4__(v75, 2) ^ __ROR4__(v75, 13) ^ __ROR4__(v75, 22)) + (v72 & v69 | v75 & (v72 | v69));
      v128 += ((v129 >> 3) ^ __ROR4__(v129, 7) ^ __ROR4__(v129, 18))
            + v119
            + ((v125 >> 10) ^ __ROR4__(v125, 17) ^ __ROR4__(v125, 19));
      v79 = v128
          + *((_DWORD *)&SymCryptSha256K + v122 + 6)
          + (v71 ^ v77 & (v71 ^ v74))
          + (__ROR4__(v77, 6) ^ __ROR4__(v77, 11) ^ __ROR4__(v77, 25))
          + v68;
      v80 = v69 + v79;
      v81 = v79 + (__ROR4__(v78, 2) ^ __ROR4__(v78, 13) ^ __ROR4__(v78, 22)) + (v75 & v72 | v78 & (v75 | v72));
      v129 += v58
            + ((v130 >> 3) ^ __ROR4__(v130, 7) ^ __ROR4__(v130, 18))
            + ((v126 >> 10) ^ __ROR4__(v126, 17) ^ __ROR4__(v126, 19));
      v82 = v129
          + v71
          + *((_DWORD *)&SymCryptSha256K + v122 + 7)
          + (v74 ^ v80 & (v77 ^ v74))
          + (__ROR4__(v80, 6) ^ __ROR4__(v80, 11) ^ __ROR4__(v80, 25));
      v83 = v72 + v82;
      v84 = v82 + (__ROR4__(v81, 2) ^ __ROR4__(v81, 13) ^ __ROR4__(v81, 22)) + (v78 & v75 | v81 & (v78 | v75));
      v130 += ((v124 >> 3) ^ __ROR4__(v124, 7) ^ __ROR4__(v124, 18))
            + v135
            + ((v128 >> 10) ^ __ROR4__(v128, 17) ^ __ROR4__(v128, 19));
      v85 = v130
          + v74
          + *((_DWORD *)&SymCryptSha256K + v122 + 8)
          + (v77 ^ v83 & (v80 ^ v77))
          + (__ROR4__(v83, 6) ^ __ROR4__(v83, 11) ^ __ROR4__(v83, 25));
      v86 = v85 + v75;
      v87 = v85 + (__ROR4__(v84, 2) ^ __ROR4__(v84, 13) ^ __ROR4__(v84, 22)) + (v81 & v78 | v84 & (v81 | v78));
      v124 += ((v111 >> 3) ^ __ROR4__(v111, 7) ^ __ROR4__(v111, 18))
            + v138
            + ((v129 >> 10) ^ __ROR4__(v129, 17) ^ __ROR4__(v129, 19));
      v88 = v124
          + v77
          + *((_DWORD *)&SymCryptSha256K + v122 + 9)
          + (v80 ^ v86 & (v83 ^ v80))
          + (__ROR4__(v86, 6) ^ __ROR4__(v86, 11) ^ __ROR4__(v86, 25));
      v89 = v88 + v78;
      v90 = v88 + (__ROR4__(v87, 2) ^ __ROR4__(v87, 13) ^ __ROR4__(v87, 22)) + (v84 & v81 | v87 & (v84 | v81));
      v111 += v134
            + ((v127 >> 3) ^ __ROR4__(v127, 7) ^ __ROR4__(v127, 18))
            + ((v130 >> 10) ^ __ROR4__(v130, 17) ^ __ROR4__(v130, 19));
      v91 = v111
          + v80
          + *((_DWORD *)&SymCryptSha256K + v122 + 10)
          + (v83 ^ v89 & (v86 ^ v83))
          + (__ROR4__(v89, 6) ^ __ROR4__(v89, 11) ^ __ROR4__(v89, 25));
      v92 = v91 + v81;
      v93 = v91 + (__ROR4__(v90, 2) ^ __ROR4__(v90, 13) ^ __ROR4__(v90, 22)) + (v84 & v87 | v90 & (v84 | v87));
      v127 += ((v114 >> 3) ^ __ROR4__(v114, 7) ^ __ROR4__(v114, 18))
            + v125
            + ((v124 >> 10) ^ __ROR4__(v124, 17) ^ __ROR4__(v124, 19));
      v94 = v127
          + v83
          + *((_DWORD *)&SymCryptSha256K + v122 + 11)
          + (v86 ^ v92 & (v89 ^ v86))
          + (__ROR4__(v92, 6) ^ __ROR4__(v92, 11) ^ __ROR4__(v92, 25));
      v95 = v94 + v84;
      v96 = v94 + (__ROR4__(v93, 2) ^ __ROR4__(v93, 13) ^ __ROR4__(v93, 22)) + (v90 & v87 | v93 & (v90 | v87));
      v114 += ((v117 >> 3) ^ __ROR4__(v117, 7) ^ __ROR4__(v117, 18))
            + v126
            + ((v111 >> 10) ^ __ROR4__(v111, 17) ^ __ROR4__(v111, 19));
      v97 = v114
          + v86
          + *((_DWORD *)&SymCryptSha256K + v122 + 12)
          + (v89 ^ v95 & (v92 ^ v89))
          + (__ROR4__(v95, 6) ^ __ROR4__(v95, 11) ^ __ROR4__(v95, 25));
      v133 = v97 + v87;
      v47 = v97 + (__ROR4__(v96, 2) ^ __ROR4__(v96, 13) ^ __ROR4__(v96, 22)) + (v93 & v90 | v96 & (v93 | v90));
      v117 += ((v121 >> 3) ^ __ROR4__(v121, 7) ^ __ROR4__(v121, 18))
            + v128
            + ((v127 >> 10) ^ __ROR4__(v127, 17) ^ __ROR4__(v127, 19));
      v98 = v117
          + v89
          + *((_DWORD *)&SymCryptSha256K + v122 + 13)
          + (v92 ^ v133 & (v95 ^ v92))
          + (__ROR4__(v133, 6) ^ __ROR4__(v97 + v87, 11) ^ __ROR4__(v97 + v87, 25));
      v137 = v90 + v98;
      v46 = v133;
      v51 = v98 + (__ROR4__(v47, 2) ^ __ROR4__(v47, 13) ^ __ROR4__(v47, 22)) + (v96 & v93 | v47 & (v96 | v93));
      v121 += ((v119 >> 3) ^ __ROR4__(v119, 7) ^ __ROR4__(v119, 18))
            + v129
            + ((v114 >> 10) ^ __ROR4__(v114, 17) ^ __ROR4__(v114, 19));
      v99 = v92
          + *((_DWORD *)&SymCryptSha256K + v122 + 14)
          + (v95 ^ v137 & (v95 ^ v133))
          + (__ROR4__(v137, 6) ^ __ROR4__(v137, 11) ^ __ROR4__(v137, 25))
          + v121;
      v54 = v93 + v99;
      v55 = v99 + (__ROR4__(v51, 2) ^ __ROR4__(v51, 13) ^ __ROR4__(v51, 22)) + (v47 & v96 | v51 & (v47 | v96));
      v100 = v93 + v99;
      v49 = v137;
      v119 += ((v58 >> 3) ^ __ROR4__(v58, 7) ^ __ROR4__(v58, 18))
            + v130
            + ((v117 >> 10) ^ __ROR4__(v117, 17) ^ __ROR4__(v117, 19));
      v53 = v122 + 16;
      v101 = v95
           + *((_DWORD *)&SymCryptSha256K + v122 + 15)
           + (v133 ^ v54 & (v137 ^ v133))
           + (__ROR4__(v54, 6) ^ __ROR4__(v100, 11) ^ __ROR4__(v54, 25));
      v122 = v53;
      v59 = v96 + v101 + v119;
      v50 = v121;
      v108 = v59;
      v60 = v101 + v119 + (__ROR4__(v55, 2) ^ __ROR4__(v55, 13) ^ __ROR4__(v55, 22)) + (v51 & v47 | v55 & (v51 | v47));
    }
    while ( v53 != 64 );
    v5 = a1;
    v6 = v139 - 64;
    *a1 = _mm_add_epi32(
            _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(v60), _mm_cvtsi32_si128(v55)),
              _mm_unpacklo_epi32(_mm_cvtsi32_si128(v51), _mm_cvtsi32_si128(v47))),
            _mm_loadu_si128(a1));
    v102 = _mm_cvtsi32_si128(v54);
    a2 = v131 + 16;
    v7 = v139 - 64 < 0x40;
    a1[1] = _mm_add_epi32(
              _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(_mm_cvtsi32_si128(v59), v102),
                _mm_unpacklo_epi32(_mm_cvtsi32_si128(v137), _mm_cvtsi32_si128(v133))),
              _mm_loadu_si128(a1 + 1));
  }
  *a4 = v6;
  return 0LL;
}
