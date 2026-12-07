/*
 * XREFs of SymCryptSha512AppendBlocks_ull
 * Callers:
 *     SymCryptSha512Append
 *     SymCryptSha512Result
 * Callees:
 *     __security_check_cookie
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptSha512AppendBlocks_ull(
        __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r14
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r11
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 v16; // r11
  __int64 v17; // r9
  unsigned __int64 v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r10
  unsigned __int64 v21; // r13
  __int64 v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r14
  unsigned __int64 v25; // rcx
  __int64 v26; // r11
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r14
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // r15
  unsigned __int64 v49; // rdi
  __int64 v50; // r10
  __int64 v51; // r12
  unsigned __int64 v52; // rsi
  __int64 v53; // r11
  __int64 v54; // r13
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rcx
  __int64 v61; // r10
  __int64 v62; // rcx
  __int64 v63; // r11
  __int64 v64; // r12
  unsigned __int64 v65; // r15
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // r8
  __int64 v68; // r11
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rdi
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // r13
  unsigned __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // r15
  unsigned __int64 v78; // r14
  __int64 v79; // r11
  unsigned __int64 v80; // r13
  unsigned __int64 v81; // r12
  __int64 v82; // rbx
  __int64 v83; // rdx
  unsigned __int64 v84; // r10
  unsigned __int64 v85; // rsi
  unsigned __int64 v86; // r8
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // rdx
  unsigned __int64 v89; // r14
  unsigned __int64 v90; // rcx
  unsigned __int64 v91; // rbx
  unsigned __int64 v92; // rcx
  __int64 v93; // r10
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rsi
  unsigned __int64 v96; // r15
  unsigned __int64 v97; // r11
  unsigned __int64 v98; // r9
  unsigned __int64 v99; // r8
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // r14
  unsigned __int64 v102; // r15
  __int64 v103; // r9
  unsigned __int64 v104; // rcx
  unsigned __int64 v105; // rcx
  unsigned __int64 v106; // rcx
  unsigned __int64 v107; // rdx
  unsigned __int64 v109; // [rsp+20h] [rbp-E0h]
  __int64 v110; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v111; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v112; // [rsp+28h] [rbp-D8h]
  __int64 v113; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v114; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v115; // [rsp+30h] [rbp-D0h]
  __int64 v116; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v117; // [rsp+30h] [rbp-D0h]
  __int64 v118; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v119; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v120; // [rsp+38h] [rbp-C8h]
  __int64 v121; // [rsp+40h] [rbp-C0h]
  __int64 v122; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v123; // [rsp+40h] [rbp-C0h]
  __int64 v124; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v125; // [rsp+48h] [rbp-B8h]
  __int64 v126; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v127; // [rsp+48h] [rbp-B8h]
  __int64 v128; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v129; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v130; // [rsp+50h] [rbp-B0h]
  __int64 v131; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v132; // [rsp+50h] [rbp-B0h]
  __int64 v133; // [rsp+50h] [rbp-B0h]
  unsigned __int64 *v134; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v136; // [rsp+68h] [rbp-98h]
  unsigned __int64 v137; // [rsp+68h] [rbp-98h]
  unsigned __int64 v138; // [rsp+68h] [rbp-98h]
  __int64 v139; // [rsp+70h] [rbp-90h]
  unsigned __int64 v140; // [rsp+70h] [rbp-90h]
  __int64 v141; // [rsp+78h] [rbp-88h]
  unsigned __int64 v142; // [rsp+78h] [rbp-88h]
  unsigned __int64 v143; // [rsp+78h] [rbp-88h]
  unsigned __int64 v144; // [rsp+80h] [rbp-80h]
  unsigned __int64 v145; // [rsp+90h] [rbp-70h]
  unsigned __int64 v146; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v147; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v148; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v149; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v150; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v151; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v152; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v153; // [rsp+100h] [rbp+0h]
  unsigned __int64 v154; // [rsp+110h] [rbp+10h]
  unsigned __int64 v155; // [rsp+120h] [rbp+20h]
  unsigned __int64 v156; // [rsp+130h] [rbp+30h]
  unsigned __int64 v157; // [rsp+138h] [rbp+38h]
  __int64 v158; // [rsp+140h] [rbp+40h]
  __int64 v159; // [rsp+148h] [rbp+48h]
  unsigned __int64 v160; // [rsp+150h] [rbp+50h]
  __int64 v161; // [rsp+160h] [rbp+60h]
  __int64 v162; // [rsp+168h] [rbp+68h]
  __int64 v163; // [rsp+170h] [rbp+70h]
  __int64 v164; // [rsp+178h] [rbp+78h]
  __int64 v165; // [rsp+180h] [rbp+80h]
  __int64 v166; // [rsp+188h] [rbp+88h]
  unsigned __int64 v167; // [rsp+188h] [rbp+88h]
  __int64 v168; // [rsp+190h] [rbp+90h]
  unsigned __int64 v169; // [rsp+198h] [rbp+98h]
  unsigned __int64 v170; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v171; // [rsp+1A8h] [rbp+A8h]
  __int64 v172; // [rsp+1B0h] [rbp+B0h]
  _QWORD v174[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v169 = a3;
  v4 = a2;
  v134 = a2;
  if ( a3 >= 0x80 )
  {
    v5 = *a1;
    v6 = a1[1];
    v7 = a1[2];
    v8 = a1[3];
    v9 = a1[4];
    v10 = a1[5];
    v11 = a1[6];
    v12 = a1[7];
    v158 = *a1;
    v159 = v6;
    v161 = v7;
    v162 = v8;
    v163 = v9;
    v164 = v10;
    v165 = v11;
    v168 = v12;
    do
    {
      v151 = _byteswap_uint64(*v4);
      v129 = v151 + __ROR8__(v9 ^ __ROR8__(v9, 27) ^ __ROR8__(v9, 4), 14) + (v11 ^ v9 & (v10 ^ v11)) + v12;
      v13 = v8 + v129;
      v14 = __ROR8__(v5 ^ __ROR8__(v5, 11) ^ __ROR8__(v5, 6), 28) + (v6 & v7 | v5 & (v6 | v7));
      v154 = _byteswap_uint64(v4[1]);
      v15 = __ROR8__(
              (v8 + v129 + 0x428A2F98D728AE22LL) ^ __ROR8__(v8 + v129 + 0x428A2F98D728AE22LL, 27) ^ __ROR8__(v8 + v129 + 0x428A2F98D728AE22LL, 4),
              14);
      v16 = v129 + v14 + 0x428A2F98D728AE22LL;
      v141 = v154 + v15 + (v10 ^ (v13 + 0x428A2F98D728AE22LL) & (v9 ^ v10)) + v165;
      v17 = v7 + v141 + 0x7137449123EF65CDLL;
      v18 = __ROR8__(v16 ^ __ROR8__(v16, 11) ^ __ROR8__(v16, 6), 28) + (v5 & v6 | v16 & (v5 | v6));
      v19 = v141 + v18 + 0x7137449123EF65CDLL;
      v155 = _byteswap_uint64(v4[2]);
      v124 = v155
           + __ROR8__(v17 ^ __ROR8__(v17, 27) ^ __ROR8__(v17, 4), 14)
           + (v9 ^ v17 & ((v13 + 0x428A2F98D728AE22LL) ^ v9))
           + v164;
      v20 = v124 + v159 - 0x4A3F043013B2C4D1LL;
      v21 = __ROR8__(v19 ^ __ROR8__(v19, 11) ^ __ROR8__(v19, 6), 28) + (v19 & (v5 | v16) | v16 & v5);
      v22 = v21 - 0x4A3F043013B2C4D1LL + v124;
      v156 = _byteswap_uint64(v4[3]);
      v121 = v156
           + __ROR8__(v20 ^ __ROR8__(v20, 27) ^ __ROR8__(v20, 4), 14)
           + ((v13 + 0x428A2F98D728AE22LL) ^ v20 & (v17 ^ (v13 + 0x428A2F98D728AE22LL)))
           + v163;
      v23 = v121 + v158 - 0x164A245A7E762444LL;
      v111 = __ROR8__(v22 ^ __ROR8__(v22, 11) ^ __ROR8__(v22, 6), 28) + (v19 & v16 | v22 & (v19 | v16));
      v24 = v121 + v111 - 0x164A245A7E762444LL;
      v144 = _byteswap_uint64(v134[4]);
      v25 = v144 + (v17 ^ v23 & (v20 ^ v17)) + __ROR8__(v23 ^ __ROR8__(v23, 27) ^ __ROR8__(v23, 4), 14);
      v26 = v14 + v25 + v162 + 2 * v129 - 0x4194DE725E65EE84LL;
      v136 = v14 + v25 + v162 + 2 * v129;
      v27 = v25 + v13 + __ROR8__(v24 ^ __ROR8__(v24, 11) ^ __ROR8__(v24, 6), 28) + (v22 & v19 | v24 & (v22 | v19));
      v28 = v27 + 0x7BE0F1F4CA71635ALL;
      v130 = v27;
      v29 = _byteswap_uint64(v134[5]);
      v30 = v29 + (v20 ^ v26 & (v23 ^ v20)) + __ROR8__(v26 ^ __ROR8__(v26, 27) ^ __ROR8__(v26, 4), 14);
      v148 = v29;
      v31 = v161 + v141;
      v32 = v18 + v30 + v161 + 2 * v141 + 0x3C5F9B13FDE49BB3LL;
      v142 = v18 + v30 + v161 + 2 * v141;
      v115 = v30
           + v31
           + __ROR8__(v28 ^ __ROR8__(v27 + 0x7BE0F1F4CA71635ALL, 11) ^ __ROR8__(v28, 6), 28)
           + (v24 & v22 | v28 & (v24 | v22));
      v33 = v115 - 0x34D7A97D260ACA1ALL;
      v34 = _byteswap_uint64(v134[6]);
      v35 = v34 + (v23 ^ v32 & (v23 ^ v26)) + __ROR8__(v32 ^ __ROR8__(v32, 27) ^ __ROR8__(v32, 4), 14);
      v160 = v34;
      v36 = v21 + v35 + v159 + 2 * v124;
      v37 = v35
          + v159
          + v124
          + __ROR8__(v33 ^ __ROR8__(v115 - 0x34D7A97D260ACA1ALL, 11) ^ __ROR8__(v33, 6), 28)
          + (v28 & v24 | v33 & (v28 | v24));
      v38 = v37 + 0x48007E749B668ACALL;
      v39 = _byteswap_uint64(v134[7]);
      v40 = v39
          + (v26 ^ (v36 - 0x23E85BB784C3A07LL) & (v32 ^ v26))
          + __ROR8__(
              (v36 - 0x23E85BB784C3A07LL) ^ __ROR8__(v36 - 0x23E85BB784C3A07LL, 27) ^ __ROR8__(
                                                                                        v36 - 0x23E85BB784C3A07LL,
                                                                                        4),
              14);
      v149 = v39;
      v41 = v158 + 2 * v121 + v40 + v111;
      v112 = v40
           + v158
           + v121
           + __ROR8__(v38 ^ __ROR8__(v37 + 0x48007E749B668ACALL, 11) ^ __ROR8__(v38, 6), 28)
           + (v33 & v28 | v38 & (v33 | v28));
      v153 = _byteswap_uint64(v134[8]);
      v42 = v136
          + __ROR8__(
              (v41 + 0x7E881620DD813890LL) ^ __ROR8__(v41 + 0x7E881620DD813890LL, 27) ^ __ROR8__(
                                                                                          v41 + 0x7E881620DD813890LL,
                                                                                          4),
              14)
          + (v32 ^ (v41 + 0x7E881620DD813890LL) & ((v36 - 0x23E85BB784C3A07LL) ^ v32))
          + v153;
      v43 = v42 + v130 + 0x1253BE1B0F0E7718LL;
      v125 = v42;
      v44 = __ROR8__(
              (v112 - 0x6B2DC584A408A32CLL) ^ __ROR8__(v112 - 0x6B2DC584A408A32CLL, 11) ^ __ROR8__(
                                                                                            v112 - 0x6B2DC584A408A32CLL,
                                                                                            6),
              28)
          + (v38 & v33 | (v112 - 0x6B2DC584A408A32CLL) & (v38 | v33));
      v45 = v42 + v44 - 0x698D33D9BB62EC42LL;
      v157 = _byteswap_uint64(v134[9]);
      v46 = v142
          + __ROR8__(v43 ^ __ROR8__(v43, 27) ^ __ROR8__(v43, 4), 14)
          + ((v36 - 0x23E85BB784C3A07LL) ^ v43 & ((v41 + 0x7E881620DD813890LL) ^ (v36 - 0x23E85BB784C3A07LL)))
          + v157;
      v47 = v46 + v115 + 0x1A0B4C981D4A4157LL;
      v48 = __ROR8__(v45 ^ __ROR8__(v45, 11) ^ __ROR8__(v45, 6), 28)
          + ((v112 - 0x6B2DC584A408A32CLL) & v38 | v45 & ((v112 - 0x6B2DC584A408A32CLL) | v38));
      v49 = v46 + v48 + 0x4EE2F61543550B71LL;
      v147 = _byteswap_uint64(v134[10]);
      v137 = v36
           + v147
           + __ROR8__(v47 ^ __ROR8__(v47, 27) ^ __ROR8__(v47, 4), 14)
           + ((v41 + 0x7E881620DD813890LL) ^ v47 & (v43 ^ (v41 + 0x7E881620DD813890LL)));
      v50 = v137 + v37 + 0x69F37E7771FF034FLL;
      v51 = __ROR8__(v49 ^ __ROR8__(v49, 11) ^ __ROR8__(v49, 6), 28)
          + ((v112 - 0x6B2DC584A408A32CLL) & v45 | v49 & ((v112 - 0x6B2DC584A408A32CLL) | v45));
      v52 = v51 + 0x21F30002D6987885LL + v137;
      v145 = _byteswap_uint64(v134[11]);
      v109 = v41 + __ROR8__(v50 ^ __ROR8__(v50, 27) ^ __ROR8__(v50, 4), 14) + (v43 ^ v50 & (v47 ^ v43)) + v145;
      v53 = v109 + v112 + 0x6866CE600F784A46LL;
      v54 = __ROR8__(v52 ^ __ROR8__(v52, 11) ^ __ROR8__(v52, 6), 28) + (v49 & v45 | v52 & (v49 | v45));
      v55 = v109 + v54 - 0x2C6B6C1B4C7F128ELL;
      v146 = _byteswap_uint64(v134[12]);
      v56 = v146 + (v47 ^ v53 & (v50 ^ v47)) + __ROR8__(v53 ^ __ROR8__(v53, 27) ^ __ROR8__(v53, 4), 14);
      v57 = v56 + v125 + v130;
      v126 = v44 + 0x1B84E7B646271445LL + v56 + v130 + 2 * v125;
      v58 = v57
          + __ROR8__(v55 ^ __ROR8__(v55, 11) ^ __ROR8__(v55, 6), 28)
          + (v52 & v49 | v55 & (v52 | v49))
          - 0x7AEDE46FFE75FF79LL;
      v143 = v58;
      v59 = _byteswap_uint64(v134[13]);
      v60 = v59 + (v50 ^ v126 & (v53 ^ v50)) + __ROR8__(v126 ^ __ROR8__(v126, 27) ^ __ROR8__(v126, 4), 14);
      v152 = v59;
      v131 = v60 + v115 + 2 * v46 + v48 - 0x16330B54644A1C87LL;
      v61 = v126;
      v122 = v60
           + v46
           + v115
           + __ROR8__(v58 ^ __ROR8__(v58, 11) ^ __ROR8__(v58, 6), 28)
           + (v55 & v52 | v58 & (v55 | v52))
           - 0x65160169A79F27F8LL;
      v62 = (v53 ^ v131 & (v53 ^ v126)) + __ROR8__(v131 ^ __ROR8__(v131, 27) ^ __ROR8__(v131, 4), 14);
      v63 = v51 + 0x27C285216E5E8E09LL;
      v64 = v122;
      v65 = _byteswap_uint64(v134[14]);
      v66 = v65 + v62;
      v150 = v65;
      v67 = v66 + v137 + v37;
      v68 = v66 + v37 + 2 * v137 + v63;
      v116 = v68;
      v69 = v58 & v55 | v122 & (v58 | v55);
      v70 = v131;
      v139 = v67 + __ROR8__(v122 ^ __ROR8__(v122, 11) ^ __ROR8__(v122, 6), 28) + v69 + 0x5CF851E97C61584LL;
      v71 = v139;
      v138 = _byteswap_uint64(v134[15]);
      v72 = v138 + (v126 ^ v68 & (v131 ^ v126)) + __ROR8__(v68 ^ __ROR8__(v68, 27) ^ __ROR8__(v68, 4), 14);
      v73 = v72 + v109 + v112;
      v113 = v72 + v112 + 2 * v109 + v54 - 0x268AC466D9DA1B4LL;
      v74 = v151;
      v110 = 16LL;
      v75 = v73
          + __ROR8__(v139 ^ __ROR8__(v139, 11) ^ __ROR8__(v139, 6), 28)
          + (v122 & v58 | v139 & (v122 | v58))
          + 0x2A02BFD4DEE170DALL;
      v76 = v113;
      v119 = v75;
      while ( 1 )
      {
        v174[0] = v157
                + (__ROR8__(v65 ^ __ROR8__(v65, 42), 19) ^ (v65 >> 6))
                + (__ROR8__(v154 ^ __ROR8__(v154, 7), 1) ^ (v154 >> 7))
                + v74;
        v77 = v61
            + v174[0]
            + __ROR8__(v76 ^ __ROR8__(v76, 27) ^ __ROR8__(v76, 4), 14)
            + SymCryptSha512K[v110]
            + (v70 ^ v76 & (v68 ^ v70));
        v78 = v77 + v58;
        v79 = __ROR8__(v75 ^ __ROR8__(v75, 11) ^ __ROR8__(v75, 6), 28) + (v71 & v64 | v75 & (v71 | v64));
        v154 += v147
              + (__ROR8__(v138 ^ __ROR8__(v138, 42), 19) ^ (v138 >> 6))
              + (__ROR8__(v155 ^ __ROR8__(v155, 7), 1) ^ (v155 >> 7));
        v174[1] = v154;
        v80 = v70
            + v154
            + __ROR8__(v78 ^ __ROR8__(v78, 27) ^ __ROR8__(v78, 4), 14)
            + SymCryptSha512K[v110 + 1]
            + (v116 ^ v78 & (v113 ^ v116));
        v81 = v80 + v64;
        v82 = __ROR8__((v79 + v77) ^ __ROR8__(v79 + v77, 11) ^ __ROR8__(v79 + v77, 6), 28)
            + (v75 & v71 | (v79 + v77) & (v75 | v71));
        v155 += v145
              + (__ROR8__(v156 ^ __ROR8__(v156, 7), 1) ^ (v156 >> 7))
              + (__ROR8__(v174[0] ^ __ROR8__(v174[0], 42), 19) ^ (v174[0] >> 6));
        v174[2] = v155;
        v127 = v116
             + v155
             + __ROR8__(v81 ^ __ROR8__(v81, 27) ^ __ROR8__(v81, 4), 14)
             + SymCryptSha512K[v110 + 2]
             + (v113 ^ v81 & (v78 ^ v113));
        v83 = __ROR8__((v82 + v80) ^ __ROR8__(v82 + v80, 11) ^ __ROR8__(v82 + v80, 6), 28);
        v84 = v83 + ((v82 + v80) & (v119 | (v79 + v77)) | (v79 + v77) & v119) + v127;
        v166 = v83 + ((v82 + v80) & (v119 | (v79 + v77)) | (v79 + v77) & v119);
        v156 += v146
              + (__ROR8__(v144 ^ __ROR8__(v144, 7), 1) ^ (v144 >> 7))
              + (__ROR8__(v154 ^ __ROR8__(v154, 42), 19) ^ (v154 >> 6));
        v174[3] = v156;
        v117 = v156
             + __ROR8__((v127 + v71) ^ __ROR8__(v127 + v71, 27) ^ __ROR8__(v127 + v71, 4), 14)
             + SymCryptSha512K[v110 + 3]
             + (v78 ^ (v127 + v71) & (v81 ^ v78))
             + v113;
        v85 = __ROR8__(v84 ^ __ROR8__(v84, 11) ^ __ROR8__(v84, 6), 28)
            + ((v82 + v80) & (v79 + v77) | v84 & ((v82 + v80) | (v79 + v77)));
        v86 = v85 + v117;
        v144 += v152
              + (__ROR8__(v148 ^ __ROR8__(v148, 7), 1) ^ (v148 >> 7))
              + (__ROR8__(v155 ^ __ROR8__(v155, 42), 19) ^ (v155 >> 6));
        v174[4] = v144;
        v87 = v144
            + SymCryptSha512K[v110 + 4]
            + (v81 ^ (v119 + v117) & ((v139 + v127) ^ v81))
            + __ROR8__((v119 + v117) ^ __ROR8__(v119 + v117, 27) ^ __ROR8__(v119 + v117, 4), 14);
        v88 = v87 + v78;
        v89 = v79 + v87 + v143 + 2 * v77;
        v132 = v88
             + __ROR8__((v85 + v117) ^ __ROR8__(v85 + v117, 11) ^ __ROR8__(v85 + v117, 6), 28)
             + (v84 & (v82 + v80) | (v85 + v117) & (v84 | (v82 + v80)));
        v148 += v150
              + (__ROR8__(v160 ^ __ROR8__(v160, 7), 1) ^ (v160 >> 7))
              + (__ROR8__(v156 ^ __ROR8__(v156, 42), 19) ^ (v156 >> 6));
        v174[5] = v148;
        v90 = v148
            + SymCryptSha512K[v110 + 5]
            + ((v139 + v127) ^ v89 & ((v119 + v117) ^ (v139 + v127)))
            + __ROR8__(v89 ^ __ROR8__(v89, 27) ^ __ROR8__(v89, 4), 14);
        v91 = v122 + 2 * v80 + v90 + v82;
        v170 = v90
             + v81
             + __ROR8__(v132 ^ __ROR8__(v132, 11) ^ __ROR8__(v132, 6), 28)
             + (v86 & v84 | v132 & (v86 | v84));
        v160 += v138
              + (__ROR8__(v144 ^ __ROR8__(v144, 42), 19) ^ (v144 >> 6))
              + (__ROR8__(v149 ^ __ROR8__(v149, 7), 1) ^ (v149 >> 7));
        v174[6] = v160;
        v92 = v160
            + SymCryptSha512K[v110 + 6]
            + ((v119 + v117) ^ v91 & ((v119 + v117) ^ v89))
            + __ROR8__(v91 ^ __ROR8__(v91, 27) ^ __ROR8__(v91, 4), 14);
        v93 = v139 + 2 * v127 + v92 + v166;
        v123 = v92
             + v139
             + v127
             + __ROR8__(v170 ^ __ROR8__(v170, 11) ^ __ROR8__(v170, 6), 28)
             + (v132 & v86 | v170 & (v132 | v86));
        v149 += v174[0]
              + (__ROR8__(v148 ^ __ROR8__(v148, 42), 19) ^ (v148 >> 6))
              + (__ROR8__(v153 ^ __ROR8__(v153, 7), 1) ^ (v153 >> 7));
        v174[7] = v149;
        v94 = v149
            + SymCryptSha512K[v110 + 7]
            + (v89 ^ v93 & (v91 ^ v89))
            + __ROR8__(v93 ^ __ROR8__(v93, 27) ^ __ROR8__(v93, 4), 14);
        v95 = v119 + 2 * v117 + v94 + v85;
        v114 = v94
             + v119
             + v117
             + __ROR8__(v123 ^ __ROR8__(v123, 11) ^ __ROR8__(v123, 6), 28)
             + (v170 & v132 | v123 & (v170 | v132));
        v153 += v154
              + (__ROR8__(v157 ^ __ROR8__(v157, 7), 1) ^ (v157 >> 7))
              + (__ROR8__(v160 ^ __ROR8__(v160, 42), 19) ^ (v160 >> 6));
        v174[8] = v153;
        v96 = v89
            + v153
            + __ROR8__(v95 ^ __ROR8__(v95, 27) ^ __ROR8__(v95, 4), 14)
            + SymCryptSha512K[v110 + 8]
            + (v91 ^ v95 & (v93 ^ v91));
        v97 = __ROR8__(v114 ^ __ROR8__(v114, 11) ^ __ROR8__(v114, 6), 28) + (v123 & v170 | v114 & (v123 | v170));
        v157 += v155
              + (__ROR8__(v147 ^ __ROR8__(v147, 7), 1) ^ (v147 >> 7))
              + (__ROR8__(v149 ^ __ROR8__(v149, 42), 19) ^ (v149 >> 6));
        v174[9] = v157;
        v167 = v91
             + v157
             + __ROR8__((v96 + v132) ^ __ROR8__(v96 + v132, 27) ^ __ROR8__(v96 + v132, 4), 14)
             + SymCryptSha512K[v110 + 9]
             + (v93 ^ (v96 + v132) & (v95 ^ v93));
        v140 = __ROR8__((v97 + v96) ^ __ROR8__(v97 + v96, 11) ^ __ROR8__(v97 + v96, 6), 28)
             + (v114 & v123 | (v97 + v96) & (v114 | v123));
        v98 = v140 + v167;
        v147 += v156
              + (__ROR8__(v145 ^ __ROR8__(v145, 7), 1) ^ (v145 >> 7))
              + (__ROR8__(v153 ^ __ROR8__(v153, 42), 19) ^ (v153 >> 6));
        v174[10] = v147;
        v118 = v147
             + __ROR8__((v167 + v170) ^ __ROR8__(v167 + v170, 27) ^ __ROR8__(v167 + v170, 4), 14)
             + SymCryptSha512K[v110 + 10]
             + (v95 ^ (v167 + v170) & ((v96 + v132) ^ v95))
             + v93;
        v171 = __ROR8__((v140 + v167) ^ __ROR8__(v140 + v167, 11) ^ __ROR8__(v140 + v167, 6), 28)
             + ((v140 + v167) & (v114 | (v97 + v96)) | (v97 + v96) & v114);
        v145 += v144
              + (__ROR8__(v146 ^ __ROR8__(v146, 7), 1) ^ (v146 >> 7))
              + (__ROR8__(v157 ^ __ROR8__(v157, 42), 19) ^ (v157 >> 6));
        v174[11] = v145;
        v120 = v95
             + v145
             + __ROR8__((v123 + v118) ^ __ROR8__(v123 + v118, 27) ^ __ROR8__(v123 + v118, 4), 14)
             + SymCryptSha512K[v110 + 11]
             + ((v96 + v132) ^ (v123 + v118) & ((v167 + v170) ^ (v96 + v132)));
        v172 = __ROR8__((v171 + v118) ^ __ROR8__(v171 + v118, 11) ^ __ROR8__(v171 + v118, 6), 28)
             + (v98 & (v97 + v96) | (v171 + v118) & (v98 | (v97 + v96)));
        v99 = v172 + v120;
        v146 += v148
              + (__ROR8__(v152 ^ __ROR8__(v152, 7), 1) ^ (v152 >> 7))
              + (__ROR8__(v147 ^ __ROR8__(v147, 42), 19) ^ (v147 >> 6));
        v174[12] = v146;
        v100 = v146
             + SymCryptSha512K[v110 + 12]
             + ((v167 + v170) ^ (v114 + v120) & ((v123 + v118) ^ (v167 + v170)))
             + __ROR8__((v114 + v120) ^ __ROR8__(v114 + v120, 27) ^ __ROR8__(v114 + v120, 4), 14);
        v101 = v123;
        v128 = v97 + v100 + v132 + 2 * v96;
        v102 = v100
             + v96
             + v132
             + __ROR8__((v172 + v120) ^ __ROR8__(v172 + v120, 6) ^ __ROR8__(v172 + v120, 11), 28)
             + ((v171 + v118) & v98 | (v172 + v120) & ((v171 + v118) | v98));
        v143 = v102;
        v103 = v118 + v123;
        v152 += v160
              + (__ROR8__(__ROR8__(v150, 7) ^ v150, 1) ^ (v150 >> 7))
              + (__ROR8__(__ROR8__(v145, 42) ^ v145, 19) ^ (v145 >> 6));
        v174[13] = v152;
        v104 = v152
             + SymCryptSha512K[v110 + 13]
             + ((v118 + v123) ^ v128 & ((v114 + v120) ^ (v118 + v123)))
             + __ROR8__(v128 ^ __ROR8__(v128, 4) ^ __ROR8__(v128, 27), 14);
        v70 = v170 + 2 * v167 + v104 + v140;
        v133 = v70;
        v64 = v104
            + v167
            + v170
            + __ROR8__(v102 ^ __ROR8__(v102, 6) ^ __ROR8__(v102, 11), 28)
            + (v99 & (v171 + v118) | v102 & (v99 | (v171 + v118)));
        v122 = v64;
        v74 = v174[0];
        v150 += v149
              + (__ROR8__(__ROR8__(v138, 7) ^ v138, 1) ^ (v138 >> 7))
              + (__ROR8__(__ROR8__(v146, 42) ^ v146, 19) ^ (v146 >> 6));
        v174[14] = v150;
        v105 = v150
             + SymCryptSha512K[v110 + 14]
             + ((v114 + v120) ^ v70 & ((v114 + v120) ^ v128))
             + __ROR8__(v70 ^ __ROR8__(v70, 4) ^ __ROR8__(v70, 27), 14);
        v68 = v101 + 2 * v118 + v105 + v171;
        v116 = v68;
        v71 = v105 + v103 + __ROR8__(v64 ^ __ROR8__(v64, 6) ^ __ROR8__(v64, 11), 28) + (v102 & v99 | v64 & (v102 | v99));
        v139 = v71;
        v61 = v128;
        v138 += v153
              + (__ROR8__(v174[0] ^ __ROR8__(v174[0], 7), 1) ^ (v174[0] >> 7))
              + (__ROR8__(__ROR8__(v152, 42) ^ v152, 19) ^ (v152 >> 6));
        v174[15] = v138;
        v106 = v138
             + SymCryptSha512K[v110 + 15]
             + (v128 ^ v68 & (v70 ^ v128))
             + __ROR8__(v68 ^ __ROR8__(v68, 4) ^ __ROR8__(v68, 27), 14);
        v110 += 16LL;
        v107 = v106 + v114 + v120;
        v76 = v114 + 2 * v120 + v106 + v172;
        v113 = v76;
        v75 = v107 + __ROR8__(v71 ^ __ROR8__(v71, 6) ^ __ROR8__(v71, 11), 28) + (v64 & v102 | v71 & (v64 | v102));
        v119 = v75;
        if ( v110 == 80 )
        {
          break;
        }
        v58 = v102;
        v65 = v150;
      }
      v6 = v71 + v159;
      v5 = v75 + v158;
      v9 = v76 + v163;
      v7 = v64 + v161;
      a3 = v169 - 128;
      v8 = v102 + v162;
      v10 = v116 + v164;
      v11 = v133 + v165;
      v12 = v128 + v168;
      v4 = v134 + 16;
      v158 = v5;
      *a1 = v5;
      v159 = v6;
      a1[1] = v6;
      v161 = v7;
      a1[2] = v7;
      v162 = v8;
      a1[3] = v8;
      v163 = v9;
      a1[4] = v9;
      v164 = v10;
      a1[5] = v10;
      v165 = v11;
      a1[6] = v11;
      v168 = v12;
      a1[7] = v12;
      v134 += 16;
      v169 = a3;
    }
    while ( a3 >= 0x80 );
  }
  *a4 = a3;
  SymCryptWipe((__int64)v174, 0x80uLL);
  return 0LL;
}
