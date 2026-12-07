/*
 * XREFs of xxxUpdatePerUserSystemParameters
 * Callers:
 *     NtUserUpdatePerUserSystemParameters
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?CalcScreenSaverTimeout@@YAXPEAU_UNICODE_STRING@@K@Z
 *     ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 *     ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _DestroyMenu
 *     _SetCaretBlinkTime
 *     AttachInputDevices
 *     CheckEasPolicyChange
 *     GetKbdLangSwitch
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     GreTextInitialized
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetMinMetrics
 *     SetMouseTrails
 *     UnlockDesktopSysMenu
 *     UpdatePerUserKeyboardIndicators
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     WakeRIT
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxSetWindowNCMetrics
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxUserResetDisplayDevice
 */

__int64 __fastcall xxxUpdatePerUserSystemParameters(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // r14d
  int v7; // ecx
  int v8; // edx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // edx
  __int64 UserSessionState; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  char v27; // di
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  int v39; // r12d
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  int v43; // r13d
  int v44; // r15d
  HANDLE v45; // rbx
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  int v49; // ecx
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // ecx
  char v53; // si
  int CurrentWin32kSessionId; // ebx
  int v55; // edx
  int v56; // ecx
  __int64 v57; // r8
  __int64 v58; // rax
  int v59; // edx
  __int64 v60; // r8
  int v61; // edx
  int v62; // ecx
  __int64 v63; // r8
  __int64 v64; // rax
  HANDLE v65; // rbx
  __int64 v66; // rdx
  int v67; // ecx
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v69; // r8
  int v70; // edx
  __int64 v71; // r8
  __int64 v72; // rbx
  void *v73; // rcx
  __int64 v74; // rax
  int v75; // eax
  __int64 v77; // rax
  unsigned int v78; // esi
  __int64 v79; // rax
  int v80; // edx
  int v81; // ecx
  __int64 v82; // r8
  int v83; // edx
  int v84; // ecx
  __int64 v85; // r8
  __int64 v86; // rax
  int v87; // edx
  int v88; // ecx
  __int64 v89; // r8
  int v90; // ebx
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  __int64 v94; // rax
  int v95; // edx
  int v96; // ecx
  __int64 v97; // r8
  __int64 v98; // r14
  int v99; // ebx
  Gre::Base *v100; // rcx
  int v101; // r12d
  struct Gre::Base::SESSION_GLOBALS *v102; // rax
  __int64 v103; // rax
  __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  int v108; // edx
  int v109; // ecx
  __int64 v110; // r8
  __int64 v111; // rax
  int v112; // edx
  int v113; // ecx
  __int64 v114; // r8
  int v115; // edx
  int v116; // ecx
  __int64 v117; // r8
  __int64 v118; // rdx
  int v119; // ecx
  __int64 v120; // r8
  int v121; // edx
  int v122; // ecx
  __int64 v123; // r8
  __int64 v124; // rdx
  _QWORD *i; // rbx
  __int64 v126; // rdx
  struct _HEAD *v127; // rcx
  struct _HEAD *v128; // rcx
  __int64 v129; // rax
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rdx
  __int64 v133; // r8
  unsigned int v134; // r14d
  __int64 *v135; // rbx
  __int64 v136; // rcx
  int v137; // edx
  int v138; // ecx
  __int64 v139; // r8
  __int64 v140; // rax
  unsigned int v141; // r14d
  __int64 *v142; // rbx
  int v143; // edx
  int v144; // edx
  int v145; // ecx
  __int64 v146; // r8
  int v147; // edx
  volatile signed __int32 *v148; // rcx
  __int64 v149; // r8
  __int64 v150; // rax
  int v151; // edx
  int v152; // ecx
  __int64 v153; // r8
  __int64 v154; // rax
  __int64 v155; // rax
  int v156; // edx
  int v157; // ecx
  __int64 v158; // r8
  __int64 v159; // rax
  int v160; // edx
  int v161; // ecx
  __int64 v162; // r8
  __int64 v163; // rax
  __int64 v164; // rax
  __int64 v165; // rax
  __int64 v166; // rax
  unsigned int v167; // eax
  unsigned int j; // ebx
  __int64 v169; // rdx
  int v170; // edx
  int v171; // ecx
  __int64 v172; // r8
  __int64 v173; // rbx
  int v174; // edx
  int v175; // ecx
  __int64 v176; // r8
  __int64 v177; // rax
  int v178; // edx
  int v179; // ecx
  __int64 v180; // r8
  __int64 v181; // rbx
  int v182; // edx
  int v183; // ecx
  __int64 v184; // r8
  __int64 v185; // rax
  int v186; // edx
  int v187; // ecx
  __int64 v188; // r8
  __int64 v189; // rbx
  int v190; // edx
  int v191; // ecx
  __int64 v192; // r8
  __int64 v193; // rax
  int v194; // edx
  int v195; // ecx
  __int64 v196; // r8
  int v197; // edx
  int v198; // ecx
  __int64 v199; // r8
  int v200; // edx
  int v201; // ecx
  __int64 v202; // r8
  int v203; // edx
  int v204; // ecx
  __int64 v205; // r8
  __int64 v206; // rax
  int v207; // edx
  int v208; // ecx
  __int64 v209; // r8
  int v210; // ebx
  int v211; // edx
  int v212; // ecx
  __int64 v213; // r8
  int v214; // edx
  int v215; // ecx
  void *v216; // rbx
  __int64 v217; // r8
  __int64 v218; // rdx
  __int64 v219; // rdx
  __int64 v220; // rdx
  __int64 v221; // rdx
  __int64 v222; // rcx
  int v223; // ebx
  unsigned int *v224; // rax
  __int64 v225; // rdx
  int v226; // edx
  int v227; // ecx
  __int64 v228; // r8
  int v229; // ebx
  __int64 v230; // rcx
  int v231; // edx
  __int64 v232; // rcx
  __int64 v233; // r8
  int v234; // edx
  int v235; // ecx
  __int64 v236; // r8
  int v237; // edx
  int v238; // ecx
  __int64 v239; // r8
  __int64 v240; // rdx
  __int64 v241; // rcx
  __int64 v242; // rcx
  int v243; // ecx
  __int64 v244; // r8
  int v245; // edx
  int v246; // ecx
  __int64 v247; // r8
  __int64 v248; // [rsp+20h] [rbp-E0h]
  __int64 v249; // [rsp+20h] [rbp-E0h]
  __int64 v250; // [rsp+28h] [rbp-D8h]
  __int64 v251; // [rsp+28h] [rbp-D8h]
  __int64 v252; // [rsp+28h] [rbp-D8h]
  __int64 v253; // [rsp+28h] [rbp-D8h]
  __int64 v254; // [rsp+28h] [rbp-D8h]
  __int64 v255; // [rsp+28h] [rbp-D8h]
  __int64 v256; // [rsp+28h] [rbp-D8h]
  __int64 v257; // [rsp+28h] [rbp-D8h]
  __int64 v258; // [rsp+30h] [rbp-D0h]
  unsigned int v259; // [rsp+60h] [rbp-A0h] BYREF
  char v260[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v261; // [rsp+68h] [rbp-98h]
  unsigned int v262; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v263; // [rsp+70h] [rbp-90h] BYREF
  int v264; // [rsp+74h] [rbp-8Ch] BYREF
  int v265; // [rsp+78h] [rbp-88h] BYREF
  int v266; // [rsp+7Ch] [rbp-84h] BYREF
  int v267; // [rsp+80h] [rbp-80h] BYREF
  int v268; // [rsp+84h] [rbp-7Ch] BYREF
  int v269; // [rsp+88h] [rbp-78h] BYREF
  int v270; // [rsp+8Ch] [rbp-74h] BYREF
  int v271; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v272; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v273; // [rsp+98h] [rbp-68h] BYREF
  __int64 v274; // [rsp+A8h] [rbp-58h]
  __int64 v275[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _HEAD *v276; // [rsp+C0h] [rbp-40h]
  int v277; // [rsp+D0h] [rbp-30h]
  int v278; // [rsp+D4h] [rbp-2Ch]
  __int64 v279; // [rsp+D8h] [rbp-28h] BYREF
  int v280; // [rsp+E0h] [rbp-20h]
  int v281; // [rsp+E4h] [rbp-1Ch]
  __int64 v282; // [rsp+E8h] [rbp-18h]
  int v283; // [rsp+F0h] [rbp-10h]
  int v284; // [rsp+F4h] [rbp-Ch]
  int v285; // [rsp+F8h] [rbp-8h]
  int v286; // [rsp+FCh] [rbp-4h]
  int v287; // [rsp+100h] [rbp+0h]
  int v288; // [rsp+104h] [rbp+4h]
  int v289; // [rsp+108h] [rbp+8h]
  int v290; // [rsp+10Ch] [rbp+Ch]
  int v291; // [rsp+110h] [rbp+10h]
  int v292; // [rsp+114h] [rbp+14h]
  int v293; // [rsp+118h] [rbp+18h]
  int v294; // [rsp+11Ch] [rbp+1Ch]
  int v295; // [rsp+120h] [rbp+20h]
  int v296; // [rsp+124h] [rbp+24h]
  int v297; // [rsp+128h] [rbp+28h]
  int v298; // [rsp+12Ch] [rbp+2Ch]
  int v299; // [rsp+130h] [rbp+30h]
  int v300; // [rsp+134h] [rbp+34h]
  int v301; // [rsp+138h] [rbp+38h]
  int v302; // [rsp+13Ch] [rbp+3Ch]
  int v303; // [rsp+140h] [rbp+40h]
  int v304; // [rsp+144h] [rbp+44h]
  int v305; // [rsp+148h] [rbp+48h]
  int v306; // [rsp+14Ch] [rbp+4Ch]
  int v307; // [rsp+150h] [rbp+50h]
  int v308; // [rsp+154h] [rbp+54h]
  int v309; // [rsp+158h] [rbp+58h]
  int v310; // [rsp+15Ch] [rbp+5Ch]
  int v311; // [rsp+160h] [rbp+60h]
  int v312; // [rsp+164h] [rbp+64h]
  int v313; // [rsp+168h] [rbp+68h]
  int v314; // [rsp+16Ch] [rbp+6Ch]
  int v315; // [rsp+170h] [rbp+70h]
  int v316; // [rsp+174h] [rbp+74h]
  __int64 v317; // [rsp+178h] [rbp+78h]
  int v318; // [rsp+180h] [rbp+80h]
  int v319; // [rsp+184h] [rbp+84h]
  __int64 v320; // [rsp+188h] [rbp+88h] BYREF
  int v321; // [rsp+190h] [rbp+90h]
  int v322; // [rsp+194h] [rbp+94h]
  int v323; // [rsp+198h] [rbp+98h]
  int v324; // [rsp+19Ch] [rbp+9Ch]
  int v325; // [rsp+1A0h] [rbp+A0h]
  int v326; // [rsp+1A4h] [rbp+A4h]
  int v327; // [rsp+1A8h] [rbp+A8h]
  int v328; // [rsp+1ACh] [rbp+ACh]
  int v329; // [rsp+1B0h] [rbp+B0h]
  int v330; // [rsp+1B4h] [rbp+B4h]
  int v331; // [rsp+1B8h] [rbp+B8h]
  int v332; // [rsp+1BCh] [rbp+BCh]
  int v333; // [rsp+1C0h] [rbp+C0h]
  int v334; // [rsp+1C4h] [rbp+C4h]
  int v335; // [rsp+1C8h] [rbp+C8h]
  int v336; // [rsp+1CCh] [rbp+CCh]
  int v337; // [rsp+1D0h] [rbp+D0h]
  int v338; // [rsp+1D4h] [rbp+D4h]
  __int64 v339; // [rsp+1D8h] [rbp+D8h]
  int v340; // [rsp+1E0h] [rbp+E0h]
  int v341; // [rsp+1E4h] [rbp+E4h]
  __int64 v342; // [rsp+1E8h] [rbp+E8h]
  int v343; // [rsp+1F0h] [rbp+F0h]
  int v344; // [rsp+1F4h] [rbp+F4h]
  int v345; // [rsp+1F8h] [rbp+F8h]
  int v346; // [rsp+1FCh] [rbp+FCh]
  int v347; // [rsp+200h] [rbp+100h]
  int v348; // [rsp+204h] [rbp+104h]
  int v349; // [rsp+208h] [rbp+108h]
  int v350; // [rsp+20Ch] [rbp+10Ch]
  int v351; // [rsp+210h] [rbp+110h]
  int v352; // [rsp+214h] [rbp+114h]
  int v353; // [rsp+218h] [rbp+118h]
  int v354; // [rsp+21Ch] [rbp+11Ch]
  int v355; // [rsp+220h] [rbp+120h]
  int v356; // [rsp+224h] [rbp+124h]
  int v357; // [rsp+228h] [rbp+128h]
  int v358; // [rsp+22Ch] [rbp+12Ch]
  int v359; // [rsp+230h] [rbp+130h]
  int v360; // [rsp+234h] [rbp+134h]
  int v361; // [rsp+238h] [rbp+138h]
  int v362; // [rsp+23Ch] [rbp+13Ch]
  int v363; // [rsp+240h] [rbp+140h]
  int v364; // [rsp+244h] [rbp+144h]
  int v365; // [rsp+248h] [rbp+148h]
  int v366; // [rsp+24Ch] [rbp+14Ch]
  int v367; // [rsp+250h] [rbp+150h]
  int v368; // [rsp+254h] [rbp+154h]
  int v369; // [rsp+258h] [rbp+158h]
  int v370; // [rsp+25Ch] [rbp+15Ch]
  int v371; // [rsp+260h] [rbp+160h]
  int v372; // [rsp+264h] [rbp+164h]
  __int64 v373; // [rsp+268h] [rbp+168h]
  __int64 v374; // [rsp+270h] [rbp+170h]
  int v375; // [rsp+280h] [rbp+180h] BYREF
  __int64 v376; // [rsp+288h] [rbp+188h]
  int v377; // [rsp+290h] [rbp+190h]
  __int64 v378; // [rsp+298h] [rbp+198h]
  int v379; // [rsp+2A0h] [rbp+1A0h]
  __int64 v380; // [rsp+2A8h] [rbp+1A8h]
  int v381; // [rsp+2B0h] [rbp+1B0h]
  __int64 v382; // [rsp+2B8h] [rbp+1B8h]
  int v383; // [rsp+2C0h] [rbp+1C0h]
  __int64 v384; // [rsp+2C8h] [rbp+1C8h]
  int v385; // [rsp+2D0h] [rbp+1D0h]
  int *v386; // [rsp+2D8h] [rbp+1D8h]
  int v387; // [rsp+2E0h] [rbp+1E0h]
  __int64 v388; // [rsp+2E8h] [rbp+1E8h]
  int v389; // [rsp+2F0h] [rbp+1F0h]
  __int64 v390; // [rsp+2F8h] [rbp+1F8h]
  int v391; // [rsp+300h] [rbp+200h] BYREF
  __int64 v392; // [rsp+308h] [rbp+208h]
  int v393; // [rsp+310h] [rbp+210h]
  __int64 v394; // [rsp+318h] [rbp+218h]
  int v395; // [rsp+320h] [rbp+220h]
  __int64 v396; // [rsp+328h] [rbp+228h]
  int v397; // [rsp+330h] [rbp+230h]
  int *v398; // [rsp+338h] [rbp+238h]
  int v399; // [rsp+340h] [rbp+240h]
  __int64 v400; // [rsp+348h] [rbp+248h]
  int v401; // [rsp+350h] [rbp+250h]
  __int64 v402; // [rsp+358h] [rbp+258h]
  int v403; // [rsp+360h] [rbp+260h]
  __int64 v404; // [rsp+368h] [rbp+268h]
  int v405; // [rsp+370h] [rbp+270h]
  __int64 v406; // [rsp+378h] [rbp+278h]
  int v407; // [rsp+380h] [rbp+280h]
  __int64 v408; // [rsp+388h] [rbp+288h]
  int v409; // [rsp+390h] [rbp+290h]
  int *v410; // [rsp+398h] [rbp+298h]
  int v411; // [rsp+3A0h] [rbp+2A0h]
  __int64 v412; // [rsp+3A8h] [rbp+2A8h]
  int v413; // [rsp+3B0h] [rbp+2B0h]
  int *v414; // [rsp+3B8h] [rbp+2B8h]
  int v415; // [rsp+3C0h] [rbp+2C0h]
  __int64 v416; // [rsp+3C8h] [rbp+2C8h]
  int v417; // [rsp+3D0h] [rbp+2D0h]
  __int64 v418; // [rsp+3D8h] [rbp+2D8h]
  int v419; // [rsp+3E0h] [rbp+2E0h]
  __int64 v420; // [rsp+3E8h] [rbp+2E8h]
  int v421; // [rsp+3F0h] [rbp+2F0h]
  __int64 v422; // [rsp+3F8h] [rbp+2F8h]
  int v423; // [rsp+400h] [rbp+300h]
  __int64 v424; // [rsp+408h] [rbp+308h]
  int v425; // [rsp+410h] [rbp+310h]
  int *v426; // [rsp+418h] [rbp+318h]
  unsigned __int16 v427[14]; // [rsp+420h] [rbp+320h] BYREF
  int v428; // [rsp+43Ch] [rbp+33Ch]
  _BYTE v429[80]; // [rsp+470h] [rbp+370h] BYREF

  v374 = a2;
  v2 = a1;
  v265 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  v264 = *(_DWORD *)(v3 + 20348);
  v263 = 96;
  v6 = 0;
  v262 = 0;
  v7 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 68144) & 0x100000;
  v276 = 0LL;
  v270 = v7;
  v273 = 0LL;
  v274 = -1LL;
  v268 = 0;
  v278 = 4135;
  v277 = 4;
  v279 = 112LL;
  v10 = *(_DWORD *)(W32GetUserSessionState(v7, v8, v9) + 68144) & 0x10000;
  v271 = 0;
  v269 = v10;
  v267 = 1;
  v280 = 4;
  v281 = 17;
  v318 = 13;
  v321 = 13;
  v282 = 100LL;
  v283 = 4;
  v284 = 77;
  v285 = 199;
  v286 = 4;
  v287 = 4;
  v288 = 76;
  v289 = 198;
  v290 = 4;
  v291 = 4;
  v292 = 105;
  v293 = 14;
  v294 = 3;
  v295 = 4;
  v296 = 109;
  v297 = 15;
  v298 = 3;
  v299 = 4;
  v300 = 131;
  v301 = 18;
  v302 = 1;
  v303 = 4;
  v304 = 141;
  v305 = 624;
  v306 = 1;
  v307 = 4;
  v308 = 145;
  v309 = 625;
  v310 = 1;
  v311 = 4;
  v312 = 143;
  v313 = 626;
  v314 = 1;
  v315 = 4;
  v316 = 159;
  v317 = 628LL;
  v319 = 23;
  v320 = 106LL;
  v323 = 13;
  v322 = 11;
  v334 = 30;
  v354 = 30;
  v362 = 30;
  v353 = 17;
  v366 = 50;
  v370 = 50;
  v324 = 15;
  v325 = 12;
  v326 = 32;
  v327 = 6;
  v328 = 500;
  v329 = 12;
  v330 = 29;
  v331 = 97;
  v332 = 4;
  v333 = 12;
  v335 = 98;
  v336 = 4;
  v337 = 12;
  v338 = 96;
  v339 = 7LL;
  v340 = 3;
  v341 = 28;
  v342 = 96LL;
  v343 = 35;
  v344 = 111;
  v345 = 236;
  v346 = 1;
  v347 = 12;
  v348 = 127;
  v349 = 16;
  v350 = 1;
  v351 = 12;
  v352 = 129;
  v355 = 12;
  v356 = 133;
  v357 = 19;
  v358 = 20;
  v359 = 12;
  v360 = 135;
  v361 = 20;
  v363 = 12;
  v364 = 137;
  v365 = 21;
  v367 = 12;
  v368 = 139;
  v369 = 22;
  v371 = 4;
  v372 = 169;
  v373 = 205LL;
  v391 = 4;
  v392 = 94LL;
  v393 = 400;
  UserSessionState = W32GetUserSessionState(20, v11, 1LL);
  v396 = 107LL;
  v395 = 4;
  v394 = UserSessionState + 67160;
  v397 = 2;
  v398 = &v270;
  v399 = 4;
  v400 = 159LL;
  v401 = 3;
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 21040) + 4996LL;
  v403 = 4;
  v402 = v16;
  v404 = 160LL;
  v405 = 3;
  v19 = *(_QWORD *)(W32GetUserSessionState(v16, v17, v18) + 21040);
  v410 = &v264;
  v406 = v19 + 5000;
  v407 = 4;
  v409 = 0;
  v413 = 0;
  v408 = 200LL;
  v411 = 4;
  v412 = 618LL;
  v414 = &v268;
  v415 = 4;
  v416 = 621LL;
  v417 = 5000;
  v22 = W32GetUserSessionState(0, v20, v21);
  v419 = 4;
  v418 = v22 + 70480;
  v420 = 622LL;
  v421 = 5000;
  v26 = W32GetUserSessionState(v24, v23, v25);
  v423 = 23;
  v424 = 149LL;
  v422 = v26 + 37592;
  v27 = 1;
  v425 = 1;
  v426 = &v269;
  v375 = 12;
  v376 = 10LL;
  v377 = 6;
  v31 = W32GetUserSessionState(v29, v28, v30);
  v379 = 12;
  v378 = v31 + 17296;
  v380 = 11LL;
  v381 = 10;
  v35 = W32GetUserSessionState(v33, v32, v34);
  v383 = 12;
  v384 = 12LL;
  v382 = v35 + 17300;
  v386 = &v267;
  v385 = 1;
  v387 = 35;
  v388 = 237LL;
  v389 = 0;
  v39 = v2 & 4;
  v390 = W32GetUserSessionState(v37, v36, v38) + 15716;
  v43 = v2 & 2;
  v261 = v39;
  v44 = v2 & 1;
  if ( (v2 & 0x10) != 0 )
  {
    v45 = *(HANDLE *)(W32GetUserSessionState(v41, v40, v42) + 64672);
    if ( PsGetCurrentProcessId() != v45 )
    {
LABEL_3:
      v49 = 5;
LABEL_31:
      UserSetLastError(v49);
      goto LABEL_32;
    }
    if ( v43 || v44 || v39 )
    {
      v49 = 87;
      goto LABEL_31;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v47, v46, v48) + 348) )
    {
      v52 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v27 = 0;
      }
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v58 = W32GetUserSessionState(v56, v55, v57);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v27,
          v53,
          *(void **)(v58 + 70528),
          4u,
          0x14u,
          0xBu,
          &WPP_882d18390a0736e41797bb984001db14_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v52, v50, v51) + 348) = 0;
      AttachInputDevices(1, v59, v60);
      v64 = W32GetUserSessionState(v62, v61, v63);
      CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v64 + 17880));
    }
  }
  else
  {
    if ( (v2 & 2) == 0 )
    {
      v65 = *(HANDLE *)(W32GetUserSessionState(v41, v40, v42) + 64672);
      if ( PsGetCurrentProcessId() != v65 )
      {
        goto LABEL_3;
      }
    }
    ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v273);
    if ( !ProfileUserName )
    {
LABEL_32:
      if ( v274 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v273, v66);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v67, v66, v69) + 64648) )
    {
      v72 = *(_QWORD *)(W32GetUserSessionState(v49, v70, v71) + 64648);
      v73 = *(void **)(v72 + 176);
      if ( v73 )
      {
        Win32FreePool(v73);
      }
      v74 = Win32AllocPoolZInit(ProfileUserName->Length, 1852863317LL);
      *(_QWORD *)(v72 + 176) = v74;
      if ( v74 )
      {
        *(_WORD *)(v72 + 170) = ProfileUserName->Length;
        *(_WORD *)(v72 + 168) = 0;
        RtlCopyUnicodeString((PUNICODE_STRING)(v72 + 168), ProfileUserName);
      }
      if ( v44 )
      {
        WakeRIT(0x40u, v70, v71);
      }
    }
    if ( v43 && !v39 )
    {
      v262 = CheckEasPolicyChange();
      v75 = CheckDesktopPolicyChange(ProfileUserName);
      v49 = 0;
      if ( !v75 && !v262 )
      {
        goto LABEL_31;
      }
      v6 = 16;
    }
    if ( v44 )
    {
      v77 = W32GetUserSessionState(v49, v70, v71);
      *(_DWORD *)(v77 + 63912) |= 2u;
    }
    v259 = 300;
    v78 = v6 | 8;
    if ( !v39 )
    {
      v78 = v6;
    }
    v79 = W32GetUserSessionState(v49, v70, v71);
    LODWORD(v258) = v78;
    LODWORD(v250) = 4;
    FastGetProfileValue((__int64)ProfileUserName, 4LL, 607LL, (__int64)&v259, v79 + 65328, v250, v258);
    if ( *(int *)(W32GetUserSessionState(v81, v80, v82) + 65328) > 0 )
    {
      v90 = 1000;
      if ( *(int *)(W32GetUserSessionState(v84, v83, v85) + 65328) < 1000 )
      {
        v90 = *(_DWORD *)(W32GetUserSessionState(v92, v91, v93) + 65328);
      }
      v86 = W32GetUserSessionState(v92, v91, v93);
    }
    else
    {
      v86 = W32GetUserSessionState(v84, v83, v85);
      v90 = 1000;
    }
    *(_DWORD *)(v86 + 65328) = v90;
    v94 = W32GetUserSessionState(v88, v87, v89);
    v98 = v94;
    if ( v44 )
    {
      if ( !*(_DWORD *)(v94 + 67408) && !(unsigned int)UserRemoteConnectedSessionUsingWddm() )
      {
        LODWORD(v248) = v78;
        FastGetProfileDwordEx((__int64)ProfileUserName, 4LL, (__int64)L"LogPixels", 0LL, v248, (__int64)&v263, 0LL);
        v266 = 0;
        v99 = DrvInitializeDxgkrnlDpiCache((__int64)&v266);
        v101 = PerformLegacyDpiUpgrade(ProfileUserName, v263);
        if ( v99 < 0
          || v266
          || (v102 = Gre::Base::Globals(v100),
              v96 = *((unsigned __int16 *)v102 + 584),
              *((_WORD *)v102 + 585) != (_WORD)v96)
          || v101
          || v263 )
        {
          GreReinitializeDpiSetting();
          v260[0] = 0;
          LOBYTE(v251) = 0;
          if ( (int)xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 516LL, 0LL, v251, 0LL, 0LL, (__int64)v260, v374, 0LL) >= 0 )
          {
            if ( v260[0] )
            {
              xxxUserResetDisplayDevice(v96, v95, v97);
            }
            W32GetUserSessionState(v96, v95, v97);
            UserReinitializeStockFonts();
            *(_DWORD *)(v98 + 67408) = 1;
          }
        }
      }
    }
    v103 = W32GetUserSessionState(v96, v95, v97);
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(*(_QWORD *)(v103 + 3048));
    LoadCPUserPreferences(ProfileUserName, v78, v104);
    if ( !v43 )
    {
      xxxODI_ColorInit((__int64)ProfileUserName);
      LW_LoadResources(ProfileUserName);
      if ( (unsigned int)GreTextInitialized(v106, v105) )
      {
        xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
      }
      SetMinMetrics(ProfileUserName, 0LL, v107);
      SetIconMetrics(ProfileUserName, 0LL);
      GetKbdLangSwitch((__int64)ProfileUserName);
      ZwSetDefaultLocale(1u, 0);
      ZwSetDefaultUILanguage(0);
      v111 = W32GetUserSessionState(v109, v108, v110);
      ZwQueryDefaultUILanguage((LANGID *)(*(_QWORD *)(v111 + 21040) + 7012LL));
      xxxLoadSomeStrings(v113, v112, v114);
      if ( *(_QWORD *)(W32GetUserSessionState(v116, v115, v117) + 64648) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v275, v118);
        for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v122, v121, v123) + 64648) + 16LL); i; i = (_QWORD *)i[4] )
        {
          v126 = i[7];
          if ( v126 )
          {
            v276 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v275, v126);
            if ( UnlockDesktopSysMenu((__int64)(i + 7)) )
            {
              v127 = v276;
              if ( !v276 )
              {
                v127 = *(struct _HEAD **)v275[0];
              }
              DestroyMenu(v127);
            }
          }
          v124 = i[8];
          if ( v124 )
          {
            v276 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v275, v124);
            if ( UnlockDesktopSysMenu((__int64)(i + 8)) )
            {
              v128 = v276;
              if ( !v276 )
              {
                v128 = *(struct _HEAD **)v275[0];
              }
              DestroyMenu(v128);
            }
          }
        }
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v275, v124);
      }
      v129 = W32GetUserSessionState(v119, v118, v120);
      CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v129 + 37520));
      xxxUpdateSystemCursorsFromRegistry((__int64)ProfileUserName, 1u, v130, v131);
      xxxUpdateSystemIconsFromRegistry((__int64)ProfileUserName, v132, v133);
      v134 = 0;
      v135 = &v320;
      do
      {
        LODWORD(v251) = 0;
        if ( (unsigned int)FastGetProfileIntFromID(
                             (__int64)ProfileUserName,
                             *((unsigned int *)v135 - 2),
                             *(unsigned int *)v135,
                             *((unsigned int *)v135 + 1),
                             (__int64)&v259,
                             v251) )
        {
          xxxSystemParametersInfo(*((unsigned int *)v135 - 1), v259, 0LL, 0x8000LL);
        }
        ++v134;
        v135 += 2;
      }
      while ( v134 < 0xF );
      FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v375, 4LL, 0LL);
      LOBYTE(v136) = v267 != 0;
      EnableMouseAcceleration(v136);
    }
    xxxSystemParametersInfo(21LL, 0xFFFFFFFFLL, 0LL, 0LL);
    if ( v44 )
    {
      v140 = W32GetUserSessionState(v138, v137, v139);
      LODWORD(v251) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 35LL, 236LL, 1LL, v140 + 15312, v251);
    }
    v141 = 0;
    v142 = &v279;
    do
    {
      LODWORD(v251) = v78;
      if ( (unsigned int)FastGetProfileIntFromID(
                           (__int64)ProfileUserName,
                           *((unsigned int *)v142 - 2),
                           *(unsigned int *)v142,
                           *((unsigned int *)v142 + 1),
                           (__int64)&v259,
                           v251) )
      {
        xxxSystemParametersInfo(*((unsigned int *)v142 - 1), v259, 0LL, 0x8000LL);
      }
      ++v141;
      v142 += 2;
    }
    while ( v141 < 0xB );
    v143 = v78;
    if ( v262 )
    {
      v143 = 2;
    }
    CalcScreenSaverTimeout(ProfileUserName, v143);
    FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v391, 9LL, v78);
    if ( v268 )
    {
      v148 = *(volatile signed __int32 **)(W32GetUserSessionState(v145, v144, v146) + 21040);
      _InterlockedOr(v148, 0x200u);
    }
    else
    {
      v148 = *(volatile signed __int32 **)(W32GetUserSessionState(v145, v144, v146) + 21040);
      _InterlockedAnd(v148, 0xFFFFFDFF);
    }
    if ( v269 )
    {
      v150 = W32GetUserSessionState((_DWORD)v148, v147, v149);
      *(_DWORD *)(v150 + 68144) |= 0x10000u;
    }
    else
    {
      v154 = W32GetUserSessionState((_DWORD)v148, v147, v149);
      *(_DWORD *)(v154 + 68144) &= ~0x10000u;
    }
    if ( v270 == 2 )
    {
      v155 = W32GetUserSessionState(v152, v151, v153);
      if ( (unsigned int)GreGetDeviceCaps(*(_QWORD *)(*(_QWORD *)(v155 + 58104) + 56LL), 119LL) )
      {
        v163 = W32GetUserSessionState(v157, v156, v158);
        *(_DWORD *)(v163 + 68144) &= ~0x100000u;
      }
      else
      {
        v159 = W32GetUserSessionState(v157, v156, v158);
        *(_DWORD *)(v159 + 68144) |= 0x100000u;
      }
      if ( v44 )
      {
        v164 = W32GetUserSessionState(v161, v160, v162);
        RtlStringCchPrintfW(v427, 40LL, L"%d", (*(_DWORD *)(v164 + 68144) >> 20) & 1);
        RtlLoadStringOrError(107LL, (__int64)v429, 40LL, 0LL);
        FastWriteProfileStringW((__int64)ProfileUserName, 4LL, (__int64)v429, (__int64)v427);
      }
    }
    else if ( v270 )
    {
      v165 = W32GetUserSessionState(v152, v151, v153);
      *(_DWORD *)(v165 + 68144) |= 0x100000u;
    }
    else
    {
      v166 = W32GetUserSessionState(v152, v151, v153);
      *(_DWORD *)(v166 + 68144) &= ~0x100000u;
    }
    v259 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v161, v160, v162) + 21040) + 4984LL);
    v167 = v43;
    if ( v261 )
    {
      v167 = v78;
    }
    LODWORD(v251) = v167;
    if ( (unsigned int)FastGetProfileIntFromID((__int64)ProfileUserName, 4LL, 4LL, 500LL, (__int64)&v259, v251) )
    {
      SetCaretBlinkTime(v259);
    }
    if ( !v43 )
    {
      LODWORD(v252) = 0;
      v262 = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 608LL, 10LL, (__int64)&v262, v252);
      UpdateMouseSensitivity(v262);
      for ( j = 0; j < 2; ++j )
      {
        ReadDefaultAccelerationCurves(j, (__int64)ProfileUserName);
        ResetAccelerationCurves(j);
      }
      LODWORD(v253) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 613LL, 0LL, (__int64)&v259, v253);
      SetMouseTrails(v259);
      LODWORD(v254) = 0;
      FastGetProfileIntW((__int64)ProfileUserName, 7LL, (__int64)L"TTOnly", 0LL, (__int64)&v259, v254);
      GreSetFontEnumeration(v259, v169);
      v173 = W32GetUserSessionState(v171, v170, v172) + 17284;
      v177 = W32GetUserSessionState(v175, v174, v176);
      LODWORD(v255) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        91LL,
        *(unsigned int *)(*(_QWORD *)(v177 + 21040) + 2040LL),
        v173,
        v255);
      v181 = W32GetUserSessionState(v179, v178, v180) + 17288;
      v185 = W32GetUserSessionState(v183, v182, v184);
      LODWORD(v256) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        92LL,
        *(unsigned int *)(*(_QWORD *)(v185 + 21040) + 2044LL),
        v181,
        v256);
      v189 = W32GetUserSessionState(v187, v186, v188) + 17292;
      v193 = W32GetUserSessionState(v191, v190, v192);
      LODWORD(v257) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 93LL, *(unsigned int *)(v193 + 67160), v189, v257);
      if ( *(_DWORD *)(W32GetUserSessionState(v195, v194, v196) + 17292) < 0xAu )
      {
        *(_DWORD *)(W32GetUserSessionState(v198, v197, v199) + 17292) = 10;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v198, v197, v199) + 17292) > 0x7FFFFFFFu )
      {
        *(_DWORD *)(W32GetUserSessionState(v201, v200, v202) + 17292) = 0x7FFFFFFF;
      }
      ReadRawMouseThrottlingThresholds((__int64)ProfileUserName);
      UpdatePerUserKeyboardIndicators((__int64)ProfileUserName);
      InitScancodeMap();
      v206 = W32GetUserSessionState(v204, v203, v205);
      FastGetProfileDword((__int64)ProfileUserName, 24LL, (__int64)L"Attributes", 0LL, v206 + 15192);
      v210 = (*(_DWORD *)(W32GetUserSessionState(v208, v207, v209) + 15192) >> 15) & 2;
      *(_DWORD *)(W32GetUserSessionState(v212, v211, v213) + 15192) = v210;
      xxxUpdatePerUserAccessPackSettings((__int64)ProfileUserName);
    }
    v216 = (void *)OpenCacheKeyEx(0LL, 22LL, 131097LL, 0LL);
    if ( v216 )
    {
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v215, v214, v217) + 21040) + 2148LL) = 1;
      ZwClose(v216);
    }
    v218 = *(_QWORD *)(W32GetUserSessionState(v215, v214, v217) + 21040);
    *(_DWORD *)(v218 + 2148) |= 2u;
    GreSetFontEnumeration(4LL, v218);
    GreSetFontEnumeration(32LL, v219);
    if ( (v264 & 2) != 0 )
    {
      GreSetFontEnumeration(v264 | 4u, v220);
    }
    if ( (*(_DWORD *)UPDWORDPointer(8202LL) & 2) != 0 )
    {
      GreSetFontEnumeration(v264 | 0x30u, v221);
    }
    v223 = *(_DWORD *)UPDWORDPointer(8204LL);
    if ( !v223 )
    {
      v223 = 1200;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v222) + 96) + 13448LL) = v223;
    v224 = (unsigned int *)UPDWORDPointer(8210LL);
    GreSetLCDOrientation(*v224, v225);
    v229 = *(_DWORD *)(W32GetUserSessionState(v227, v226, v228) + 68152) & 0x400;
    v232 = *(_QWORD *)(W32GetSessionState(v230) + 96);
    *(_DWORD *)(v232 + 24304) = v229;
    if ( v265 == 2 )
    {
      xxxUserResetDisplayDevice(v232, v231, v233);
    }
    FastGetProfileDword(0LL, 49LL, (__int64)L"RestrictDebuggerForeground", 0LL, (__int64)&v271);
    if ( v271 )
    {
      *(_DWORD *)(W32GetUserSessionState(v235, v234, v236) + 20028) = 1;
    }
    if ( v44 )
    {
      memset_0(v427, 0, 0x44uLL);
      if ( (unsigned int)ReadPointerDeviceSettings(146LL, (__int64)v427) )
      {
        if ( !v428 )
        {
          SetTouchInputStatus(0LL);
        }
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v235, v234, v236) + 64064) == 1 )
    {
      v265 = 0;
      *(_DWORD *)(W32GetUserSessionState(v238, v237, v239) + 64064) = 0;
      UserLogError(3221226518LL);
      UserSessionSwitchLeaveCrit(v241, v240);
      LODWORD(v249) = 7;
      ExRaiseHardError(3221226518LL, 0LL, 0LL, 0LL, v249, (__int64)&v265);
      EnterCrit(1LL, 0LL);
    }
    xxxDwmControl(1037LL, 0LL);
    LOBYTE(v242) = *(_DWORD *)UPDWORDPointer(8244LL) != 0;
    SendCrosshairEnabledStatusChanged(v242);
    v272 = 0;
    if ( (unsigned int)ReadPointerDeviceSettings(178LL, (__int64)&v272) )
    {
      SendCrosshairPropertiesChanged(v272);
    }
    ReadInputHapticSettings();
    if ( v44 )
    {
      TraceLoggingAutoRotationStateEvent(v243, v50, v244);
      _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v246, v245, v247) + 21040), 0x400u);
    }
  }
  if ( v274 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v273, v50);
  }
  return 1LL;
}
