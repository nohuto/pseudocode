/*
 * XREFs of SetupClassAtoms
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateMarginPropAtom@WindowMargins@@YA_NPEBG@Z
 */

__int64 SetupClassAtoms()
{
  __int64 *v0; // rsi
  char v1; // bp
  __int64 v2; // rdi
  __int64 v3; // r14
  __int16 v4; // bx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // r8
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  int v29; // ebx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // r8
  int v36; // esi
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // r8
  __int16 v43; // di
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  int v47; // edx
  int v48; // ecx
  __int64 v49; // r8
  int v50; // ebp
  int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  __int16 v57; // di
  int v58; // edx
  int v59; // ecx
  __int64 v60; // r8
  int v61; // edx
  int v62; // ecx
  __int64 v63; // r8
  int v64; // esi
  int v65; // edx
  int v66; // ecx
  __int64 v67; // r8
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int16 v71; // di
  int v72; // edx
  int v73; // ecx
  __int64 v74; // r8
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  int v78; // ebp
  int v79; // edx
  int v80; // ecx
  __int64 v81; // r8
  int v82; // edx
  int v83; // ecx
  __int64 v84; // r8
  __int16 v85; // di
  int v86; // edx
  int v87; // ecx
  __int64 v88; // r8
  int v89; // edx
  int v90; // ecx
  __int64 v91; // r8
  int v92; // esi
  int v93; // edx
  int v94; // ecx
  __int64 v95; // r8
  int v96; // edx
  int v97; // ecx
  __int64 v98; // r8
  __int16 v99; // di
  int v100; // edx
  int v101; // ecx
  __int64 v102; // r8
  int v103; // edx
  int v104; // ecx
  __int64 v105; // r8
  int v106; // ebp
  int v107; // edx
  int v108; // ecx
  __int64 v109; // r8
  int v110; // edx
  int v111; // ecx
  __int64 v112; // r8
  __int16 v113; // di
  int v114; // edx
  int v115; // ecx
  __int64 v116; // r8
  int v117; // edx
  int v118; // ecx
  __int64 v119; // r8
  int v120; // r14d
  int v121; // edx
  int v122; // ecx
  __int64 v123; // r8
  int v124; // edx
  int v125; // ecx
  __int64 v126; // r8
  __int16 v127; // di
  int v128; // edx
  int v129; // ecx
  __int64 v130; // r8
  int v131; // edx
  int v132; // ecx
  __int64 v133; // r8
  const unsigned __int16 *v134; // rdx
  WindowMargins *v135; // rcx
  int v136; // esi
  int v137; // ebx
  int v138; // edx
  int v139; // ecx
  __int64 v140; // r8
  int v141; // edx
  int v142; // ecx
  __int64 v143; // r8
  int v144; // edi
  int v145; // ebx
  int v146; // edx
  int v147; // ecx
  __int64 v148; // r8
  int v149; // edx
  int v150; // ecx
  __int64 v151; // r8
  int v152; // ebp
  int v153; // ebx
  int v154; // edx
  int v155; // ecx
  __int64 v156; // r8
  int v157; // edx
  int v158; // ecx
  __int64 v159; // r8
  int v160; // edi
  int v161; // edx
  int v162; // ecx
  __int64 v163; // r8
  __int64 v164; // rcx
  int v165; // edx
  __int64 v166; // r8
  int v167; // edx
  int v168; // ecx
  __int64 v169; // r8
  int v170; // esi
  int v171; // edx
  int v172; // ecx
  __int64 v173; // r8
  __int64 v174; // rcx
  int v175; // edx
  __int64 v176; // r8
  int v177; // edx
  int v178; // ecx
  __int64 v179; // r8
  int v180; // edx
  int v181; // ecx
  __int64 v182; // r8
  int v183; // edx
  int v184; // ecx
  __int64 v185; // r8
  int v186; // ebp
  int v187; // edx
  int v188; // ecx
  __int64 v189; // r8
  int v190; // edx
  int v191; // ecx
  __int64 v192; // r8
  int v193; // edx
  int v194; // ecx
  __int64 v195; // r8
  int v196; // edx
  int v197; // ecx
  __int64 v198; // r8
  int v199; // esi
  int v200; // edx
  int v201; // ecx
  __int64 v202; // r8
  int v203; // edx
  int v204; // ecx
  __int64 v205; // r8
  int v206; // edx
  int v207; // ecx
  __int64 v208; // r8
  int v209; // edx
  int v210; // ecx
  __int64 v211; // r8
  int v212; // ebp
  int v213; // edx
  int v214; // ecx
  __int64 v215; // r8
  int v216; // edx
  int v217; // ecx
  __int64 v218; // r8
  int v219; // edx
  int v220; // ecx
  __int64 v221; // r8
  int v222; // edx
  int v223; // ecx
  __int64 v224; // r8
  int v225; // r14d
  int v226; // edx
  int v227; // ecx
  __int64 v228; // r8
  int v229; // edx
  int v230; // ecx
  __int64 v231; // r8
  int v232; // edx
  int v233; // ecx
  __int64 v234; // r8
  int v235; // edx
  int v236; // ecx
  __int64 v237; // r8
  int v238; // esi
  int v239; // edx
  int v240; // ecx
  __int64 v241; // r8
  int v242; // edx
  int v243; // ecx
  __int64 v244; // r8
  int v245; // edx
  int v246; // ecx
  __int64 v247; // r8
  int v248; // edx
  int v249; // ecx
  __int64 v250; // r8
  int v251; // ebp
  int v252; // edx
  int v253; // ecx
  __int64 v254; // r8
  int v255; // edx
  int v256; // ecx
  __int64 v257; // r8
  int v258; // edx
  int v259; // ecx
  __int64 v260; // r8
  int v261; // edx
  int v262; // ecx
  __int64 v263; // r8
  int v264; // edx
  int v265; // ecx
  __int64 v266; // r8
  int v267; // edx
  int v268; // ecx
  __int64 v269; // r8
  int v270; // edx
  int v271; // ecx
  __int64 v272; // r8
  int v273; // edx
  int v274; // ecx
  __int64 v275; // r8
  int v276; // edx
  int v277; // ecx
  __int64 v278; // r8
  int v279; // edx
  int v280; // ecx
  __int64 v281; // r8
  int v282; // edx
  int v283; // ecx
  __int64 v284; // r8
  int v285; // edx
  int v286; // ecx
  __int64 v287; // r8

  v0 = (__int64 *)off_14035E750;
  v1 = 1;
  v2 = 868LL;
  v3 = 17LL;
  do
  {
    v4 = UserAddAtomEx(*v0, 1LL, 2LL);
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21040);
    *(_WORD *)(v2 + v8) = v4;
    ++v0;
    v12 = -(*(_WORD *)(v2 + *(_QWORD *)(W32GetUserSessionState(v8, v9, v10) + 21040)) != 0);
    v2 += 2LL;
    v1 &= v12;
    --v3;
  }
  while ( v3 );
  v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 21040);
  *(_WORD *)(v14 + 904) = -32766;
  v17 = *(_QWORD *)(W32GetUserSessionState(v14, v15, v16) + 21040);
  *(_WORD *)(v17 + 910) = -32764;
  v20 = *(_QWORD *)(W32GetUserSessionState(v17, v18, v19) + 21040);
  *(_WORD *)(v20 + 912) = -32762;
  v23 = *(_QWORD *)(W32GetUserSessionState(v20, v21, v22) + 21040);
  *(_WORD *)(v23 + 902) = -32767;
  v26 = *(_QWORD *)(W32GetUserSessionState(v23, v24, v25) + 21040);
  *(_WORD *)(v26 + 908) = -32765;
  *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v26, v27, v28) + 21040) + 906LL) = 0x8000;
  v29 = (unsigned __int16)UserAddAtomEx((__int64)L"SHELLHOOK", 1LL, 2LL);
  v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 21040);
  *(_DWORD *)(v33 + 928) = v29;
  v36 = (unsigned __int8)v1 & (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v34, v35) + 21040) + 928LL) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysFrostedWindow", 1LL, 2LL);
  v40 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 21040);
  *(_WORD *)(v40 + 1378) = v29;
  v43 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v41, v42) + 21040) + 1378LL);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysCP", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v45, v44, v46) + 42518) = v29;
  v50 = (v43 != 0 ? v36 : 0) & (*(_WORD *)(W32GetUserSessionState(v48, v47, v49) + 42518) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysDT", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v52, v51, v53) + 42520) = v29;
  v57 = *(_WORD *)(W32GetUserSessionState(v55, v54, v56) + 42520);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysQOS", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v59, v58, v60) + 42522) = v29;
  v64 = (v57 != 0 ? v50 : 0) & (*(_WORD *)(W32GetUserSessionState(v62, v61, v63) + 42522) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysDDEI", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v66, v65, v67) + 42524) = v29;
  v71 = *(_WORD *)(W32GetUserSessionState(v69, v68, v70) + 42524);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysWNDO", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v73, v72, v74) + 42526) = v29;
  v78 = (v71 != 0 ? v64 : 0) & (*(_WORD *)(W32GetUserSessionState(v76, v75, v77) + 42526) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysIMEL", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v80, v79, v81) + 42528) = v29;
  v85 = *(_WORD *)(W32GetUserSessionState(v83, v82, v84) + 42528);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysLayer", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v87, v86, v88) + 42542) = v29;
  v92 = (v85 != 0 ? v78 : 0) & (*(_WORD *)(W32GetUserSessionState(v90, v89, v91) + 42542) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysDispAffinity", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v94, v93, v95) + 42544) = v29;
  v99 = *(_WORD *)(W32GetUserSessionState(v97, v96, v98) + 42544);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysSwapChain", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v101, v100, v102) + 43430) = v29;
  v106 = (v99 != 0 ? v92 : 0) & (*(_WORD *)(W32GetUserSessionState(v104, v103, v105) + 43430) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysDCompHwndTargets", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v108, v107, v109) + 43414) = v29;
  v113 = *(_WORD *)(W32GetUserSessionState(v111, v110, v112) + 43414);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysVisRgnTracker", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v115, v114, v116) + 43432) = v29;
  v120 = (v113 != 0 ? v106 : 0) & (*(_WORD *)(W32GetUserSessionState(v118, v117, v119) + 43432) != 0);
  LOWORD(v29) = UserAddAtomEx((__int64)L"SysDCompHwndBitmap", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v122, v121, v123) + 43418) = v29;
  v127 = *(_WORD *)(W32GetUserSessionState(v125, v124, v126) + 43418);
  LOWORD(v29) = UserAddAtomEx(szCOMPOSITIONINPUTQUEUE_NAME, 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v129, v128, v130) + 43428) = v29;
  LOWORD(v29) = *(_WORD *)(W32GetUserSessionState(v132, v131, v133) + 43428);
  v136 = (v127 != 0 ? v120 : 0) & ((_WORD)v29 != 0 && WindowMargins::CreateMarginPropAtom(v135, v134));
  v137 = (unsigned __int16)UserAddAtomEx((__int64)L"ACTIVATESHELLWINDOW", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v139, v138, v140) + 64424) = v137;
  v144 = *(_DWORD *)(W32GetUserSessionState(v142, v141, v143) + 64424);
  v145 = (unsigned __int16)UserAddAtomEx((__int64)L"OTHERWINDOWCREATED", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v147, v146, v148) + 64528) = v145;
  v152 = (v144 != 0 ? v136 : 0) & (*(_DWORD *)(W32GetUserSessionState(v150, v149, v151) + 64528) != 0);
  v153 = (unsigned __int16)UserAddAtomEx((__int64)L"OTHERWINDOWDESTROYED", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v155, v154, v156) + 64532) = v153;
  v160 = *(_DWORD *)(W32GetUserSessionState(v158, v157, v159) + 64532);
  LOWORD(v153) = UserAddAtomEx((__int64)L"Message", 1LL, 2LL);
  v164 = *(_QWORD *)(W32GetUserSessionState(v162, v161, v163) + 21040);
  *(_WORD *)(v164 + 916) = v153;
  *(_WORD *)(W32GetUserSessionState(v164, v165, v166) + 42512) = v153;
  v170 = (v160 != 0 ? v152 : 0) & (*(_WORD *)(W32GetUserSessionState(v168, v167, v169) + 42512) != 0);
  LOWORD(v153) = UserAddAtomEx((__int64)L"SysShadow", 1LL, 2LL);
  v174 = *(_QWORD *)(W32GetUserSessionState(v172, v171, v173) + 21040);
  *(_WORD *)(v174 + 914) = v153;
  *(_WORD *)(W32GetUserSessionState(v174, v175, v176) + 42510) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v178, v177, v179) + 42510);
  LOWORD(v153) = UserAddAtomEx((__int64)L"OleMainThreadWndClass", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v181, v180, v182) + 42514) = v153;
  v186 = ((_WORD)v160 != 0 ? v170 : 0) & (*(_WORD *)(W32GetUserSessionState(v184, v183, v185) + 42514) != 0);
  LOWORD(v153) = UserAddAtomEx((__int64)L"FlashWState", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v188, v187, v189) + 42516) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v191, v190, v192) + 42516);
  LOWORD(v153) = UserAddAtomEx((__int64)L"SysTouchFlags", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v194, v193, v195) + 42530) = v153;
  v199 = ((_WORD)v160 != 0 ? v186 : 0) & (*(_WORD *)(W32GetUserSessionState(v197, v196, v198) + 42530) != 0);
  LOWORD(v153) = UserAddAtomEx((__int64)L"MicrosoftWindowsTargetingWindow", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v201, v200, v202) + 42532) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v204, v203, v205) + 42532);
  LOWORD(v153) = UserAddAtom((__int64)L"SysFeedbackSettings", 1LL);
  *(_WORD *)(W32GetUserSessionState(v207, v206, v208) + 42534) = v153;
  v212 = ((_WORD)v160 != 0 ? v199 : 0) & (*(_WORD *)(W32GetUserSessionState(v210, v209, v211) + 42534) != 0);
  LOWORD(v153) = UserAddAtomEx((__int64)L"ShutdownBlockingReason", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v214, v213, v215) + 42536) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v217, v216, v218) + 42536);
  LOWORD(v153) = UserAddAtomEx((__int64)L"BrokeredForeground", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v220, v219, v221) + 42538) = v153;
  v225 = ((_WORD)v160 != 0 ? v212 : 0) & (*(_WORD *)(W32GetUserSessionState(v223, v222, v224) + 42538) != 0);
  LOWORD(v153) = UserAddAtomEx(szMIPFLAGS, 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v227, v226, v228) + 42508) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v230, v229, v231) + 42508);
  LOWORD(v153) = UserAddAtomEx((__int64)L"CoreWindowProp", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v233, v232, v234) + 43426) = v153;
  v238 = ((_WORD)v160 != 0 ? v225 : 0) & (*(_WORD *)(W32GetUserSessionState(v236, v235, v237) + 43426) != 0);
  LOWORD(v153) = UserAddAtomEx((__int64)L"MonitorInheritance", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v240, v239, v241) + 42546) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v243, v242, v244) + 42546);
  LOWORD(v153) = UserAddAtomEx((__int64)L"DesktopRecalcInfo", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v246, v245, v247) + 42548) = v153;
  v251 = ((_WORD)v160 != 0 ? v238 : 0) & (*(_WORD *)(W32GetUserSessionState(v249, v248, v250) + 42548) != 0);
  LOWORD(v153) = *(_WORD *)(W32GetUserSessionState(v253, v252, v254) + 42548);
  *(_WORD *)(W32GetUserSessionState(v256, v255, v257) + 43422) = v153;
  LOWORD(v153) = UserAddAtomEx((__int64)L"DwmWindowNotifyBatch", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v259, v258, v260) + 42550) = v153;
  LOWORD(v238) = *(_WORD *)(W32GetUserSessionState(v262, v261, v263) + 42550);
  LOWORD(v153) = *(_WORD *)(W32GetUserSessionState(v265, v264, v266) + 42550);
  *(_WORD *)(W32GetUserSessionState(v268, v267, v269) + 43434) = v153;
  LOWORD(v153) = UserAddAtomEx((__int64)L"InterceptWindowData", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v271, v270, v272) + 42552) = v153;
  LOWORD(v160) = *(_WORD *)(W32GetUserSessionState(v274, v273, v275) + 42552);
  LOWORD(v153) = *(_WORD *)(W32GetUserSessionState(v277, v276, v278) + 42552);
  *(_WORD *)(W32GetUserSessionState(v280, v279, v281) + 43436) = v153;
  LOWORD(v153) = *(_WORD *)(W32GetUserSessionState(v283, v282, v284) + 42550);
  *(_WORD *)(W32GetUserSessionState(v286, v285, v287) + 42506) = v153;
  return ((_WORD)v160 != 0) & v251 & (unsigned int)-((_WORD)v238 != 0);
}
