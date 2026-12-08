/*
 * XREFs of ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     bSetDevDragWidth
 *     Get96DpiMetrics
 *     Get96DpiServerInfo
 *     GetSessionDpiServerInfo
 *     SortMonitorsInSpatialOrder
 */

void __fastcall SetNCMetrics(struct tagNONCLIENTMETRICSW *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rt2
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // rt2
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  INT iBorderWidth; // r14d
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 SessionDpiServerInfo; // r13
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r12
  __int64 v48; // rbp
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  INT v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // edi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  INT v59; // ebx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  INT v65; // ebx
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  INT v70; // edi
  __int64 v71; // rcx
  INT v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rax
  INT v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  INT v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // rax
  int v82; // esi
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  INT v88; // ebx
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  INT v94; // ebx
  __int64 v95; // rdx
  __int64 v96; // rax
  INT v97; // ebx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  INT v101; // ebx
  __int64 v102; // rdx
  __int64 v103; // rax
  INT v104; // esi
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  INT v110; // ebx
  __int64 v111; // rdx
  __int64 v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  int v118; // ebx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  int v123; // ebx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rcx
  int v128; // ebx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  INT v133; // ebx
  __int64 v134; // rdx
  __int64 v135; // rax
  INT v136; // ebx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rcx
  INT v142; // ebx
  __int64 v143; // rdx
  __int64 v144; // rax
  INT v145; // ebx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  INT v151; // ebx
  __int64 v152; // rdx
  __int64 v153; // rax
  INT v154; // ebx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // rcx
  INT v160; // ebx
  __int64 v161; // rdx
  __int64 v162; // rax
  INT v163; // ebx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rcx
  INT v169; // ebx
  __int64 v170; // rdx
  __int64 v171; // rax
  INT v172; // ebx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rcx
  INT v178; // ebx
  __int64 v179; // rdx
  __int64 v180; // rax
  INT v181; // ebx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rcx
  INT v187; // ebx
  __int64 v188; // rdx
  __int64 v189; // rax
  INT v190; // ebx
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // rax
  INT v196; // ebx
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rdx
  __int64 v200; // rcx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rbx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  int v209; // edi
  __int64 v210; // rdx
  __int64 v211; // rbx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rcx
  int v215; // esi
  __int64 v216; // rdx
  __int64 v217; // rbx
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // rcx
  int v221; // ebp
  __int64 v222; // rdx
  __int64 v223; // rbx
  __int64 v224; // rdx
  __int64 v225; // rcx
  __int64 v226; // rcx
  int v227; // r14d
  __int64 v228; // rdx
  __int64 v229; // rbx
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // rax
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // rax
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // rbx
  __int64 v239; // rdx
  __int64 v240; // rcx
  __int64 v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // rdx
  __int64 v245; // rcx
  __int64 v246; // rdx
  __int64 v247; // rcx
  __int64 v248; // rdx
  __int64 v249; // rcx
  __int64 v250; // rdx
  __int64 v251; // rcx
  __int64 v252; // rdx
  __int64 v253; // rax
  __int64 v254; // rdx
  __int64 v255; // rcx
  __int64 v256; // rcx
  INT v257; // ebx
  __int64 v258; // rdx
  __int64 v259; // rax
  __int64 v260; // rcx
  INT v261; // ebx
  __int64 v262; // rdx
  __int64 v263; // rax
  __int64 v264; // rcx
  INT v265; // ebx
  __int64 v266; // rdx
  __int64 v267; // rax

  SetDpiDepSysMet(0LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(1LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(10LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(11LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(3LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(4LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(12LL, (unsigned int)a1->iCaptionWidth);
  SetDpiDepSysMet(13LL, (unsigned int)a1->iCaptionHeight);
  UserSessionState = W32GetUserSessionState(v3, v2);
  SetDpiDepSysMet(2LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2336LL) + 1));
  if ( a1->cbSize == 504 )
  {
    SetDpiDepSysMet(29LL, (unsigned int)a1->iPaddedBorderWidth);
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
  v10 = W32GetUserSessionState(v9, v8);
  v11 = (unsigned int)(*(_DWORD *)(v7 + 2332) - 2);
  v12 = *(int *)(*(_QWORD *)(v10 + 21040) + 2304LL) >> 31;
  LODWORD(v10) = *(_DWORD *)(*(_QWORD *)(v10 + 21040) + 2304LL);
  v13 = v12;
  v14 = __SPAIR64__(v12, v10) % 2;
  LODWORD(v10) = __SPAIR64__(v12, v10) / 2;
  LODWORD(v13) = v14;
  if ( (int)v11 < (int)v10 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v13) + 21040) + 2332LL) - 2;
  }
  else
  {
    v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v13) + 21040) + 2304LL) / 2;
  }
  SetDpiDepSysMet(20LL, v15 & 0xFFFFFFFE);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040);
  v21 = W32GetUserSessionState(v20, v19);
  v22 = (unsigned int)(*(_DWORD *)(v18 + 2336) - 2);
  v23 = *(int *)(*(_QWORD *)(v21 + 21040) + 2308LL) >> 31;
  LODWORD(v21) = *(_DWORD *)(*(_QWORD *)(v21 + 21040) + 2308LL);
  v24 = v23;
  v25 = __SPAIR64__(v23, v21) % 2;
  LODWORD(v21) = __SPAIR64__(v23, v21) / 2;
  LODWORD(v24) = v25;
  if ( (int)v22 < (int)v21 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v24) + 21040) + 2336LL) - 2;
  }
  else
  {
    v26 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v24) + 21040) + 2308LL) / 2;
  }
  SetDpiDepSysMet(21LL, v26 & 0xFFFFFFFE);
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21040);
  if ( *(_DWORD *)(v29 + 2364) < *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040) + 2368LL) )
  {
    v34 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21040) + 2364LL);
  }
  else
  {
    v34 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21040) + 2368LL);
  }
  SetDpiDepSysMet(20LL, v34);
  SetDpiDepSysMet(21LL, v34);
  SetDpiDepSysMet(23LL, (unsigned int)a1->iSmCaptionWidth);
  SetDpiDepSysMet(24LL, (unsigned int)a1->iSmCaptionHeight);
  v37 = W32GetUserSessionState(v36, v35);
  SetDpiDepSysMet(22LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v37 + 21040) + 2380LL) + 1));
  SetDpiDepSysMet(25LL, (unsigned int)a1->iMenuWidth);
  SetDpiDepSysMet(26LL, (unsigned int)a1->iMenuHeight);
  v40 = W32GetUserSessionState(v39, v38);
  SetDpiDepSysMet(9LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v40 + 21040) + 2388LL) + 1));
  iBorderWidth = a1->iBorderWidth;
  SessionDpiServerInfo = GetSessionDpiServerInfo(v43, v42);
  *(_DWORD *)(SessionDpiServerInfo + 4) = iBorderWidth;
  SetDpiDepSysMet(14LL, (unsigned int)(iBorderWidth + 3));
  SetDpiDepSysMet(15LL, (unsigned int)(iBorderWidth + 3));
  v47 = Get96DpiServerInfo(v46, v45);
  v48 = Get96DpiMetrics();
  v51 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 21040);
  v52 = *(unsigned __int16 *)(v51 + 6998);
  v54 = W32GetUserSessionState(v51, v53);
  v55 = *(_DWORD *)(v47 + 20) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v54 + 21040) + 2336LL), 96, v52) > v55 )
  {
    v58 = *(_QWORD *)(W32GetUserSessionState(v57, v56) + 21040);
    v59 = *(unsigned __int16 *)(v58 + 6998);
    v61 = W32GetUserSessionState(v58, v60);
    v55 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v61 + 21040) + 2336LL), 96, v59);
  }
  v62 = *(_QWORD *)(W32GetUserSessionState(v57, v56) + 21040);
  *(_DWORD *)(v62 + 2456) = v55;
  v64 = *(_QWORD *)(W32GetUserSessionState(v62, v63) + 21040);
  v65 = *(unsigned __int16 *)(v64 + 6998);
  v67 = W32GetUserSessionState(v64, v66);
  v70 = 8;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v67 + 21040) + 2332LL), 96, v65) <= 8 )
  {
    v75 = 8;
  }
  else
  {
    v71 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 21040);
    v72 = *(unsigned __int16 *)(v71 + 6998);
    v74 = W32GetUserSessionState(v71, v73);
    v75 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v74 + 21040) + 2332LL), 96, v72);
  }
  v76 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 21040);
  *(_DWORD *)(v76 + 2452) = v75;
  v78 = *(_QWORD *)(W32GetUserSessionState(v76, v77) + 21040);
  v79 = *(unsigned __int16 *)(v78 + 6998);
  v81 = W32GetUserSessionState(v78, v80);
  v82 = *(_DWORD *)(v48 + 52) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v81 + 21040) + 2380LL), 96, v79) > v82 )
  {
    v256 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 21040);
    v257 = *(unsigned __int16 *)(v256 + 6998);
    v259 = W32GetUserSessionState(v256, v258);
    v82 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v259 + 21040) + 2380LL), 96, v257);
  }
  v85 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 21040);
  *(_DWORD *)(v85 + 2500) = v82;
  v87 = *(_QWORD *)(W32GetUserSessionState(v85, v86) + 21040);
  v88 = *(unsigned __int16 *)(v87 + 6998);
  v90 = W32GetUserSessionState(v87, v89);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v90 + 21040) + 2376LL), 96, v88) <= 8 )
  {
    v97 = 8;
  }
  else
  {
    v93 = *(_QWORD *)(W32GetUserSessionState(v92, v91) + 21040);
    v94 = *(unsigned __int16 *)(v93 + 6998);
    v96 = W32GetUserSessionState(v93, v95);
    v97 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v96 + 21040) + 2376LL), 96, v94);
  }
  v98 = *(_QWORD *)(W32GetUserSessionState(v92, v91) + 21040);
  *(_DWORD *)(v98 + 2496) = v97;
  v100 = *(_QWORD *)(W32GetUserSessionState(v98, v99) + 21040);
  v101 = *(unsigned __int16 *)(v100 + 6998);
  v103 = W32GetUserSessionState(v100, v102);
  v104 = *(_DWORD *)(v48 + 36);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v103 + 21040) + 2388LL), 96, v101) > v104 )
  {
    v260 = *(_QWORD *)(W32GetUserSessionState(v106, v105) + 21040);
    v261 = *(unsigned __int16 *)(v260 + 6998);
    v263 = W32GetUserSessionState(v260, v262);
    v104 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v263 + 21040) + 2388LL), 96, v261);
  }
  v107 = *(_QWORD *)(W32GetUserSessionState(v106, v105) + 21040);
  *(_DWORD *)(v107 + 2508) = v104;
  v109 = *(_QWORD *)(W32GetUserSessionState(v107, v108) + 21040);
  v110 = *(unsigned __int16 *)(v109 + 6998);
  v112 = W32GetUserSessionState(v109, v111);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v112 + 21040) + 2384LL), 96, v110) > 8 )
  {
    v264 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 21040);
    v265 = *(unsigned __int16 *)(v264 + 6998);
    v267 = W32GetUserSessionState(v264, v266);
    v70 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v267 + 21040) + 2384LL), 96, v265);
  }
  v115 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 21040);
  *(_DWORD *)(v115 + 2504) = v70;
  v117 = *(_QWORD *)(W32GetUserSessionState(v115, v116) + 21040);
  v118 = *(_DWORD *)(v117 + 2508) + 1;
  v120 = *(_QWORD *)(W32GetUserSessionState(v117, v119) + 21040);
  *(_DWORD *)(v120 + 2440) = v118;
  v122 = *(_QWORD *)(W32GetUserSessionState(v120, v121) + 21040);
  v123 = *(_DWORD *)(v122 + 2456) + 1;
  v125 = *(_QWORD *)(W32GetUserSessionState(v122, v124) + 21040);
  *(_DWORD *)(v125 + 2412) = v123;
  v127 = *(_QWORD *)(W32GetUserSessionState(v125, v126) + 21040);
  v128 = *(_DWORD *)(v127 + 2500) + 1;
  v130 = *(_QWORD *)(W32GetUserSessionState(v127, v129) + 21040);
  *(_DWORD *)(v130 + 2492) = v128;
  v132 = *(_QWORD *)(W32GetUserSessionState(v130, v131) + 21040);
  v133 = *(unsigned __int16 *)(v132 + 6998);
  v135 = W32GetUserSessionState(v132, v134);
  v136 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v135 + 21040) + 2400LL), 96, v133);
  v139 = *(_QWORD *)(W32GetUserSessionState(v138, v137) + 21040);
  *(_DWORD *)(v139 + 2520) = v136;
  v141 = *(_QWORD *)(W32GetUserSessionState(v139, v140) + 21040);
  v142 = *(unsigned __int16 *)(v141 + 6998);
  v144 = W32GetUserSessionState(v141, v143);
  v145 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v144 + 21040) + 2328LL), 96, v142);
  v148 = *(_QWORD *)(W32GetUserSessionState(v147, v146) + 21040);
  *(_DWORD *)(v148 + 2448) = v145;
  v150 = *(_QWORD *)(W32GetUserSessionState(v148, v149) + 21040);
  v151 = *(unsigned __int16 *)(v150 + 6998);
  v153 = W32GetUserSessionState(v150, v152);
  v154 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v153 + 21040) + 2300LL), 96, v151);
  v157 = *(_QWORD *)(W32GetUserSessionState(v156, v155) + 21040);
  *(_DWORD *)(v157 + 2420) = v154;
  v159 = *(_QWORD *)(W32GetUserSessionState(v157, v158) + 21040);
  v160 = *(unsigned __int16 *)(v159 + 6998);
  v162 = W32GetUserSessionState(v159, v161);
  v163 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v162 + 21040) + 2284LL), 96, v160);
  v166 = *(_QWORD *)(W32GetUserSessionState(v165, v164) + 21040);
  *(_DWORD *)(v166 + 2404) = v163;
  v168 = *(_QWORD *)(W32GetUserSessionState(v166, v167) + 21040);
  v169 = *(unsigned __int16 *)(v168 + 6998);
  v171 = W32GetUserSessionState(v168, v170);
  v172 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v171 + 21040) + 2288LL), 96, v169);
  v175 = *(_QWORD *)(W32GetUserSessionState(v174, v173) + 21040);
  *(_DWORD *)(v175 + 2408) = v172;
  v177 = *(_QWORD *)(W32GetUserSessionState(v175, v176) + 21040);
  v178 = *(unsigned __int16 *)(v177 + 6998);
  v180 = W32GetUserSessionState(v177, v179);
  v181 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v180 + 21040) + 2324LL), 96, v178);
  v184 = *(_QWORD *)(W32GetUserSessionState(v183, v182) + 21040);
  *(_DWORD *)(v184 + 2444) = v181;
  v186 = *(_QWORD *)(W32GetUserSessionState(v184, v185) + 21040);
  v187 = *(unsigned __int16 *)(v186 + 6998);
  v189 = W32GetUserSessionState(v186, v188);
  v190 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v189 + 21040) + 2296LL), 96, v187);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v192, v191) + 21040) + 2416LL) = v190;
  v195 = W32GetUserSessionState(v194, v193);
  v196 = EngMulDiv(iBorderWidth, 96, *(unsigned __int16 *)(*(_QWORD *)(v195 + 21040) + 6998LL));
  *(_DWORD *)(Get96DpiServerInfo(v198, v197) + 4) = v196;
  v196 += 3;
  v201 = *(_QWORD *)(W32GetUserSessionState(v200, v199) + 21040);
  *(_DWORD *)(v201 + 2460) = v196;
  v203 = *(_QWORD *)(W32GetUserSessionState(v201, v202) + 21040);
  *(_DWORD *)(v203 + 2464) = v196;
  v205 = *(_QWORD *)(W32GetUserSessionState(v203, v204) + 21040);
  v208 = *(_QWORD *)(W32GetUserSessionState(v207, v206) + 21040);
  v209 = *(_DWORD *)(v208 + 2400) + *(_DWORD *)(v205 + 2340);
  v211 = *(_QWORD *)(W32GetUserSessionState(v208, v210) + 21040);
  v214 = *(_QWORD *)(W32GetUserSessionState(v213, v212) + 21040);
  v215 = *(_DWORD *)(v214 + 2400) + *(_DWORD *)(v211 + 2344);
  v217 = *(_QWORD *)(W32GetUserSessionState(v214, v216) + 21040);
  v220 = *(_QWORD *)(W32GetUserSessionState(v219, v218) + 21040);
  v221 = *(_DWORD *)(v220 + 2520) + *(_DWORD *)(v217 + 2460);
  v223 = *(_QWORD *)(W32GetUserSessionState(v220, v222) + 21040);
  v226 = *(_QWORD *)(W32GetUserSessionState(v225, v224) + 21040);
  v227 = *(_DWORD *)(v226 + 2520) + *(_DWORD *)(v223 + 2464);
  v229 = *(_QWORD *)(W32GetUserSessionState(v226, v228) + 21040);
  v232 = W32GetUserSessionState(v231, v230);
  SetDpiDepSysMet(
    16LL,
    (unsigned int)(*(_DWORD *)(v229 + 2336)
                 + 3 * *(_DWORD *)(*(_QWORD *)(v232 + 21040) + 2332LL)
                 + 2 * (v209 + 2 * (*(_DWORD *)(SessionDpiServerInfo + 16) + 1))));
  v235 = W32GetUserSessionState(v234, v233);
  SetDpiDepSysMet(17LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v235 + 21040) + 2292LL) + 2 * v215));
  v238 = *(_QWORD *)(W32GetUserSessionState(v237, v236) + 21040);
  v241 = (unsigned int)(3 * *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v240, v239) + 21040) + 2452LL));
  v242 = (unsigned int)(v241 + 2 * (v221 + 2 * *(_DWORD *)(v47 + 16) + 2));
  LODWORD(v238) = v242 + *(_DWORD *)(v238 + 2456);
  v243 = *(_QWORD *)(W32GetUserSessionState(v241, v242) + 21040);
  *(_DWORD *)(v243 + 2468) = v238;
  v245 = *(_QWORD *)(W32GetUserSessionState(v243, v244) + 21040);
  LODWORD(v238) = *(_DWORD *)(v245 + 2412) + 2 * v227;
  v247 = *(_QWORD *)(W32GetUserSessionState(v245, v246) + 21040);
  *(_DWORD *)(v247 + 2472) = v238;
  v249 = *(_QWORD *)(W32GetUserSessionState(v247, v248) + 21040);
  LODWORD(v238) = *(_DWORD *)(v249 + 2336) + 6;
  v251 = *(_QWORD *)(W32GetUserSessionState(v249, v250) + 21040);
  *(_DWORD *)(v251 + 2128) = v238;
  LODWORD(v238) = a1->iBorderWidth;
  v253 = W32GetUserSessionState(v251, v252);
  bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v253 + 58104) + 40LL), v238 + 3);
  SortMonitorsInSpatialOrder(v255, v254);
}
