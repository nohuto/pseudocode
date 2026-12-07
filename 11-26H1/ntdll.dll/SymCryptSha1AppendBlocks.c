/*
 * XREFs of SymCryptSha1AppendBlocks
 * Callers:
 *     SymCryptSha1Result
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptSha1AppendBlocks(int *a1, unsigned int *a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  unsigned int *v4; // rbp
  int v5; // r11d
  int v6; // esi
  int v7; // r10d
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  int v11; // esi
  int v12; // ecx
  int v13; // r8d
  int v14; // r11d
  unsigned __int32 v15; // edi
  int v16; // edx
  unsigned __int32 v17; // r14d
  int v18; // r8d
  int v19; // r9d
  int v20; // edx
  unsigned __int32 v21; // r15d
  int v22; // r9d
  int v23; // ecx
  int v24; // r10d
  int v25; // r8d
  int v26; // eax
  int v27; // r9d
  unsigned __int32 v28; // r12d
  int v29; // r10d
  unsigned __int32 v30; // r13d
  int v31; // r11d
  int v32; // edx
  int v33; // r10d
  unsigned __int32 v34; // eax
  int v35; // r11d
  int v36; // r8d
  int v37; // eax
  int v38; // edx
  int v39; // r9d
  int v40; // eax
  int v41; // r8d
  int v42; // r10d
  int v43; // eax
  int v44; // r9d
  int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // edx
  int v49; // r8d
  int v50; // r11d
  int v51; // eax
  int v52; // edx
  int v53; // r9d
  int v54; // eax
  int v55; // r8d
  int v56; // r10d
  unsigned __int32 v57; // ebx
  int v58; // r9d
  int v59; // ebx
  unsigned int v60; // r11d
  int v61; // ebp
  int v62; // r10d
  int v63; // ebp
  int v64; // esi
  int v65; // ebx
  int v66; // esi
  unsigned __int32 v67; // r14d
  int v68; // edi
  int v69; // ebp
  int v70; // edi
  unsigned __int32 v71; // r9d
  int v72; // edx
  unsigned __int32 v73; // r15d
  int v74; // r11d
  int v75; // esi
  int v76; // ecx
  int v77; // eax
  int v78; // edi
  int v79; // r11d
  int v80; // edx
  int v81; // r8d
  int v82; // r11d
  int v83; // r8d
  unsigned __int32 v84; // ebp
  int v85; // r9d
  int v86; // edx
  int v87; // r10d
  int v88; // r8d
  int v89; // eax
  int v90; // r9d
  int v91; // ebx
  int v92; // r11d
  int v93; // eax
  int v94; // r10d
  int v95; // r13d
  int v96; // edx
  int v97; // edi
  int v98; // eax
  int v99; // r11d
  int v100; // r8d
  int v101; // eax
  int v102; // edx
  int v103; // r9d
  int v104; // eax
  int v105; // r8d
  int v106; // r10d
  int v107; // r12d
  int v108; // eax
  int v109; // r9d
  int v110; // r11d
  int v111; // eax
  int v112; // r10d
  int v113; // edx
  int v114; // eax
  int v115; // r11d
  int v116; // r8d
  int v117; // eax
  int v118; // edx
  int v119; // r9d
  int v120; // ebp
  int v121; // eax
  int v122; // r8d
  int v123; // r10d
  int v124; // eax
  int v125; // r9d
  int v126; // r11d
  int v127; // eax
  int v128; // ebp
  int v129; // eax
  int v130; // r10d
  int v131; // edx
  int v132; // r15d
  int v133; // eax
  int v134; // r11d
  int v135; // r8d
  int v136; // eax
  int v137; // edx
  int v138; // r9d
  int v139; // eax
  int v140; // r8d
  int v141; // r10d
  int v142; // eax
  int v143; // r9d
  int v144; // r11d
  int v145; // ebx
  int v146; // r10d
  int v147; // ebx
  int v148; // esi
  int v149; // r8d
  int v150; // r14d
  int v151; // r11d
  int v152; // eax
  int v153; // edx
  int v154; // ebx
  int v155; // r9d
  int v156; // edx
  int v157; // eax
  int v158; // r8d
  int v159; // r10d
  int v160; // eax
  int v161; // ebp
  int v162; // edx
  int v163; // r9d
  int v164; // r11d
  int v165; // edx
  int v166; // r10d
  int v167; // ebx
  int v168; // edx
  int v169; // r11d
  int v170; // r8d
  int v171; // edx
  int v172; // ebx
  int v173; // r9d
  int v174; // edx
  int v175; // eax
  int v176; // r8d
  int v177; // r10d
  int v178; // edx
  int v179; // r9d
  int v180; // r11d
  int v181; // edx
  int v182; // r10d
  int v183; // ebx
  int v184; // eax
  int v185; // edx
  int v186; // r11d
  int v187; // r8d
  int v188; // edx
  int v189; // ebx
  int v190; // r9d
  int v191; // r10d
  int v192; // r8d
  int v193; // r14d
  int v194; // edx
  int v195; // r9d
  int v196; // eax
  int v197; // r11d
  int v198; // edx
  int v199; // r10d
  int v200; // edi
  int v201; // eax
  int v202; // edx
  int v203; // r11d
  int v204; // ebx
  int v205; // r9d
  int v206; // edi
  int v207; // ebp
  int v208; // edx
  int v209; // eax
  int v210; // ebx
  int v211; // r10d
  int v212; // eax
  int v213; // edx
  int v214; // r9d
  int v215; // r11d
  int v216; // edx
  int v217; // r10d
  int v218; // r8d
  int v219; // ecx
  int v220; // r11d
  int v221; // edx
  int v222; // ecx
  int v223; // r8d
  int v224; // r9d
  int v225; // ecx
  int v226; // edx
  int v227; // r10d
  int v228; // ecx
  int v229; // r9d
  int v230; // r11d
  int v231; // ecx
  int v232; // r10d
  int v233; // r8d
  int v234; // edx
  int v235; // r11d
  int v236; // esi
  int v237; // ecx
  int v238; // r8d
  int v239; // r9d
  int v240; // r13d
  int v241; // ecx
  int v242; // edx
  int v243; // r12d
  int v244; // r10d
  int v245; // ebp
  int v246; // ecx
  int v247; // r9d
  int v248; // r11d
  int v249; // ecx
  int v250; // r10d
  int v251; // r8d
  int v252; // ebx
  int v253; // r11d
  int v254; // ecx
  int v255; // r8d
  int v256; // r15d
  int v257; // edx
  int v258; // ecx
  int v259; // ebx
  int v260; // r9d
  int v261; // r14d
  int v262; // ecx
  int v263; // r15d
  int v264; // r10d
  int v265; // edi
  int v266; // ecx
  int v267; // r14d
  int v268; // esi
  int v269; // r8d
  int v270; // ebx
  int v271; // edi
  int v272; // ecx
  int v273; // esi
  int v274; // r11d
  int v275; // r9d
  int v276; // r12d
  int v277; // edx
  int v278; // r10d
  int v279; // ebx
  int v280; // eax
  int v281; // r8d
  int v282; // r9d
  int v283; // r10d
  int v284; // edx
  int v285; // edx
  int v286; // eax
  int v287; // r8d
  unsigned __int32 v289; // [rsp+0h] [rbp-F8h]
  int v290; // [rsp+0h] [rbp-F8h]
  int v291; // [rsp+0h] [rbp-F8h]
  int v292; // [rsp+0h] [rbp-F8h]
  unsigned __int32 v293; // [rsp+4h] [rbp-F4h]
  int v294; // [rsp+4h] [rbp-F4h]
  int v295; // [rsp+4h] [rbp-F4h]
  int v296; // [rsp+4h] [rbp-F4h]
  int v297; // [rsp+8h] [rbp-F0h]
  int v298; // [rsp+8h] [rbp-F0h]
  int v299; // [rsp+8h] [rbp-F0h]
  int v300; // [rsp+8h] [rbp-F0h]
  unsigned __int32 v301; // [rsp+Ch] [rbp-ECh]
  int v302; // [rsp+Ch] [rbp-ECh]
  int v303; // [rsp+Ch] [rbp-ECh]
  int v304; // [rsp+Ch] [rbp-ECh]
  int v305; // [rsp+Ch] [rbp-ECh]
  unsigned __int32 v306; // [rsp+10h] [rbp-E8h]
  int v307; // [rsp+10h] [rbp-E8h]
  int v308; // [rsp+10h] [rbp-E8h]
  int v309; // [rsp+10h] [rbp-E8h]
  int v310; // [rsp+10h] [rbp-E8h]
  int v311; // [rsp+10h] [rbp-E8h]
  int v312; // [rsp+14h] [rbp-E4h]
  int v313; // [rsp+14h] [rbp-E4h]
  int v314; // [rsp+14h] [rbp-E4h]
  int v315; // [rsp+14h] [rbp-E4h]
  int v316; // [rsp+18h] [rbp-E0h]
  int v317; // [rsp+18h] [rbp-E0h]
  int v318; // [rsp+1Ch] [rbp-DCh]
  int v319; // [rsp+1Ch] [rbp-DCh]
  int v320; // [rsp+1Ch] [rbp-DCh]
  unsigned __int32 v321; // [rsp+20h] [rbp-D8h]
  int v322; // [rsp+20h] [rbp-D8h]
  int v323; // [rsp+20h] [rbp-D8h]
  int v324; // [rsp+20h] [rbp-D8h]
  int v325; // [rsp+24h] [rbp-D4h]
  int v326; // [rsp+24h] [rbp-D4h]
  int v327; // [rsp+24h] [rbp-D4h]
  unsigned __int32 v328; // [rsp+28h] [rbp-D0h]
  int v329; // [rsp+28h] [rbp-D0h]
  int v330; // [rsp+28h] [rbp-D0h]
  int v331; // [rsp+28h] [rbp-D0h]
  int v332; // [rsp+28h] [rbp-D0h]
  unsigned __int32 v333; // [rsp+2Ch] [rbp-CCh]
  int v334; // [rsp+2Ch] [rbp-CCh]
  int v335; // [rsp+2Ch] [rbp-CCh]
  unsigned __int32 v336; // [rsp+30h] [rbp-C8h]
  int v337; // [rsp+30h] [rbp-C8h]
  int v338; // [rsp+30h] [rbp-C8h]
  unsigned __int32 v339; // [rsp+34h] [rbp-C4h]
  int v340; // [rsp+34h] [rbp-C4h]
  int v341; // [rsp+34h] [rbp-C4h]
  unsigned __int32 v342; // [rsp+38h] [rbp-C0h]
  int v343; // [rsp+38h] [rbp-C0h]
  int v344; // [rsp+38h] [rbp-C0h]
  unsigned __int32 v345; // [rsp+3Ch] [rbp-BCh]
  int v346; // [rsp+3Ch] [rbp-BCh]
  int v347; // [rsp+3Ch] [rbp-BCh]
  int v348; // [rsp+3Ch] [rbp-BCh]
  int v349; // [rsp+40h] [rbp-B8h]
  int v350; // [rsp+44h] [rbp-B4h]
  int v351; // [rsp+48h] [rbp-B0h]
  int v352; // [rsp+4Ch] [rbp-ACh]
  int v353; // [rsp+50h] [rbp-A8h]
  int v354; // [rsp+54h] [rbp-A4h]
  unsigned int *v355; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v356; // [rsp+60h] [rbp-98h]

  v4 = a2;
  v356 = a3;
  v355 = a2;
  if ( a3 >= 0x40 )
  {
    v5 = *a1;
    v6 = a1[1];
    v7 = a1[2];
    v8 = a1[3];
    v9 = a1[4];
    v350 = *a1;
    v351 = v6;
    v352 = v7;
    v353 = v8;
    v354 = v9;
    do
    {
      v10 = v8 ^ v6 & (v7 ^ v8);
      v11 = __ROR4__(v6, 2);
      v12 = __ROL4__(v5, 5);
      v13 = v7 ^ v5 & (v11 ^ v7);
      v14 = __ROR4__(v5, 2);
      v15 = _byteswap_ulong(*v4);
      v321 = _byteswap_ulong(v4[5]);
      v16 = v12 + v15 + v10 + v9 + 1518500249;
      v17 = _byteswap_ulong(v4[1]);
      v18 = v8 + 1518500249 + __ROL4__(v16, 5) + v17 + v13;
      v19 = v11 ^ v16 & (v14 ^ v11);
      v20 = __ROR4__(v16, 2);
      v21 = _byteswap_ulong(v4[2]);
      v22 = v7 + 1518500249 + __ROL4__(v18, 5) + v21 + v19;
      v23 = __ROL4__(v22, 5);
      v24 = v18 & (v14 ^ v20);
      v25 = __ROR4__(v18, 2);
      v26 = v22 & (v25 ^ v20);
      v27 = __ROR4__(v22, 2);
      v28 = _byteswap_ulong(v4[3]);
      v29 = v11 + v23 + 1518500249 + v28 + (v14 ^ v24);
      v30 = _byteswap_ulong(v4[4]);
      v31 = __ROL4__(v29, 5) + 1518500249 + v30 + (v20 ^ v26) + v14;
      v32 = __ROL4__(v31, 5) + 1518500249 + v321 + (v25 ^ v29 & (v27 ^ v25)) + v20;
      v33 = __ROR4__(v29, 2);
      v336 = _byteswap_ulong(v4[6]);
      v34 = v336 + (v27 ^ v31 & (v33 ^ v27));
      v35 = __ROR4__(v31, 2);
      v36 = __ROL4__(v32, 5) + 1518500249 + v34 + v25;
      v37 = v33 ^ v32 & (v35 ^ v33);
      v38 = __ROR4__(v32, 2);
      v333 = _byteswap_ulong(v4[7]);
      v39 = __ROL4__(v36, 5) + v333 + 1518500249 + v37 + v27;
      v40 = v35 ^ v36 & (v35 ^ v38);
      v41 = __ROR4__(v36, 2);
      v342 = _byteswap_ulong(v4[9]);
      v301 = _byteswap_ulong(v4[8]);
      v42 = __ROL4__(v39, 5) + v301 + v40 + 1518500249 + v33;
      v43 = v38 ^ v39 & (v41 ^ v38);
      v44 = __ROR4__(v39, 2);
      v45 = __ROL4__(v42, 5) + v342 + v43 + 1518500249 + v35;
      v46 = v41 ^ v42 & (v44 ^ v41);
      v47 = __ROR4__(v42, 2);
      v328 = _byteswap_ulong(v4[10]);
      v48 = __ROL4__(v45, 5) + v328 + v46 + 1518500249 + v38;
      v345 = _byteswap_ulong(v4[11]);
      v49 = __ROL4__(v48, 5) + v345 + (v44 ^ v45 & (v47 ^ v44)) + 1518500249 + v41;
      v339 = _byteswap_ulong(v4[12]);
      v50 = __ROR4__(v45, 2);
      v51 = v48 & (v50 ^ v47);
      v52 = __ROR4__(v48, 2);
      v53 = __ROL4__(v49, 5) + v339 + (v47 ^ v51) + 1518500249 + v44;
      v54 = v50 ^ v49 & (v50 ^ v52);
      v55 = __ROR4__(v49, 2);
      v306 = _byteswap_ulong(v4[13]);
      v56 = __ROL4__(v53, 5) + v306 + v54 + 1518500249 + v47;
      v289 = _byteswap_ulong(v4[14]);
      v57 = (v52 ^ v53 & (v55 ^ v52)) + v289;
      v58 = __ROR4__(v53, 2);
      v59 = v50 + 1518500249 + __ROL4__(v56, 5) + v57;
      v60 = v4[15];
      v61 = v55 ^ v56 & (v58 ^ v55);
      v62 = __ROR4__(v56, 2);
      v293 = _byteswap_ulong(v60);
      v63 = v52 + __ROL4__(v59, 5) + 1518500249 + v293 + v61;
      v297 = __ROL4__(v15 ^ v21 ^ v301 ^ v306, 1);
      v64 = v59 & (v62 ^ v58);
      v65 = __ROR4__(v59, 2);
      v66 = v55 + __ROL4__(v63, 5) + 1518500249 + v297 + (v58 ^ v64);
      v316 = __ROL4__(v17 ^ v28 ^ v342 ^ v289, 1);
      v67 = v328;
      v68 = v62 ^ v63 & (v65 ^ v62);
      v69 = __ROR4__(v63, 2);
      v70 = v58 + __ROL4__(v66, 5) + 1518500249 + v316 + v68;
      v71 = v321;
      v72 = v21 ^ v30 ^ v328 ^ v293;
      v73 = v345;
      v312 = __ROL4__(v72, 1);
      v74 = v312 + (v65 ^ v66 & (v65 ^ v69));
      v75 = __ROR4__(v66, 2);
      v76 = __ROL4__(v70, 5);
      v77 = v70 & (v75 ^ v69);
      v78 = __ROR4__(v70, 2);
      v79 = v62 + v76 + 1518500249 + v74;
      v322 = __ROL4__(v297 ^ v28 ^ v321 ^ v345, 1);
      v80 = v65 + __ROL4__(v79, 5) + 1518500249 + (v69 ^ v77) + v322;
      v329 = __ROL4__(v316 ^ v30 ^ v336 ^ v339, 1);
      v81 = (v79 ^ v78 ^ v75) + v329;
      v82 = __ROR4__(v79, 2);
      v83 = v69 + 1859775393 + __ROL4__(v80, 5) + v81;
      v84 = v306;
      v346 = __ROL4__(v312 ^ v71 ^ v333 ^ v306, 1);
      v85 = v75 + 1859775393 + __ROL4__(v83, 5) + v346 + (v80 ^ v82 ^ v78);
      v86 = __ROR4__(v80, 2);
      v307 = __ROL4__(v322 ^ v336 ^ v301 ^ v289, 1);
      v87 = v78 + 1859775393 + __ROL4__(v85, 5) + v307 + (v86 ^ v82 ^ v83);
      v88 = __ROR4__(v83, 2);
      v89 = v86 ^ v85 ^ v88;
      v90 = __ROR4__(v85, 2);
      v91 = v329;
      v330 = __ROL4__(v329 ^ v333 ^ v342 ^ v293, 1);
      v92 = __ROL4__(v87, 5) + 1859775393 + v330 + v89 + v82;
      v93 = v87 ^ v90 ^ v88;
      v94 = __ROR4__(v87, 2);
      v95 = __ROL4__(v297 ^ v346 ^ v301 ^ v67, 1);
      v96 = __ROL4__(v92, 5) + 1859775393 + v95 + v93 + v86;
      v97 = v307;
      v308 = __ROL4__(v316 ^ v307 ^ v342 ^ v73, 1);
      v98 = __ROL4__(v96, 5) + 1859775393 + v308 + (v92 ^ v94 ^ v90);
      v99 = __ROR4__(v92, 2);
      v100 = v98 + v88;
      v318 = __ROL4__(v312 ^ v330 ^ v67 ^ v339, 1);
      v101 = __ROL4__(v100, 5) + 1859775393 + v318 + (v96 ^ v99 ^ v94);
      v102 = __ROR4__(v96, 2);
      v103 = v101 + v90;
      v302 = __ROL4__(v322 ^ v95 ^ v73 ^ v84, 1);
      v104 = v99 ^ v100;
      v105 = __ROR4__(v100, 2);
      v106 = __ROL4__(v103, 5) + 1859775393 + v302 + (v102 ^ v104) + v94;
      v107 = v308;
      v325 = __ROL4__(v91 ^ v308 ^ v339 ^ v289, 1);
      v108 = v103 ^ v105;
      v109 = __ROR4__(v103, 2);
      v110 = __ROL4__(v106, 5) + 1859775393 + v325 + (v102 ^ v108) + v99;
      v337 = __ROL4__(v346 ^ v318 ^ v84 ^ v293, 1);
      v111 = v106 ^ v109 ^ v105;
      v112 = __ROR4__(v106, 2);
      v113 = __ROL4__(v110, 5) + 1859775393 + v337 + v111 + v102;
      v290 = __ROL4__(v297 ^ v97 ^ v302 ^ v289, 1);
      v114 = v110 ^ v112 ^ v109;
      v115 = __ROR4__(v110, 2);
      v116 = __ROL4__(v113, 5) + 1859775393 + v290 + v114 + v105;
      v294 = __ROL4__(v316 ^ v330 ^ v325 ^ v293, 1);
      v117 = v113 ^ v115 ^ v112;
      v118 = __ROR4__(v113, 2);
      v119 = __ROL4__(v116, 5) + 1859775393 + v294 + v117 + v109;
      v120 = v312;
      v313 = __ROL4__(v297 ^ v312 ^ v95 ^ v337, 1);
      v121 = v118 ^ v115 ^ v116;
      v122 = __ROR4__(v116, 2);
      v123 = __ROL4__(v119, 5) + 1859775393 + v313 + v121 + v112;
      v298 = __ROL4__(v316 ^ v322 ^ v308 ^ v290, 1);
      v124 = v119 ^ v122;
      v125 = __ROR4__(v119, 2);
      v126 = __ROL4__(v123, 5) + 1859775393 + v298 + (v118 ^ v124) + v115;
      v127 = v120 ^ v91 ^ v318 ^ v294;
      v128 = v302;
      v334 = __ROL4__(v127, 1);
      v129 = v123 ^ v125 ^ v122;
      v130 = __ROR4__(v123, 2);
      v131 = __ROL4__(v126, 5) + 1859775393 + v334 + v129 + v118;
      v132 = v325;
      v303 = __ROL4__(v313 ^ v322 ^ v346 ^ v302, 1);
      v133 = v126 ^ v130 ^ v125;
      v134 = __ROR4__(v126, 2);
      v135 = __ROL4__(v131, 5) + 1859775393 + v303 + v133 + v122;
      v309 = __ROL4__(v298 ^ v91 ^ v97 ^ v325, 1);
      v136 = v309 + (v131 ^ v134 ^ v130);
      v137 = __ROR4__(v131, 2);
      v138 = __ROL4__(v135, 5) + 1859775393 + v136 + v125;
      v323 = __ROL4__(v334 ^ v346 ^ v330 ^ v337, 1);
      v139 = v137 ^ v134 ^ v135;
      v140 = __ROR4__(v135, 2);
      v141 = __ROL4__(v138, 5) + 1859775393 + v323 + v139 + v130;
      v317 = __ROL4__(v303 ^ v97 ^ v95 ^ v290, 1);
      v142 = v137 ^ v138 ^ v140;
      v143 = __ROR4__(v138, 2);
      v340 = __ROL4__(v309 ^ v330 ^ v107 ^ v294, 1);
      v144 = __ROL4__(v141, 5) + 1859775393 + v317 + v142 + v134;
      v145 = v340 + (v141 ^ v143 ^ v140);
      v146 = __ROR4__(v141, 2);
      v147 = v137 + 1859775393 + __ROL4__(v144, 5) + v145;
      v148 = v313;
      v326 = __ROL4__(v313 ^ v323 ^ v95 ^ v318, 1);
      v149 = __ROL4__(v147, 5) + v326 + (v144 & v146 | v143 & (v144 | v146)) + v140 - 1894007588;
      v150 = v298;
      v151 = __ROR4__(v144, 2);
      v152 = v147 & v151;
      v153 = v146 & (v147 | v151);
      v154 = __ROR4__(v147, 2);
      v343 = __ROL4__(v298 ^ v317 ^ v107 ^ v128, 1);
      v155 = __ROL4__(v149, 5) + v343 + (v152 | v153) + v143 - 1894007588;
      v319 = __ROL4__(v334 ^ v340 ^ v318 ^ v132, 1);
      v156 = v151 & (v154 | v149);
      v157 = v154 & v149;
      v158 = __ROR4__(v149, 2);
      v159 = __ROL4__(v155, 5) + v319 + (v157 | v156) + v146 - 1894007588;
      v160 = v326 ^ v128 ^ v337;
      v161 = v303;
      v299 = __ROL4__(v303 ^ v160, 1);
      v162 = v155 & v158 | v154 & (v155 | v158);
      v163 = __ROR4__(v155, 2);
      v164 = __ROL4__(v159, 5) + v299 + v162 + v151 - 1894007588;
      v304 = __ROL4__(v309 ^ v343 ^ v132 ^ v290, 1);
      v165 = __ROL4__(v164, 5) + v304 + (v159 & v163 | v158 & (v159 | v163));
      v166 = __ROR4__(v159, 2);
      v167 = v165 + v154 - 1894007588;
      v314 = __ROL4__(v323 ^ v319 ^ v337 ^ v294, 1);
      v168 = v164 & v166 | v163 & (v164 | v166);
      v169 = __ROR4__(v164, 2);
      v170 = __ROL4__(v167, 5) + v314 + v168 + v158 - 1894007588;
      v291 = __ROL4__(v148 ^ v317 ^ v299 ^ v290, 1);
      v171 = v167 & v169 | v166 & (v167 | v169);
      v172 = __ROR4__(v167, 2);
      v347 = __ROL4__(v148 ^ v334 ^ v326 ^ v314, 1);
      v173 = __ROL4__(v170, 5) + v291 + v171 + v163 - 1894007588;
      v174 = v169 & (v172 | v170);
      v295 = __ROL4__(v150 ^ v340 ^ v304 ^ v294, 1);
      v175 = v172 & v170;
      v176 = __ROR4__(v170, 2);
      v177 = __ROL4__(v173, 5) + v295 + (v175 | v174) + v166 - 1894007588;
      v178 = __ROL4__(v177, 5) + v347 + (v173 & v176 | v172 & (v173 | v176));
      v179 = __ROR4__(v173, 2);
      v180 = v178 + v169 - 1894007588;
      v338 = __ROL4__(v150 ^ v161 ^ v343 ^ v291, 1);
      v181 = v177 & v179 | v176 & (v177 | v179);
      v182 = __ROR4__(v177, 2);
      v335 = __ROL4__(v334 ^ v309 ^ v319 ^ v295, 1);
      v183 = __ROL4__(v180, 5) + v338 + v181 + v172 - 1894007588;
      v184 = v180 & v182;
      v185 = v179 & (v180 | v182);
      v186 = __ROR4__(v180, 2);
      v187 = __ROL4__(v183, 5) + v335 + (v184 | v185) + v176 - 1894007588;
      v331 = __ROL4__(v347 ^ v161 ^ v323 ^ v299, 1);
      v310 = __ROL4__(v338 ^ v309 ^ v317 ^ v304, 1);
      v188 = v183 & v186 | v182 & (v183 | v186);
      v189 = __ROR4__(v183, 2);
      v190 = __ROL4__(v187, 5) + v331 + v188 + v179 - 1894007588;
      v191 = __ROL4__(v190, 5) + v310 + (v189 & v187 | v186 & (v189 | v187)) + v182 - 1894007588;
      v192 = __ROR4__(v187, 2);
      v193 = __ROL4__(v310 ^ v340 ^ v343 ^ v295, 1);
      v324 = __ROL4__(v335 ^ v323 ^ v340 ^ v314, 1);
      v341 = __ROL4__(v331 ^ v317 ^ v326 ^ v291, 1);
      v194 = v190 & v192 | v189 & (v190 | v192);
      v195 = __ROR4__(v190, 2);
      v196 = v191 & v195;
      v197 = __ROL4__(v191, 5) + v324 + v194 + v186 - 1894007588;
      v198 = v192 & (v191 | v195);
      v199 = __ROR4__(v191, 2);
      v200 = __ROL4__(v197, 5) + v341 + (v196 | v198) + v189 - 1894007588;
      v201 = v197 & v199;
      v202 = v195 & (v197 | v199);
      v203 = __ROR4__(v197, 2);
      v204 = __ROL4__(v200, 5) + v193 + (v201 | v202) + v192 - 1894007588;
      v327 = __ROL4__(v347 ^ v324 ^ v326 ^ v319, 1);
      v205 = __ROL4__(v204, 5) + v327 + (v200 & v203 | v199 & (v200 | v203)) + v195 - 1894007588;
      v206 = __ROR4__(v200, 2);
      v207 = v304;
      v208 = v203 & (v206 | v204);
      v344 = __ROL4__(v338 ^ v341 ^ v343 ^ v299, 1);
      v209 = v206 & v204;
      v210 = __ROR4__(v204, 2);
      v305 = __ROL4__(v335 ^ v193 ^ v319 ^ v304, 1);
      v320 = __ROL4__(v331 ^ v327 ^ v299 ^ v314, 1);
      v211 = __ROL4__(v205, 5) + v344 + (v209 | v208) + v199 - 1894007588;
      v212 = v205 & v210;
      v213 = v206 & (v205 | v210);
      v214 = __ROR4__(v205, 2);
      v215 = __ROL4__(v211, 5) + v305 + (v212 | v213) + v203 - 1894007588;
      v300 = __ROL4__(v310 ^ v344 ^ v207 ^ v291, 1);
      v216 = v211 & v214 | v210 & (v211 | v214);
      v217 = __ROR4__(v211, 2);
      v218 = __ROL4__(v215, 5) + v320 + v216 + v206 - 1894007588;
      v219 = __ROL4__(v218, 5) + v300 + (v215 ^ v217 ^ v214);
      v220 = __ROR4__(v215, 2);
      v221 = v219 + v210 - 899497514;
      v315 = __ROL4__(v324 ^ v305 ^ v314 ^ v295, 1);
      v222 = v315 + (v218 ^ v220 ^ v217);
      v223 = __ROR4__(v218, 2);
      v224 = __ROL4__(v221, 5) + v222 + v214 - 899497514;
      v225 = v221;
      v226 = __ROR4__(v221, 2);
      v292 = __ROL4__(v347 ^ v341 ^ v320 ^ v291, 1);
      v227 = __ROL4__(v224, 5) + v292 + (v223 ^ v220 ^ v225) + v217 - 899497514;
      v296 = __ROL4__(v338 ^ v193 ^ v300 ^ v295, 1);
      v228 = v296 + (v223 ^ v224 ^ v226);
      v229 = __ROR4__(v224, 2);
      v349 = __ROL4__(v347 ^ v335 ^ v327 ^ v315, 1);
      v230 = __ROL4__(v227, 5) + v228 + v220 - 899497514;
      v348 = __ROL4__(v338 ^ v331 ^ v344 ^ v292, 1);
      v231 = v349 + (v227 ^ v229 ^ v226);
      v232 = __ROR4__(v227, 2);
      v233 = __ROL4__(v230, 5) + v231 + v223 - 899497514;
      v234 = __ROL4__(v233, 5) + v348 + (v230 ^ v232 ^ v229) + v226 - 899497514;
      v235 = __ROR4__(v230, 2);
      v236 = __ROL4__(v335 ^ v310 ^ v305 ^ v296, 1);
      v237 = v236 + (v233 ^ v235 ^ v232);
      v238 = __ROR4__(v233, 2);
      v239 = __ROL4__(v234, 5) + v237 + v229 - 899497514;
      v240 = __ROL4__(v348 ^ v310 ^ v341 ^ v300, 1);
      v241 = v235 ^ v234;
      v242 = __ROR4__(v234, 2);
      v243 = __ROL4__(v349 ^ v331 ^ v324 ^ v320, 1);
      v311 = __ROL4__(v236 ^ v324 ^ v193 ^ v315, 1);
      v244 = __ROL4__(v239, 5) + v243 + (v238 ^ v241) + v232 - 899497514;
      v245 = __ROL4__(v243 ^ v341 ^ v327 ^ v292, 1);
      v246 = v238 ^ v239 ^ v242;
      v247 = __ROR4__(v239, 2);
      v248 = __ROL4__(v244, 5) + v240 + v246 + v235 - 899497514;
      v249 = v311 + (v244 ^ v247 ^ v242);
      v250 = __ROR4__(v244, 2);
      v251 = __ROL4__(v248, 5) + v249 + v238 - 899497514;
      v252 = __ROL4__(v251, 5) + v245 + (v248 ^ v250 ^ v247) + v242 - 899497514;
      v253 = __ROR4__(v248, 2);
      v332 = __ROL4__(v240 ^ v193 ^ v344 ^ v296, 1);
      v254 = v332 + (v251 ^ v253 ^ v250);
      v255 = __ROR4__(v251, 2);
      v256 = __ROL4__(v252, 5) + v254 + v247 - 899497514;
      v257 = __ROL4__(v349 ^ v311 ^ v327 ^ v305, 1);
      v258 = v253 ^ v252;
      v259 = __ROR4__(v252, 2);
      v260 = __ROL4__(v348 ^ v245 ^ v344 ^ v320, 1);
      v261 = __ROL4__(v256, 5) + v257 + (v255 ^ v258) + v250 - 899497514;
      v262 = v255 ^ v256 ^ v259;
      v263 = __ROR4__(v256, 2);
      v264 = __ROL4__(v236 ^ v332 ^ v305 ^ v300, 1);
      v265 = __ROL4__(v261, 5) + v260 + v262 + v253 - 899497514;
      v266 = v264 + (v261 ^ v263 ^ v259);
      v267 = __ROR4__(v261, 2);
      v268 = __ROL4__(v265, 5) + v266 + v255 - 899497514;
      v269 = __ROL4__(v243 ^ v257 ^ v320 ^ v315, 1);
      v270 = __ROL4__(v268, 5) + v269 + (v265 ^ v267 ^ v263) + v259 - 899497514;
      v271 = __ROR4__(v265, 2);
      v272 = v268 ^ v271 ^ v267;
      v273 = __ROR4__(v268, 2);
      v274 = __ROL4__(v240 ^ v260 ^ v300 ^ v292, 1);
      v275 = __ROL4__(v270, 5) + v274 + v272 + v263 - 899497514;
      v276 = __ROL4__(v349 ^ v245 ^ v269 ^ v292, 1);
      v277 = v311 ^ v264 ^ v315 ^ v296;
      v278 = v273 ^ v271 ^ v270;
      v279 = __ROR4__(v270, 2);
      v280 = __ROL4__(v275, 5);
      v281 = v273 ^ v275 ^ v279;
      v282 = __ROR4__(v275, 2);
      v4 = v355 + 16;
      v355 += 16;
      v283 = __ROL4__(v277, 1) + v267 + v280 + v278 - 899497514;
      v284 = v282 ^ v279;
      v8 = v353 + v282;
      v285 = v283 ^ v284;
      v286 = __ROL4__(v283, 5);
      v7 = v352 + __ROR4__(v283, 2);
      v287 = v276 + v271 + v286 + v281;
      a1[2] = v7;
      v5 = __ROL4__(v348 ^ v332 ^ v274 ^ v296, 1) + v273 + __ROL4__(v287 - 899497514, 5) + v350 + v285 - 899497514;
      v9 = v279 + v354;
      *a1 = v5;
      a1[3] = v8;
      a1[4] = v279 + v354;
      v6 = v287 + v351 - 899497514;
      v350 = v5;
      a3 = v356 - 64;
      a1[1] = v6;
      v356 = a3;
      v351 = v6;
      v352 = v7;
      v353 = v8;
      v354 += v279;
    }
    while ( a3 >= 0x40 );
  }
  *a4 = a3;
  return 0LL;
}
