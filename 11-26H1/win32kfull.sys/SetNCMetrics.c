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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rbx
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r8
  int v27; // ecx
  int v28; // edx
  int v29; // eax
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rbx
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  unsigned int v40; // ebx
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // rax
  INT iBorderWidth; // r14d
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 SessionDpiServerInfo; // r13
  __int64 v54; // r12
  __int64 v55; // rbp
  int v56; // edx
  int v57; // ecx
  __int64 v58; // r8
  __int64 v59; // rcx
  INT v60; // ebx
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // rax
  int v64; // edi
  int v65; // edx
  int v66; // ecx
  __int64 v67; // r8
  __int64 v68; // rcx
  INT v69; // ebx
  int v70; // edx
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  int v74; // edx
  __int64 v75; // r8
  __int64 v76; // rcx
  INT v77; // ebx
  int v78; // edx
  __int64 v79; // r8
  __int64 v80; // rax
  int v81; // edx
  int v82; // ecx
  __int64 v83; // r8
  INT v84; // edi
  __int64 v85; // rcx
  INT v86; // ebx
  int v87; // edx
  __int64 v88; // r8
  __int64 v89; // rax
  INT v90; // ebx
  __int64 v91; // rcx
  int v92; // edx
  __int64 v93; // r8
  __int64 v94; // rcx
  INT v95; // ebx
  int v96; // edx
  __int64 v97; // r8
  __int64 v98; // rax
  int v99; // esi
  int v100; // edx
  int v101; // ecx
  __int64 v102; // r8
  __int64 v103; // rcx
  int v104; // edx
  __int64 v105; // r8
  __int64 v106; // rcx
  INT v107; // ebx
  int v108; // edx
  __int64 v109; // r8
  __int64 v110; // rax
  int v111; // edx
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // rcx
  INT v115; // ebx
  int v116; // edx
  __int64 v117; // r8
  __int64 v118; // rax
  INT v119; // ebx
  __int64 v120; // rcx
  int v121; // edx
  __int64 v122; // r8
  __int64 v123; // rcx
  INT v124; // ebx
  int v125; // edx
  __int64 v126; // r8
  __int64 v127; // rax
  INT v128; // esi
  int v129; // edx
  int v130; // ecx
  __int64 v131; // r8
  __int64 v132; // rcx
  int v133; // edx
  __int64 v134; // r8
  __int64 v135; // rcx
  INT v136; // ebx
  int v137; // edx
  __int64 v138; // r8
  __int64 v139; // rax
  int v140; // edx
  int v141; // ecx
  __int64 v142; // r8
  __int64 v143; // rcx
  int v144; // edx
  __int64 v145; // r8
  __int64 v146; // rcx
  int v147; // ebx
  int v148; // edx
  __int64 v149; // r8
  __int64 v150; // rcx
  int v151; // edx
  __int64 v152; // r8
  __int64 v153; // rcx
  int v154; // ebx
  int v155; // edx
  __int64 v156; // r8
  __int64 v157; // rcx
  int v158; // edx
  __int64 v159; // r8
  __int64 v160; // rcx
  int v161; // ebx
  int v162; // edx
  __int64 v163; // r8
  __int64 v164; // rcx
  int v165; // edx
  __int64 v166; // r8
  __int64 v167; // rcx
  INT v168; // ebx
  int v169; // edx
  __int64 v170; // r8
  __int64 v171; // rax
  INT v172; // ebx
  int v173; // edx
  int v174; // ecx
  __int64 v175; // r8
  __int64 v176; // rcx
  int v177; // edx
  __int64 v178; // r8
  __int64 v179; // rcx
  INT v180; // ebx
  int v181; // edx
  __int64 v182; // r8
  __int64 v183; // rax
  INT v184; // ebx
  int v185; // edx
  int v186; // ecx
  __int64 v187; // r8
  __int64 v188; // rcx
  int v189; // edx
  __int64 v190; // r8
  __int64 v191; // rcx
  INT v192; // ebx
  int v193; // edx
  __int64 v194; // r8
  __int64 v195; // rax
  INT v196; // ebx
  int v197; // edx
  int v198; // ecx
  __int64 v199; // r8
  __int64 v200; // rcx
  int v201; // edx
  __int64 v202; // r8
  __int64 v203; // rcx
  INT v204; // ebx
  int v205; // edx
  __int64 v206; // r8
  __int64 v207; // rax
  INT v208; // ebx
  int v209; // edx
  int v210; // ecx
  __int64 v211; // r8
  __int64 v212; // rcx
  int v213; // edx
  __int64 v214; // r8
  __int64 v215; // rcx
  INT v216; // ebx
  int v217; // edx
  __int64 v218; // r8
  __int64 v219; // rax
  INT v220; // ebx
  int v221; // edx
  int v222; // ecx
  __int64 v223; // r8
  __int64 v224; // rcx
  int v225; // edx
  __int64 v226; // r8
  __int64 v227; // rcx
  INT v228; // ebx
  int v229; // edx
  __int64 v230; // r8
  __int64 v231; // rax
  INT v232; // ebx
  int v233; // edx
  int v234; // ecx
  __int64 v235; // r8
  __int64 v236; // rcx
  int v237; // edx
  __int64 v238; // r8
  __int64 v239; // rcx
  INT v240; // ebx
  int v241; // edx
  __int64 v242; // r8
  __int64 v243; // rax
  INT v244; // ebx
  int v245; // edx
  int v246; // ecx
  __int64 v247; // r8
  __int64 v248; // r8
  int v249; // edx
  int v250; // ecx
  __int64 v251; // rax
  INT v252; // ebx
  int v253; // edx
  int v254; // ecx
  __int64 v255; // r8
  __int64 v256; // rcx
  int v257; // edx
  __int64 v258; // r8
  __int64 v259; // rcx
  int v260; // edx
  __int64 v261; // r8
  __int64 v262; // rbx
  int v263; // edx
  int v264; // ecx
  __int64 v265; // r8
  __int64 v266; // rcx
  int v267; // edi
  int v268; // edx
  __int64 v269; // r8
  __int64 v270; // rbx
  int v271; // edx
  int v272; // ecx
  __int64 v273; // r8
  __int64 v274; // rcx
  int v275; // esi
  int v276; // edx
  __int64 v277; // r8
  __int64 v278; // rbx
  int v279; // edx
  int v280; // ecx
  __int64 v281; // r8
  __int64 v282; // rcx
  int v283; // ebp
  int v284; // edx
  __int64 v285; // r8
  __int64 v286; // rbx
  int v287; // edx
  int v288; // ecx
  __int64 v289; // r8
  __int64 v290; // rcx
  int v291; // r14d
  int v292; // edx
  __int64 v293; // r8
  __int64 v294; // rbx
  int v295; // edx
  int v296; // ecx
  __int64 v297; // r8
  __int64 v298; // rax
  int v299; // edx
  int v300; // ecx
  __int64 v301; // r8
  __int64 v302; // rax
  int v303; // edx
  int v304; // ecx
  __int64 v305; // r8
  __int64 v306; // rbx
  int v307; // edx
  int v308; // ecx
  __int64 v309; // r8
  int v310; // ecx
  int v311; // edx
  __int64 v312; // r8
  __int64 v313; // rcx
  int v314; // edx
  __int64 v315; // r8
  __int64 v316; // rcx
  int v317; // edx
  __int64 v318; // r8
  __int64 v319; // rcx
  int v320; // edx
  __int64 v321; // r8
  __int64 v322; // rcx
  int v323; // edx
  __int64 v324; // r8
  __int64 v325; // rcx
  int v326; // edx
  __int64 v327; // r8
  __int64 v328; // rax
  int v329; // edx
  int v330; // ecx
  __int64 v331; // r8
  __int64 v332; // rcx
  INT v333; // ebx
  int v334; // edx
  __int64 v335; // r8
  __int64 v336; // rax
  __int64 v337; // rcx
  INT v338; // ebx
  int v339; // edx
  __int64 v340; // r8
  __int64 v341; // rax
  __int64 v342; // rcx
  INT v343; // ebx
  int v344; // edx
  __int64 v345; // r8
  __int64 v346; // rax

  SetDpiDepSysMet(0LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(1LL, (unsigned int)a1->iScrollWidth);
  SetDpiDepSysMet(10LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(11LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(3LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(4LL, (unsigned int)a1->iScrollHeight);
  SetDpiDepSysMet(12LL, (unsigned int)a1->iCaptionWidth);
  SetDpiDepSysMet(13LL, (unsigned int)a1->iCaptionHeight);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  SetDpiDepSysMet(2LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2336LL) + 1));
  if ( a1->cbSize == 504 )
  {
    SetDpiDepSysMet(29LL, (unsigned int)a1->iPaddedBorderWidth);
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040);
  v13 = W32GetUserSessionState(v11, v10, v12);
  v15 = *(_DWORD *)(v9 + 2332) - 2;
  v16 = *(_DWORD *)(*(_QWORD *)(v13 + 21040) + 2304LL) % 2;
  if ( v15 < *(_DWORD *)(*(_QWORD *)(v13 + 21040) + 2304LL) / 2 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v16, v14) + 21040) + 2332LL) - 2;
  }
  else
  {
    v17 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v16, v14) + 21040) + 2304LL) / 2;
  }
  SetDpiDepSysMet(20LL, v17 & 0xFFFFFFFE);
  v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 21040);
  v25 = W32GetUserSessionState(v23, v22, v24);
  v27 = *(_DWORD *)(v21 + 2336) - 2;
  v28 = *(_DWORD *)(*(_QWORD *)(v25 + 21040) + 2308LL) % 2;
  if ( v27 < *(_DWORD *)(*(_QWORD *)(v25 + 21040) + 2308LL) / 2 )
  {
    v29 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v28, v26) + 21040) + 2336LL) - 2;
  }
  else
  {
    v29 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v28, v26) + 21040) + 2308LL) / 2;
  }
  SetDpiDepSysMet(21LL, v29 & 0xFFFFFFFE);
  v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 21040);
  if ( *(_DWORD *)(v33 + 2364) < *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 21040) + 2368LL) )
  {
    v40 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 21040) + 2364LL);
  }
  else
  {
    v40 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 21040) + 2368LL);
  }
  SetDpiDepSysMet(20LL, v40);
  SetDpiDepSysMet(21LL, v40);
  SetDpiDepSysMet(23LL, (unsigned int)a1->iSmCaptionWidth);
  SetDpiDepSysMet(24LL, (unsigned int)a1->iSmCaptionHeight);
  v44 = W32GetUserSessionState(v42, v41, v43);
  SetDpiDepSysMet(22LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v44 + 21040) + 2380LL) + 1));
  SetDpiDepSysMet(25LL, (unsigned int)a1->iMenuWidth);
  SetDpiDepSysMet(26LL, (unsigned int)a1->iMenuHeight);
  v48 = W32GetUserSessionState(v46, v45, v47);
  SetDpiDepSysMet(9LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v48 + 21040) + 2388LL) + 1));
  iBorderWidth = a1->iBorderWidth;
  SessionDpiServerInfo = GetSessionDpiServerInfo(v51, v50, v52);
  *(_DWORD *)(SessionDpiServerInfo + 4) = iBorderWidth;
  SetDpiDepSysMet(14LL, (unsigned int)(iBorderWidth + 3));
  SetDpiDepSysMet(15LL, (unsigned int)(iBorderWidth + 3));
  v54 = Get96DpiServerInfo();
  v55 = Get96DpiMetrics();
  v59 = *(_QWORD *)(W32GetUserSessionState(v57, v56, v58) + 21040);
  v60 = *(unsigned __int16 *)(v59 + 6998);
  v63 = W32GetUserSessionState(v59, v61, v62);
  v64 = *(_DWORD *)(v54 + 20) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v63 + 21040) + 2336LL), 96, v60) > v64 )
  {
    v68 = *(_QWORD *)(W32GetUserSessionState(v66, v65, v67) + 21040);
    v69 = *(unsigned __int16 *)(v68 + 6998);
    v72 = W32GetUserSessionState(v68, v70, v71);
    v64 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v72 + 21040) + 2336LL), 96, v69);
  }
  v73 = *(_QWORD *)(W32GetUserSessionState(v66, v65, v67) + 21040);
  *(_DWORD *)(v73 + 2456) = v64;
  v76 = *(_QWORD *)(W32GetUserSessionState(v73, v74, v75) + 21040);
  v77 = *(unsigned __int16 *)(v76 + 6998);
  v80 = W32GetUserSessionState(v76, v78, v79);
  v84 = 8;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v80 + 21040) + 2332LL), 96, v77) <= 8 )
  {
    v90 = 8;
  }
  else
  {
    v85 = *(_QWORD *)(W32GetUserSessionState(v82, v81, v83) + 21040);
    v86 = *(unsigned __int16 *)(v85 + 6998);
    v89 = W32GetUserSessionState(v85, v87, v88);
    v90 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v89 + 21040) + 2332LL), 96, v86);
  }
  v91 = *(_QWORD *)(W32GetUserSessionState(v82, v81, v83) + 21040);
  *(_DWORD *)(v91 + 2452) = v90;
  v94 = *(_QWORD *)(W32GetUserSessionState(v91, v92, v93) + 21040);
  v95 = *(unsigned __int16 *)(v94 + 6998);
  v98 = W32GetUserSessionState(v94, v96, v97);
  v99 = *(_DWORD *)(v55 + 52) + 2;
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v98 + 21040) + 2380LL), 96, v95) > v99 )
  {
    v332 = *(_QWORD *)(W32GetUserSessionState(v101, v100, v102) + 21040);
    v333 = *(unsigned __int16 *)(v332 + 6998);
    v336 = W32GetUserSessionState(v332, v334, v335);
    v99 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v336 + 21040) + 2380LL), 96, v333);
  }
  v103 = *(_QWORD *)(W32GetUserSessionState(v101, v100, v102) + 21040);
  *(_DWORD *)(v103 + 2500) = v99;
  v106 = *(_QWORD *)(W32GetUserSessionState(v103, v104, v105) + 21040);
  v107 = *(unsigned __int16 *)(v106 + 6998);
  v110 = W32GetUserSessionState(v106, v108, v109);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v110 + 21040) + 2376LL), 96, v107) <= 8 )
  {
    v119 = 8;
  }
  else
  {
    v114 = *(_QWORD *)(W32GetUserSessionState(v112, v111, v113) + 21040);
    v115 = *(unsigned __int16 *)(v114 + 6998);
    v118 = W32GetUserSessionState(v114, v116, v117);
    v119 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v118 + 21040) + 2376LL), 96, v115);
  }
  v120 = *(_QWORD *)(W32GetUserSessionState(v112, v111, v113) + 21040);
  *(_DWORD *)(v120 + 2496) = v119;
  v123 = *(_QWORD *)(W32GetUserSessionState(v120, v121, v122) + 21040);
  v124 = *(unsigned __int16 *)(v123 + 6998);
  v127 = W32GetUserSessionState(v123, v125, v126);
  v128 = *(_DWORD *)(v55 + 36);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v127 + 21040) + 2388LL), 96, v124) > v128 )
  {
    v337 = *(_QWORD *)(W32GetUserSessionState(v130, v129, v131) + 21040);
    v338 = *(unsigned __int16 *)(v337 + 6998);
    v341 = W32GetUserSessionState(v337, v339, v340);
    v128 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v341 + 21040) + 2388LL), 96, v338);
  }
  v132 = *(_QWORD *)(W32GetUserSessionState(v130, v129, v131) + 21040);
  *(_DWORD *)(v132 + 2508) = v128;
  v135 = *(_QWORD *)(W32GetUserSessionState(v132, v133, v134) + 21040);
  v136 = *(unsigned __int16 *)(v135 + 6998);
  v139 = W32GetUserSessionState(v135, v137, v138);
  if ( EngMulDiv(*(_DWORD *)(*(_QWORD *)(v139 + 21040) + 2384LL), 96, v136) > 8 )
  {
    v342 = *(_QWORD *)(W32GetUserSessionState(v141, v140, v142) + 21040);
    v343 = *(unsigned __int16 *)(v342 + 6998);
    v346 = W32GetUserSessionState(v342, v344, v345);
    v84 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v346 + 21040) + 2384LL), 96, v343);
  }
  v143 = *(_QWORD *)(W32GetUserSessionState(v141, v140, v142) + 21040);
  *(_DWORD *)(v143 + 2504) = v84;
  v146 = *(_QWORD *)(W32GetUserSessionState(v143, v144, v145) + 21040);
  v147 = *(_DWORD *)(v146 + 2508) + 1;
  v150 = *(_QWORD *)(W32GetUserSessionState(v146, v148, v149) + 21040);
  *(_DWORD *)(v150 + 2440) = v147;
  v153 = *(_QWORD *)(W32GetUserSessionState(v150, v151, v152) + 21040);
  v154 = *(_DWORD *)(v153 + 2456) + 1;
  v157 = *(_QWORD *)(W32GetUserSessionState(v153, v155, v156) + 21040);
  *(_DWORD *)(v157 + 2412) = v154;
  v160 = *(_QWORD *)(W32GetUserSessionState(v157, v158, v159) + 21040);
  v161 = *(_DWORD *)(v160 + 2500) + 1;
  v164 = *(_QWORD *)(W32GetUserSessionState(v160, v162, v163) + 21040);
  *(_DWORD *)(v164 + 2492) = v161;
  v167 = *(_QWORD *)(W32GetUserSessionState(v164, v165, v166) + 21040);
  v168 = *(unsigned __int16 *)(v167 + 6998);
  v171 = W32GetUserSessionState(v167, v169, v170);
  v172 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v171 + 21040) + 2400LL), 96, v168);
  v176 = *(_QWORD *)(W32GetUserSessionState(v174, v173, v175) + 21040);
  *(_DWORD *)(v176 + 2520) = v172;
  v179 = *(_QWORD *)(W32GetUserSessionState(v176, v177, v178) + 21040);
  v180 = *(unsigned __int16 *)(v179 + 6998);
  v183 = W32GetUserSessionState(v179, v181, v182);
  v184 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v183 + 21040) + 2328LL), 96, v180);
  v188 = *(_QWORD *)(W32GetUserSessionState(v186, v185, v187) + 21040);
  *(_DWORD *)(v188 + 2448) = v184;
  v191 = *(_QWORD *)(W32GetUserSessionState(v188, v189, v190) + 21040);
  v192 = *(unsigned __int16 *)(v191 + 6998);
  v195 = W32GetUserSessionState(v191, v193, v194);
  v196 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v195 + 21040) + 2300LL), 96, v192);
  v200 = *(_QWORD *)(W32GetUserSessionState(v198, v197, v199) + 21040);
  *(_DWORD *)(v200 + 2420) = v196;
  v203 = *(_QWORD *)(W32GetUserSessionState(v200, v201, v202) + 21040);
  v204 = *(unsigned __int16 *)(v203 + 6998);
  v207 = W32GetUserSessionState(v203, v205, v206);
  v208 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v207 + 21040) + 2284LL), 96, v204);
  v212 = *(_QWORD *)(W32GetUserSessionState(v210, v209, v211) + 21040);
  *(_DWORD *)(v212 + 2404) = v208;
  v215 = *(_QWORD *)(W32GetUserSessionState(v212, v213, v214) + 21040);
  v216 = *(unsigned __int16 *)(v215 + 6998);
  v219 = W32GetUserSessionState(v215, v217, v218);
  v220 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v219 + 21040) + 2288LL), 96, v216);
  v224 = *(_QWORD *)(W32GetUserSessionState(v222, v221, v223) + 21040);
  *(_DWORD *)(v224 + 2408) = v220;
  v227 = *(_QWORD *)(W32GetUserSessionState(v224, v225, v226) + 21040);
  v228 = *(unsigned __int16 *)(v227 + 6998);
  v231 = W32GetUserSessionState(v227, v229, v230);
  v232 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v231 + 21040) + 2324LL), 96, v228);
  v236 = *(_QWORD *)(W32GetUserSessionState(v234, v233, v235) + 21040);
  *(_DWORD *)(v236 + 2444) = v232;
  v239 = *(_QWORD *)(W32GetUserSessionState(v236, v237, v238) + 21040);
  v240 = *(unsigned __int16 *)(v239 + 6998);
  v243 = W32GetUserSessionState(v239, v241, v242);
  v244 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v243 + 21040) + 2296LL), 96, v240);
  v248 = *(_QWORD *)(W32GetUserSessionState(v246, v245, v247) + 21040);
  *(_DWORD *)(v248 + 2416) = v244;
  v251 = W32GetUserSessionState(v250, v249, v248);
  v252 = EngMulDiv(iBorderWidth, 96, *(unsigned __int16 *)(*(_QWORD *)(v251 + 21040) + 6998LL));
  *(_DWORD *)(Get96DpiServerInfo() + 4) = v252;
  v252 += 3;
  v256 = *(_QWORD *)(W32GetUserSessionState(v254, v253, v255) + 21040);
  *(_DWORD *)(v256 + 2460) = v252;
  v259 = *(_QWORD *)(W32GetUserSessionState(v256, v257, v258) + 21040);
  *(_DWORD *)(v259 + 2464) = v252;
  v262 = *(_QWORD *)(W32GetUserSessionState(v259, v260, v261) + 21040);
  v266 = *(_QWORD *)(W32GetUserSessionState(v264, v263, v265) + 21040);
  v267 = *(_DWORD *)(v266 + 2400) + *(_DWORD *)(v262 + 2340);
  v270 = *(_QWORD *)(W32GetUserSessionState(v266, v268, v269) + 21040);
  v274 = *(_QWORD *)(W32GetUserSessionState(v272, v271, v273) + 21040);
  v275 = *(_DWORD *)(v274 + 2400) + *(_DWORD *)(v270 + 2344);
  v278 = *(_QWORD *)(W32GetUserSessionState(v274, v276, v277) + 21040);
  v282 = *(_QWORD *)(W32GetUserSessionState(v280, v279, v281) + 21040);
  v283 = *(_DWORD *)(v282 + 2520) + *(_DWORD *)(v278 + 2460);
  v286 = *(_QWORD *)(W32GetUserSessionState(v282, v284, v285) + 21040);
  v290 = *(_QWORD *)(W32GetUserSessionState(v288, v287, v289) + 21040);
  v291 = *(_DWORD *)(v290 + 2520) + *(_DWORD *)(v286 + 2464);
  v294 = *(_QWORD *)(W32GetUserSessionState(v290, v292, v293) + 21040);
  v298 = W32GetUserSessionState(v296, v295, v297);
  SetDpiDepSysMet(
    16LL,
    (unsigned int)(*(_DWORD *)(v294 + 2336)
                 + 3 * *(_DWORD *)(*(_QWORD *)(v298 + 21040) + 2332LL)
                 + 2 * (v267 + 2 * (*(_DWORD *)(SessionDpiServerInfo + 16) + 1))));
  v302 = W32GetUserSessionState(v300, v299, v301);
  SetDpiDepSysMet(17LL, (unsigned int)(*(_DWORD *)(*(_QWORD *)(v302 + 21040) + 2292LL) + 2 * v275));
  v306 = *(_QWORD *)(W32GetUserSessionState(v304, v303, v305) + 21040);
  v310 = 3 * *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v308, v307, v309) + 21040) + 2452LL);
  v311 = v310 + 2 * (v283 + 2 * *(_DWORD *)(v54 + 16) + 2);
  LODWORD(v306) = v311 + *(_DWORD *)(v306 + 2456);
  v313 = *(_QWORD *)(W32GetUserSessionState(v310, v311, v312) + 21040);
  *(_DWORD *)(v313 + 2468) = v306;
  v316 = *(_QWORD *)(W32GetUserSessionState(v313, v314, v315) + 21040);
  LODWORD(v306) = *(_DWORD *)(v316 + 2412) + 2 * v291;
  v319 = *(_QWORD *)(W32GetUserSessionState(v316, v317, v318) + 21040);
  *(_DWORD *)(v319 + 2472) = v306;
  v322 = *(_QWORD *)(W32GetUserSessionState(v319, v320, v321) + 21040);
  LODWORD(v306) = *(_DWORD *)(v322 + 2336) + 6;
  v325 = *(_QWORD *)(W32GetUserSessionState(v322, v323, v324) + 21040);
  *(_DWORD *)(v325 + 2128) = v306;
  LODWORD(v306) = a1->iBorderWidth;
  v328 = W32GetUserSessionState(v325, v326, v327);
  bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v328 + 58104) + 40LL), v306 + 3);
  SortMonitorsInSpatialOrder(v330, v329, v331);
}
