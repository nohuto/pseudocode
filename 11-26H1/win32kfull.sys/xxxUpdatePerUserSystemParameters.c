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
  __int64 v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // di
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r12d
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r13d
  int v34; // r15d
  HANDLE v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // si
  int CurrentWin32kSessionId; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  HANDLE v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v54; // rdx
  __int64 v55; // rbx
  void *v56; // rcx
  __int64 v57; // rax
  int v58; // eax
  __int64 v60; // rax
  unsigned int v61; // esi
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r14
  int v77; // ebx
  Gre::Base *v78; // rcx
  int v79; // r12d
  struct Gre::Base::SESSION_GLOBALS *v80; // rax
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  _QWORD *i; // rbx
  __int64 v97; // rdx
  struct _HEAD *v98; // rcx
  struct _HEAD *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  unsigned int v102; // r14d
  __int64 *v103; // rbx
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rax
  unsigned int v108; // r14d
  __int64 *v109; // rbx
  int v110; // edx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  volatile signed __int32 *v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  unsigned int v129; // eax
  unsigned int j; // ebx
  __int64 v131; // rdx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rcx
  int v161; // ebx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  void *v166; // rbx
  __int64 v167; // rdx
  __int64 v168; // rdx
  __int64 v169; // rdx
  __int64 v170; // rdx
  __int64 v171; // rcx
  int v172; // ebx
  unsigned int *v173; // rax
  __int64 v174; // rdx
  __int64 v175; // rdx
  __int64 v176; // rcx
  int v177; // ebx
  __int64 v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rcx
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // [rsp+20h] [rbp-E0h]
  __int64 v192; // [rsp+20h] [rbp-E0h]
  __int64 v193; // [rsp+28h] [rbp-D8h]
  __int64 v194; // [rsp+28h] [rbp-D8h]
  __int64 v195; // [rsp+28h] [rbp-D8h]
  __int64 v196; // [rsp+28h] [rbp-D8h]
  __int64 v197; // [rsp+28h] [rbp-D8h]
  __int64 v198; // [rsp+28h] [rbp-D8h]
  __int64 v199; // [rsp+28h] [rbp-D8h]
  __int64 v200; // [rsp+28h] [rbp-D8h]
  __int64 v201; // [rsp+30h] [rbp-D0h]
  unsigned int v202; // [rsp+60h] [rbp-A0h] BYREF
  char v203[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v204; // [rsp+68h] [rbp-98h]
  unsigned int v205; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v206; // [rsp+70h] [rbp-90h] BYREF
  int v207; // [rsp+74h] [rbp-8Ch] BYREF
  int v208; // [rsp+78h] [rbp-88h] BYREF
  int v209; // [rsp+7Ch] [rbp-84h] BYREF
  int v210; // [rsp+80h] [rbp-80h] BYREF
  int v211; // [rsp+84h] [rbp-7Ch] BYREF
  int v212; // [rsp+88h] [rbp-78h] BYREF
  int v213; // [rsp+8Ch] [rbp-74h] BYREF
  int v214; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v215; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v216; // [rsp+98h] [rbp-68h] BYREF
  __int64 v217; // [rsp+A8h] [rbp-58h]
  __int64 v218[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _HEAD *v219; // [rsp+C0h] [rbp-40h]
  int v220; // [rsp+D0h] [rbp-30h]
  int v221; // [rsp+D4h] [rbp-2Ch]
  __int64 v222; // [rsp+D8h] [rbp-28h] BYREF
  int v223; // [rsp+E0h] [rbp-20h]
  int v224; // [rsp+E4h] [rbp-1Ch]
  __int64 v225; // [rsp+E8h] [rbp-18h]
  int v226; // [rsp+F0h] [rbp-10h]
  int v227; // [rsp+F4h] [rbp-Ch]
  int v228; // [rsp+F8h] [rbp-8h]
  int v229; // [rsp+FCh] [rbp-4h]
  int v230; // [rsp+100h] [rbp+0h]
  int v231; // [rsp+104h] [rbp+4h]
  int v232; // [rsp+108h] [rbp+8h]
  int v233; // [rsp+10Ch] [rbp+Ch]
  int v234; // [rsp+110h] [rbp+10h]
  int v235; // [rsp+114h] [rbp+14h]
  int v236; // [rsp+118h] [rbp+18h]
  int v237; // [rsp+11Ch] [rbp+1Ch]
  int v238; // [rsp+120h] [rbp+20h]
  int v239; // [rsp+124h] [rbp+24h]
  int v240; // [rsp+128h] [rbp+28h]
  int v241; // [rsp+12Ch] [rbp+2Ch]
  int v242; // [rsp+130h] [rbp+30h]
  int v243; // [rsp+134h] [rbp+34h]
  int v244; // [rsp+138h] [rbp+38h]
  int v245; // [rsp+13Ch] [rbp+3Ch]
  int v246; // [rsp+140h] [rbp+40h]
  int v247; // [rsp+144h] [rbp+44h]
  int v248; // [rsp+148h] [rbp+48h]
  int v249; // [rsp+14Ch] [rbp+4Ch]
  int v250; // [rsp+150h] [rbp+50h]
  int v251; // [rsp+154h] [rbp+54h]
  int v252; // [rsp+158h] [rbp+58h]
  int v253; // [rsp+15Ch] [rbp+5Ch]
  int v254; // [rsp+160h] [rbp+60h]
  int v255; // [rsp+164h] [rbp+64h]
  int v256; // [rsp+168h] [rbp+68h]
  int v257; // [rsp+16Ch] [rbp+6Ch]
  int v258; // [rsp+170h] [rbp+70h]
  int v259; // [rsp+174h] [rbp+74h]
  __int64 v260; // [rsp+178h] [rbp+78h]
  int v261; // [rsp+180h] [rbp+80h]
  int v262; // [rsp+184h] [rbp+84h]
  __int64 v263; // [rsp+188h] [rbp+88h] BYREF
  int v264; // [rsp+190h] [rbp+90h]
  int v265; // [rsp+194h] [rbp+94h]
  int v266; // [rsp+198h] [rbp+98h]
  int v267; // [rsp+19Ch] [rbp+9Ch]
  int v268; // [rsp+1A0h] [rbp+A0h]
  int v269; // [rsp+1A4h] [rbp+A4h]
  int v270; // [rsp+1A8h] [rbp+A8h]
  int v271; // [rsp+1ACh] [rbp+ACh]
  int v272; // [rsp+1B0h] [rbp+B0h]
  int v273; // [rsp+1B4h] [rbp+B4h]
  int v274; // [rsp+1B8h] [rbp+B8h]
  int v275; // [rsp+1BCh] [rbp+BCh]
  int v276; // [rsp+1C0h] [rbp+C0h]
  int v277; // [rsp+1C4h] [rbp+C4h]
  int v278; // [rsp+1C8h] [rbp+C8h]
  int v279; // [rsp+1CCh] [rbp+CCh]
  int v280; // [rsp+1D0h] [rbp+D0h]
  int v281; // [rsp+1D4h] [rbp+D4h]
  __int64 v282; // [rsp+1D8h] [rbp+D8h]
  int v283; // [rsp+1E0h] [rbp+E0h]
  int v284; // [rsp+1E4h] [rbp+E4h]
  __int64 v285; // [rsp+1E8h] [rbp+E8h]
  int v286; // [rsp+1F0h] [rbp+F0h]
  int v287; // [rsp+1F4h] [rbp+F4h]
  int v288; // [rsp+1F8h] [rbp+F8h]
  int v289; // [rsp+1FCh] [rbp+FCh]
  int v290; // [rsp+200h] [rbp+100h]
  int v291; // [rsp+204h] [rbp+104h]
  int v292; // [rsp+208h] [rbp+108h]
  int v293; // [rsp+20Ch] [rbp+10Ch]
  int v294; // [rsp+210h] [rbp+110h]
  int v295; // [rsp+214h] [rbp+114h]
  int v296; // [rsp+218h] [rbp+118h]
  int v297; // [rsp+21Ch] [rbp+11Ch]
  int v298; // [rsp+220h] [rbp+120h]
  int v299; // [rsp+224h] [rbp+124h]
  int v300; // [rsp+228h] [rbp+128h]
  int v301; // [rsp+22Ch] [rbp+12Ch]
  int v302; // [rsp+230h] [rbp+130h]
  int v303; // [rsp+234h] [rbp+134h]
  int v304; // [rsp+238h] [rbp+138h]
  int v305; // [rsp+23Ch] [rbp+13Ch]
  int v306; // [rsp+240h] [rbp+140h]
  int v307; // [rsp+244h] [rbp+144h]
  int v308; // [rsp+248h] [rbp+148h]
  int v309; // [rsp+24Ch] [rbp+14Ch]
  int v310; // [rsp+250h] [rbp+150h]
  int v311; // [rsp+254h] [rbp+154h]
  int v312; // [rsp+258h] [rbp+158h]
  int v313; // [rsp+25Ch] [rbp+15Ch]
  int v314; // [rsp+260h] [rbp+160h]
  int v315; // [rsp+264h] [rbp+164h]
  __int64 v316; // [rsp+268h] [rbp+168h]
  __int64 v317; // [rsp+270h] [rbp+170h]
  int v318; // [rsp+280h] [rbp+180h] BYREF
  __int64 v319; // [rsp+288h] [rbp+188h]
  int v320; // [rsp+290h] [rbp+190h]
  __int64 v321; // [rsp+298h] [rbp+198h]
  int v322; // [rsp+2A0h] [rbp+1A0h]
  __int64 v323; // [rsp+2A8h] [rbp+1A8h]
  int v324; // [rsp+2B0h] [rbp+1B0h]
  __int64 v325; // [rsp+2B8h] [rbp+1B8h]
  int v326; // [rsp+2C0h] [rbp+1C0h]
  __int64 v327; // [rsp+2C8h] [rbp+1C8h]
  int v328; // [rsp+2D0h] [rbp+1D0h]
  int *v329; // [rsp+2D8h] [rbp+1D8h]
  int v330; // [rsp+2E0h] [rbp+1E0h]
  __int64 v331; // [rsp+2E8h] [rbp+1E8h]
  int v332; // [rsp+2F0h] [rbp+1F0h]
  __int64 v333; // [rsp+2F8h] [rbp+1F8h]
  int v334; // [rsp+300h] [rbp+200h] BYREF
  __int64 v335; // [rsp+308h] [rbp+208h]
  int v336; // [rsp+310h] [rbp+210h]
  __int64 v337; // [rsp+318h] [rbp+218h]
  int v338; // [rsp+320h] [rbp+220h]
  __int64 v339; // [rsp+328h] [rbp+228h]
  int v340; // [rsp+330h] [rbp+230h]
  int *v341; // [rsp+338h] [rbp+238h]
  int v342; // [rsp+340h] [rbp+240h]
  __int64 v343; // [rsp+348h] [rbp+248h]
  int v344; // [rsp+350h] [rbp+250h]
  __int64 v345; // [rsp+358h] [rbp+258h]
  int v346; // [rsp+360h] [rbp+260h]
  __int64 v347; // [rsp+368h] [rbp+268h]
  int v348; // [rsp+370h] [rbp+270h]
  __int64 v349; // [rsp+378h] [rbp+278h]
  int v350; // [rsp+380h] [rbp+280h]
  __int64 v351; // [rsp+388h] [rbp+288h]
  int v352; // [rsp+390h] [rbp+290h]
  int *v353; // [rsp+398h] [rbp+298h]
  int v354; // [rsp+3A0h] [rbp+2A0h]
  __int64 v355; // [rsp+3A8h] [rbp+2A8h]
  int v356; // [rsp+3B0h] [rbp+2B0h]
  int *v357; // [rsp+3B8h] [rbp+2B8h]
  int v358; // [rsp+3C0h] [rbp+2C0h]
  __int64 v359; // [rsp+3C8h] [rbp+2C8h]
  int v360; // [rsp+3D0h] [rbp+2D0h]
  __int64 v361; // [rsp+3D8h] [rbp+2D8h]
  int v362; // [rsp+3E0h] [rbp+2E0h]
  __int64 v363; // [rsp+3E8h] [rbp+2E8h]
  int v364; // [rsp+3F0h] [rbp+2F0h]
  __int64 v365; // [rsp+3F8h] [rbp+2F8h]
  int v366; // [rsp+400h] [rbp+300h]
  __int64 v367; // [rsp+408h] [rbp+308h]
  int v368; // [rsp+410h] [rbp+310h]
  int *v369; // [rsp+418h] [rbp+318h]
  unsigned __int16 v370[14]; // [rsp+420h] [rbp+320h] BYREF
  int v371; // [rsp+43Ch] [rbp+33Ch]
  _BYTE v372[80]; // [rsp+470h] [rbp+370h] BYREF

  v317 = a2;
  v2 = a1;
  v208 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  v207 = *(_DWORD *)(v3 + 20348);
  v206 = 96;
  v5 = 0;
  v205 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(v4, v3) + 68144) & 0x100000;
  v219 = 0LL;
  v213 = v6;
  v216 = 0LL;
  v217 = -1LL;
  v211 = 0;
  v221 = 4135;
  v220 = 4;
  v222 = 112LL;
  v8 = *(_DWORD *)(W32GetUserSessionState(v6, v7) + 68144) & 0x10000;
  v214 = 0;
  v212 = v8;
  v210 = 1;
  v223 = 4;
  v224 = 17;
  v261 = 13;
  v264 = 13;
  v225 = 100LL;
  v226 = 4;
  v227 = 77;
  v228 = 199;
  v229 = 4;
  v230 = 4;
  v231 = 76;
  v232 = 198;
  v233 = 4;
  v234 = 4;
  v235 = 105;
  v236 = 14;
  v237 = 3;
  v238 = 4;
  v239 = 109;
  v240 = 15;
  v241 = 3;
  v242 = 4;
  v243 = 131;
  v244 = 18;
  v245 = 1;
  v246 = 4;
  v247 = 141;
  v248 = 624;
  v249 = 1;
  v250 = 4;
  v251 = 145;
  v252 = 625;
  v253 = 1;
  v254 = 4;
  v255 = 143;
  v256 = 626;
  v257 = 1;
  v258 = 4;
  v259 = 159;
  v260 = 628LL;
  v262 = 23;
  v263 = 106LL;
  v266 = 13;
  v265 = 11;
  v277 = 30;
  v297 = 30;
  v305 = 30;
  v296 = 17;
  v309 = 50;
  v313 = 50;
  v267 = 15;
  v268 = 12;
  v269 = 32;
  v270 = 6;
  v271 = 500;
  v272 = 12;
  v273 = 29;
  v274 = 97;
  v275 = 4;
  v276 = 12;
  v278 = 98;
  v279 = 4;
  v280 = 12;
  v281 = 96;
  v282 = 7LL;
  v283 = 3;
  v284 = 28;
  v285 = 96LL;
  v286 = 35;
  v287 = 111;
  v288 = 236;
  v289 = 1;
  v290 = 12;
  v291 = 127;
  v292 = 16;
  v293 = 1;
  v294 = 12;
  v295 = 129;
  v298 = 12;
  v299 = 133;
  v300 = 19;
  v301 = 20;
  v302 = 12;
  v303 = 135;
  v304 = 20;
  v306 = 12;
  v307 = 137;
  v308 = 21;
  v310 = 12;
  v311 = 139;
  v312 = 22;
  v314 = 4;
  v315 = 169;
  v316 = 205LL;
  v334 = 4;
  v335 = 94LL;
  v336 = 400;
  UserSessionState = W32GetUserSessionState(20LL, v9);
  v339 = 107LL;
  v338 = 4;
  v337 = UserSessionState + 67160;
  v340 = 2;
  v341 = &v213;
  v342 = 4;
  v343 = 159LL;
  v344 = 3;
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040) + 4996LL;
  v346 = 4;
  v345 = v13;
  v347 = 160LL;
  v348 = 3;
  v15 = *(_QWORD *)(W32GetUserSessionState(v13, v14) + 21040);
  v353 = &v207;
  v349 = v15 + 5000;
  v350 = 4;
  v352 = 0;
  v356 = 0;
  v351 = 200LL;
  v354 = 4;
  v355 = 618LL;
  v357 = &v211;
  v358 = 4;
  v359 = 621LL;
  v360 = 5000;
  v17 = W32GetUserSessionState(0LL, v16);
  v362 = 4;
  v361 = v17 + 70480;
  v363 = 622LL;
  v364 = 5000;
  v20 = W32GetUserSessionState(v19, v18);
  v366 = 23;
  v367 = 149LL;
  v365 = v20 + 37592;
  v21 = 1;
  v368 = 1;
  v369 = &v212;
  v318 = 12;
  v319 = 10LL;
  v320 = 6;
  v24 = W32GetUserSessionState(v23, v22);
  v322 = 12;
  v321 = v24 + 17296;
  v323 = 11LL;
  v324 = 10;
  v27 = W32GetUserSessionState(v26, v25);
  v326 = 12;
  v327 = 12LL;
  v325 = v27 + 17300;
  v329 = &v210;
  v328 = 1;
  v330 = 35;
  v331 = 237LL;
  v332 = 0;
  v30 = v2 & 4;
  v333 = W32GetUserSessionState(v29, v28) + 15716;
  v33 = v2 & 2;
  v204 = v30;
  v34 = v2 & 1;
  if ( (v2 & 0x10) != 0 )
  {
    v35 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 64672);
    if ( PsGetCurrentProcessId() != v35 )
    {
LABEL_3:
      LODWORD(v38) = 5;
LABEL_31:
      UserSetLastError(v38);
      goto LABEL_32;
    }
    if ( v33 || v34 || v30 )
    {
      LODWORD(v38) = 87;
      goto LABEL_31;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v37, v36) + 348) )
    {
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v21 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v45 = W32GetUserSessionState(v44, v43);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v21,
          v41,
          *(void **)(v45 + 70528),
          4u,
          0x14u,
          0xBu,
          &WPP_882d18390a0736e41797bb984001db14_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v40, v39) + 348) = 0;
      AttachInputDevices(1LL, v46);
      v49 = W32GetUserSessionState(v48, v47);
      CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v49 + 17880));
    }
  }
  else
  {
    if ( (v2 & 2) == 0 )
    {
      v50 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 64672);
      if ( PsGetCurrentProcessId() != v50 )
      {
        goto LABEL_3;
      }
    }
    ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v216);
    if ( !ProfileUserName )
    {
LABEL_32:
      if ( v217 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v216, v51);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v52, v51) + 64648) )
    {
      v55 = *(_QWORD *)(W32GetUserSessionState(v38, v54) + 64648);
      v56 = *(void **)(v55 + 176);
      if ( v56 )
      {
        Win32FreePool(v56);
      }
      v57 = Win32AllocPoolZInit(ProfileUserName->Length, 1852863317LL);
      *(_QWORD *)(v55 + 176) = v57;
      if ( v57 )
      {
        *(_WORD *)(v55 + 170) = ProfileUserName->Length;
        *(_WORD *)(v55 + 168) = 0;
        RtlCopyUnicodeString((PUNICODE_STRING)(v55 + 168), ProfileUserName);
      }
      if ( v34 )
      {
        WakeRIT(64LL, v54);
      }
    }
    if ( v33 && !v30 )
    {
      v205 = CheckEasPolicyChange();
      v58 = CheckDesktopPolicyChange(ProfileUserName);
      v38 = 0LL;
      if ( !v58 && !v205 )
      {
        goto LABEL_31;
      }
      v5 = 16;
    }
    if ( v34 )
    {
      v60 = W32GetUserSessionState(v38, v54);
      *(_DWORD *)(v60 + 63912) |= 2u;
    }
    v202 = 300;
    v61 = v5 | 8;
    if ( !v30 )
    {
      v61 = v5;
    }
    v62 = W32GetUserSessionState(v38, v54);
    LODWORD(v201) = v61;
    LODWORD(v193) = 4;
    FastGetProfileValue((__int64)ProfileUserName, 4LL, 607LL, (__int64)&v202, v62 + 65328, v193, v201);
    if ( *(int *)(W32GetUserSessionState(v64, v63) + 65328) > 0 )
    {
      v70 = 1000;
      if ( *(int *)(W32GetUserSessionState(v66, v65) + 65328) < 1000 )
      {
        v70 = *(_DWORD *)(W32GetUserSessionState(v72, v71) + 65328);
      }
      v67 = W32GetUserSessionState(v72, v71);
    }
    else
    {
      v67 = W32GetUserSessionState(v66, v65);
      v70 = 1000;
    }
    *(_DWORD *)(v67 + 65328) = v70;
    v73 = W32GetUserSessionState(v69, v68);
    v76 = v73;
    if ( v34 )
    {
      if ( !*(_DWORD *)(v73 + 67408) && !(unsigned int)UserRemoteConnectedSessionUsingWddm() )
      {
        LODWORD(v191) = v61;
        FastGetProfileDwordEx((__int64)ProfileUserName, 4LL, (__int64)L"LogPixels", 0LL, v191, (__int64)&v206, 0LL);
        v209 = 0;
        v77 = DrvInitializeDxgkrnlDpiCache((__int64)&v209);
        v79 = PerformLegacyDpiUpgrade(ProfileUserName, v206);
        if ( v77 < 0
          || v209
          || (v80 = Gre::Base::Globals(v78), v75 = *((unsigned __int16 *)v80 + 584), *((_WORD *)v80 + 585) != (_WORD)v75)
          || v79
          || v206 )
        {
          GreReinitializeDpiSetting();
          v203[0] = 0;
          LOBYTE(v194) = 0;
          if ( (int)xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 516LL, 0LL, v194, 0LL, 0LL, (__int64)v203, v317, 0LL) >= 0 )
          {
            if ( v203[0] )
            {
              xxxUserResetDisplayDevice(v75, v74);
            }
            W32GetUserSessionState(v75, v74);
            UserReinitializeStockFonts();
            *(_DWORD *)(v76 + 67408) = 1;
          }
        }
      }
    }
    v81 = W32GetUserSessionState(v75, v74);
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(*(_QWORD *)(v81 + 3048));
    LoadCPUserPreferences(ProfileUserName, v61);
    if ( !v33 )
    {
      xxxODI_ColorInit((__int64)ProfileUserName);
      LW_LoadResources(ProfileUserName);
      if ( (unsigned int)GreTextInitialized(v83, v82) )
      {
        xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
      }
      SetMinMetrics(ProfileUserName, 0LL);
      SetIconMetrics(ProfileUserName, 0LL);
      GetKbdLangSwitch((__int64)ProfileUserName);
      ZwSetDefaultLocale(1u, 0);
      ZwSetDefaultUILanguage(0);
      v86 = W32GetUserSessionState(v85, v84);
      ZwQueryDefaultUILanguage((LANGID *)(*(_QWORD *)(v86 + 21040) + 7012LL));
      xxxLoadSomeStrings(v88, v87);
      if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 64648) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v218, v91);
        for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v94, v93) + 64648) + 16LL); i; i = (_QWORD *)i[4] )
        {
          v97 = i[7];
          if ( v97 )
          {
            v219 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v218, v97);
            if ( UnlockDesktopSysMenu((__int64)(i + 7)) )
            {
              v98 = v219;
              if ( !v219 )
              {
                v98 = *(struct _HEAD **)v218[0];
              }
              DestroyMenu(v98);
            }
          }
          v95 = i[8];
          if ( v95 )
          {
            v219 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v218, v95);
            if ( UnlockDesktopSysMenu((__int64)(i + 8)) )
            {
              v99 = v219;
              if ( !v219 )
              {
                v99 = *(struct _HEAD **)v218[0];
              }
              DestroyMenu(v99);
            }
          }
        }
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v218, v95);
      }
      v100 = W32GetUserSessionState(v92, v91);
      CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v100 + 37520));
      xxxUpdateSystemCursorsFromRegistry((__int64)ProfileUserName, 1);
      xxxUpdateSystemIconsFromRegistry((__int64)ProfileUserName, v101);
      v102 = 0;
      v103 = &v263;
      do
      {
        LODWORD(v194) = 0;
        if ( (unsigned int)FastGetProfileIntFromID(
                             (__int64)ProfileUserName,
                             *((unsigned int *)v103 - 2),
                             *(unsigned int *)v103,
                             *((unsigned int *)v103 + 1),
                             (__int64)&v202,
                             v194) )
        {
          xxxSystemParametersInfo(*((unsigned int *)v103 - 1), v202, 0LL, 0x8000LL);
        }
        ++v102;
        v103 += 2;
      }
      while ( v102 < 0xF );
      FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v318, 4LL, 0LL);
      LOBYTE(v104) = v210 != 0;
      EnableMouseAcceleration(v104);
    }
    xxxSystemParametersInfo(21LL, 0xFFFFFFFFLL, 0LL, 0LL);
    if ( v34 )
    {
      v107 = W32GetUserSessionState(v106, v105);
      LODWORD(v194) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 35LL, 236LL, 1LL, v107 + 15312, v194);
    }
    v108 = 0;
    v109 = &v222;
    do
    {
      LODWORD(v194) = v61;
      if ( (unsigned int)FastGetProfileIntFromID(
                           (__int64)ProfileUserName,
                           *((unsigned int *)v109 - 2),
                           *(unsigned int *)v109,
                           *((unsigned int *)v109 + 1),
                           (__int64)&v202,
                           v194) )
      {
        xxxSystemParametersInfo(*((unsigned int *)v109 - 1), v202, 0LL, 0x8000LL);
      }
      ++v108;
      v109 += 2;
    }
    while ( v108 < 0xB );
    v110 = v61;
    if ( v205 )
    {
      v110 = 2;
    }
    CalcScreenSaverTimeout(ProfileUserName, v110);
    FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v334, 9LL, v61);
    if ( v211 )
    {
      v114 = *(volatile signed __int32 **)(W32GetUserSessionState(v112, v111) + 21040);
      _InterlockedOr(v114, 0x200u);
    }
    else
    {
      v114 = *(volatile signed __int32 **)(W32GetUserSessionState(v112, v111) + 21040);
      _InterlockedAnd(v114, 0xFFFFFDFF);
    }
    if ( v212 )
    {
      v115 = W32GetUserSessionState(v114, v113);
      *(_DWORD *)(v115 + 68144) |= 0x10000u;
    }
    else
    {
      v118 = W32GetUserSessionState(v114, v113);
      *(_DWORD *)(v118 + 68144) &= ~0x10000u;
    }
    if ( v213 == 2 )
    {
      v119 = W32GetUserSessionState(v117, v116);
      if ( (unsigned int)GreGetDeviceCaps(*(_QWORD *)(*(_QWORD *)(v119 + 58104) + 56LL), 119LL) )
      {
        v125 = W32GetUserSessionState(v121, v120);
        *(_DWORD *)(v125 + 68144) &= ~0x100000u;
      }
      else
      {
        v122 = W32GetUserSessionState(v121, v120);
        *(_DWORD *)(v122 + 68144) |= 0x100000u;
      }
      if ( v34 )
      {
        v126 = W32GetUserSessionState(v124, v123);
        RtlStringCchPrintfW(v370, 40LL, L"%d", (*(_DWORD *)(v126 + 68144) >> 20) & 1);
        RtlLoadStringOrError(107LL, (__int64)v372, 40LL, 0LL);
        FastWriteProfileStringW((__int64)ProfileUserName, 4LL, (__int64)v372, (__int64)v370);
      }
    }
    else if ( v213 )
    {
      v127 = W32GetUserSessionState(v117, v116);
      *(_DWORD *)(v127 + 68144) |= 0x100000u;
    }
    else
    {
      v128 = W32GetUserSessionState(v117, v116);
      *(_DWORD *)(v128 + 68144) &= ~0x100000u;
    }
    v202 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v124, v123) + 21040) + 4984LL);
    v129 = v33;
    if ( v204 )
    {
      v129 = v61;
    }
    LODWORD(v194) = v129;
    if ( (unsigned int)FastGetProfileIntFromID((__int64)ProfileUserName, 4LL, 4LL, 500LL, (__int64)&v202, v194) )
    {
      SetCaretBlinkTime(v202);
    }
    if ( !v33 )
    {
      LODWORD(v195) = 0;
      v205 = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 608LL, 10LL, (__int64)&v205, v195);
      UpdateMouseSensitivity(v205);
      for ( j = 0; j < 2; ++j )
      {
        ReadDefaultAccelerationCurves(j, (__int64)ProfileUserName);
        ResetAccelerationCurves(j);
      }
      LODWORD(v196) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 613LL, 0LL, (__int64)&v202, v196);
      SetMouseTrails(v202);
      LODWORD(v197) = 0;
      FastGetProfileIntW((__int64)ProfileUserName, 7LL, (__int64)L"TTOnly", 0LL, (__int64)&v202, v197);
      GreSetFontEnumeration(v202, v131);
      v134 = W32GetUserSessionState(v133, v132) + 17284;
      v137 = W32GetUserSessionState(v136, v135);
      LODWORD(v198) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        91LL,
        *(unsigned int *)(*(_QWORD *)(v137 + 21040) + 2040LL),
        v134,
        v198);
      v140 = W32GetUserSessionState(v139, v138) + 17288;
      v143 = W32GetUserSessionState(v142, v141);
      LODWORD(v199) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        92LL,
        *(unsigned int *)(*(_QWORD *)(v143 + 21040) + 2044LL),
        v140,
        v199);
      v146 = W32GetUserSessionState(v145, v144) + 17292;
      v149 = W32GetUserSessionState(v148, v147);
      LODWORD(v200) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 93LL, *(unsigned int *)(v149 + 67160), v146, v200);
      if ( *(_DWORD *)(W32GetUserSessionState(v151, v150) + 17292) < 0xAu )
      {
        *(_DWORD *)(W32GetUserSessionState(v153, v152) + 17292) = 10;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v153, v152) + 17292) > 0x7FFFFFFFu )
      {
        *(_DWORD *)(W32GetUserSessionState(v155, v154) + 17292) = 0x7FFFFFFF;
      }
      ReadRawMouseThrottlingThresholds((__int64)ProfileUserName);
      UpdatePerUserKeyboardIndicators((__int64)ProfileUserName);
      InitScancodeMap();
      v158 = W32GetUserSessionState(v157, v156);
      FastGetProfileDword((__int64)ProfileUserName, 24LL, (__int64)L"Attributes", 0LL, v158 + 15192);
      v161 = (*(_DWORD *)(W32GetUserSessionState(v160, v159) + 15192) >> 15) & 2;
      *(_DWORD *)(W32GetUserSessionState(v163, v162) + 15192) = v161;
      xxxUpdatePerUserAccessPackSettings((__int64)ProfileUserName);
    }
    v166 = (void *)OpenCacheKeyEx(0LL, 22LL, 131097LL, 0LL);
    if ( v166 )
    {
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v165, v164) + 21040) + 2148LL) = 1;
      ZwClose(v166);
    }
    v167 = *(_QWORD *)(W32GetUserSessionState(v165, v164) + 21040);
    *(_DWORD *)(v167 + 2148) |= 2u;
    GreSetFontEnumeration(4LL, v167);
    GreSetFontEnumeration(32LL, v168);
    if ( (v207 & 2) != 0 )
    {
      GreSetFontEnumeration(v207 | 4u, v169);
    }
    if ( (*(_DWORD *)UPDWORDPointer(8202LL) & 2) != 0 )
    {
      GreSetFontEnumeration(v207 | 0x30u, v170);
    }
    v172 = *(_DWORD *)UPDWORDPointer(8204LL);
    if ( !v172 )
    {
      v172 = 1200;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v171) + 96) + 13448LL) = v172;
    v173 = (unsigned int *)UPDWORDPointer(8210LL);
    GreSetLCDOrientation(*v173, v174);
    v177 = *(_DWORD *)(W32GetUserSessionState(v176, v175) + 68152) & 0x400;
    v180 = *(_QWORD *)(W32GetSessionState(v178) + 96);
    *(_DWORD *)(v180 + 24304) = v177;
    if ( v208 == 2 )
    {
      xxxUserResetDisplayDevice(v180, v179);
    }
    FastGetProfileDword(0LL, 49LL, (__int64)L"RestrictDebuggerForeground", 0LL, (__int64)&v214);
    if ( v214 )
    {
      *(_DWORD *)(W32GetUserSessionState(v182, v181) + 20028) = 1;
    }
    if ( v34 )
    {
      memset_0(v370, 0, 0x44uLL);
      if ( (unsigned int)ReadPointerDeviceSettings(146LL, (__int64)v370) )
      {
        if ( !v371 )
        {
          SetTouchInputStatus(0LL);
        }
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v182, v181) + 64064) == 1 )
    {
      v208 = 0;
      *(_DWORD *)(W32GetUserSessionState(v184, v183) + 64064) = 0;
      UserLogError(3221226518LL);
      UserSessionSwitchLeaveCrit(v186, v185);
      LODWORD(v192) = 7;
      ExRaiseHardError(3221226518LL, 0LL, 0LL, 0LL, v192, (__int64)&v208);
      EnterCrit(1LL, 0LL);
    }
    xxxDwmControl(1037LL, 0LL);
    LOBYTE(v187) = *(_DWORD *)UPDWORDPointer(8244LL) != 0;
    SendCrosshairEnabledStatusChanged(v187);
    v215 = 0;
    if ( (unsigned int)ReadPointerDeviceSettings(178LL, (__int64)&v215) )
    {
      SendCrosshairPropertiesChanged(v215);
    }
    ReadInputHapticSettings();
    if ( v34 )
    {
      TraceLoggingAutoRotationStateEvent(v188, v39);
      _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v190, v189) + 21040), 0x400u);
    }
  }
  if ( v217 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v216, v39);
  }
  return 1LL;
}
