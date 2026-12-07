/*
 * XREFs of PopDiagTraceDirtyTransition
 * Callers:
 *     PopCheckShutdownMarker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopPotsLogDirtyPowerTransition
 *     SshSessionManagerTraceDirtyTransition
 */

char PopDiagTraceDirtyTransition()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  char result; // al
  __int64 v5; // rax
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // r10
  bool v12; // al
  char v13; // al
  bool v14; // zf
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  char v21; // al
  char v22; // [rsp+40h] [rbp-C0h] BYREF
  char v23; // [rsp+41h] [rbp-BFh] BYREF
  char v24; // [rsp+42h] [rbp-BEh] BYREF
  char v25; // [rsp+43h] [rbp-BDh] BYREF
  bool v26; // [rsp+44h] [rbp-BCh] BYREF
  char v27; // [rsp+45h] [rbp-BBh] BYREF
  char v28; // [rsp+46h] [rbp-BAh] BYREF
  char v29; // [rsp+47h] [rbp-B9h] BYREF
  char v30; // [rsp+48h] [rbp-B8h] BYREF
  char v31; // [rsp+49h] [rbp-B7h] BYREF
  bool v32; // [rsp+4Ah] [rbp-B6h] BYREF
  char v33; // [rsp+4Bh] [rbp-B5h] BYREF
  bool v34; // [rsp+4Ch] [rbp-B4h] BYREF
  bool v35; // [rsp+4Dh] [rbp-B3h] BYREF
  char v36; // [rsp+4Eh] [rbp-B2h] BYREF
  char v37; // [rsp+4Fh] [rbp-B1h] BYREF
  bool v38; // [rsp+50h] [rbp-B0h] BYREF
  bool v39; // [rsp+51h] [rbp-AFh] BYREF
  char v40; // [rsp+52h] [rbp-AEh] BYREF
  bool v41; // [rsp+53h] [rbp-ADh] BYREF
  char v42; // [rsp+54h] [rbp-ACh] BYREF
  char v43; // [rsp+55h] [rbp-ABh] BYREF
  char v44; // [rsp+56h] [rbp-AAh] BYREF
  char v45; // [rsp+57h] [rbp-A9h] BYREF
  char v46; // [rsp+58h] [rbp-A8h] BYREF
  char v47; // [rsp+59h] [rbp-A7h] BYREF
  char v48; // [rsp+5Ah] [rbp-A6h] BYREF
  bool v49; // [rsp+5Bh] [rbp-A5h] BYREF
  char v50; // [rsp+5Ch] [rbp-A4h] BYREF
  char v51; // [rsp+5Dh] [rbp-A3h] BYREF
  char v52; // [rsp+5Eh] [rbp-A2h] BYREF
  bool v53; // [rsp+5Fh] [rbp-A1h] BYREF
  char v54; // [rsp+60h] [rbp-A0h] BYREF
  bool v55; // [rsp+61h] [rbp-9Fh] BYREF
  bool v56; // [rsp+62h] [rbp-9Eh] BYREF
  char v57; // [rsp+63h] [rbp-9Dh] BYREF
  char v58; // [rsp+64h] [rbp-9Ch] BYREF
  char v59; // [rsp+65h] [rbp-9Bh] BYREF
  __int16 v60; // [rsp+68h] [rbp-98h] BYREF
  __int16 v61; // [rsp+6Ch] [rbp-94h] BYREF
  __int16 v62; // [rsp+70h] [rbp-90h] BYREF
  __int16 v63; // [rsp+74h] [rbp-8Ch] BYREF
  int v64; // [rsp+78h] [rbp-88h] BYREF
  BOOL v65; // [rsp+7Ch] [rbp-84h] BYREF
  int v66; // [rsp+80h] [rbp-80h] BYREF
  BOOL v67; // [rsp+84h] [rbp-7Ch] BYREF
  BOOL v68; // [rsp+88h] [rbp-78h] BYREF
  int v69; // [rsp+8Ch] [rbp-74h] BYREF
  int v70; // [rsp+90h] [rbp-70h] BYREF
  int v71; // [rsp+94h] [rbp-6Ch] BYREF
  int v72; // [rsp+98h] [rbp-68h] BYREF
  int v73; // [rsp+9Ch] [rbp-64h] BYREF
  int v74; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+A4h] [rbp-5Ch] BYREF
  int v76; // [rsp+A8h] [rbp-58h] BYREF
  int v77; // [rsp+ACh] [rbp-54h] BYREF
  int v78; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v80; // [rsp+B8h] [rbp-48h] BYREF
  int v81; // [rsp+BCh] [rbp-44h] BYREF
  int v82; // [rsp+C0h] [rbp-40h] BYREF
  int v83; // [rsp+C4h] [rbp-3Ch] BYREF
  int v84; // [rsp+C8h] [rbp-38h] BYREF
  int v85; // [rsp+CCh] [rbp-34h] BYREF
  int v86; // [rsp+D0h] [rbp-30h] BYREF
  int v87; // [rsp+D4h] [rbp-2Ch] BYREF
  int v88; // [rsp+D8h] [rbp-28h] BYREF
  int v89; // [rsp+DCh] [rbp-24h] BYREF
  int v90; // [rsp+E0h] [rbp-20h] BYREF
  int v91; // [rsp+E4h] [rbp-1Ch] BYREF
  int v92; // [rsp+E8h] [rbp-18h] BYREF
  int v93; // [rsp+ECh] [rbp-14h] BYREF
  int v94; // [rsp+F0h] [rbp-10h] BYREF
  int v95; // [rsp+F4h] [rbp-Ch] BYREF
  __int64 v96; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v97; // [rsp+100h] [rbp+0h] BYREF
  __int64 v98; // [rsp+108h] [rbp+8h] BYREF
  __int64 v99; // [rsp+110h] [rbp+10h] BYREF
  __int64 v100; // [rsp+118h] [rbp+18h] BYREF
  __int64 v101; // [rsp+120h] [rbp+20h] BYREF
  __int64 v102; // [rsp+128h] [rbp+28h] BYREF
  __int64 v103; // [rsp+130h] [rbp+30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v104; // [rsp+140h] [rbp+40h] BYREF
  char *v105; // [rsp+160h] [rbp+60h]
  __int64 v106; // [rsp+168h] [rbp+68h]
  int *v107; // [rsp+170h] [rbp+70h]
  __int64 v108; // [rsp+178h] [rbp+78h]
  int *v109; // [rsp+180h] [rbp+80h]
  __int64 v110; // [rsp+188h] [rbp+88h]
  __int64 *v111; // [rsp+190h] [rbp+90h]
  __int64 v112; // [rsp+198h] [rbp+98h]
  __int64 *v113; // [rsp+1A0h] [rbp+A0h]
  __int64 v114; // [rsp+1A8h] [rbp+A8h]
  __int64 *v115; // [rsp+1B0h] [rbp+B0h]
  __int64 v116; // [rsp+1B8h] [rbp+B8h]
  __int64 *v117; // [rsp+1C0h] [rbp+C0h]
  __int64 v118; // [rsp+1C8h] [rbp+C8h]
  __int64 *v119; // [rsp+1D0h] [rbp+D0h]
  __int64 v120; // [rsp+1D8h] [rbp+D8h]
  int *v121; // [rsp+1E0h] [rbp+E0h]
  __int64 v122; // [rsp+1E8h] [rbp+E8h]
  bool *v123; // [rsp+1F0h] [rbp+F0h]
  __int64 v124; // [rsp+1F8h] [rbp+F8h]
  char *v125; // [rsp+200h] [rbp+100h]
  __int64 v126; // [rsp+208h] [rbp+108h]
  char *v127; // [rsp+210h] [rbp+110h]
  __int64 v128; // [rsp+218h] [rbp+118h]
  char *v129; // [rsp+220h] [rbp+120h]
  __int64 v130; // [rsp+228h] [rbp+128h]
  char *v131; // [rsp+230h] [rbp+130h]
  __int64 v132; // [rsp+238h] [rbp+138h]
  char *v133; // [rsp+240h] [rbp+140h]
  __int64 v134; // [rsp+248h] [rbp+148h]
  bool *v135; // [rsp+250h] [rbp+150h]
  __int64 v136; // [rsp+258h] [rbp+158h]
  char *v137; // [rsp+260h] [rbp+160h]
  __int64 v138; // [rsp+268h] [rbp+168h]
  bool *v139; // [rsp+270h] [rbp+170h]
  __int64 v140; // [rsp+278h] [rbp+178h]
  bool *v141; // [rsp+280h] [rbp+180h]
  __int64 v142; // [rsp+288h] [rbp+188h]
  char *v143; // [rsp+290h] [rbp+190h]
  __int64 v144; // [rsp+298h] [rbp+198h]
  char *v145; // [rsp+2A0h] [rbp+1A0h]
  __int64 v146; // [rsp+2A8h] [rbp+1A8h]
  int *v147; // [rsp+2B0h] [rbp+1B0h]
  __int64 v148; // [rsp+2B8h] [rbp+1B8h]
  int *v149; // [rsp+2C0h] [rbp+1C0h]
  __int64 v150; // [rsp+2C8h] [rbp+1C8h]
  __int16 *v151; // [rsp+2D0h] [rbp+1D0h]
  __int64 v152; // [rsp+2D8h] [rbp+1D8h]
  bool *v153; // [rsp+2E0h] [rbp+1E0h]
  __int64 v154; // [rsp+2E8h] [rbp+1E8h]
  bool *v155; // [rsp+2F0h] [rbp+1F0h]
  __int64 v156; // [rsp+2F8h] [rbp+1F8h]
  char *v157; // [rsp+300h] [rbp+200h]
  __int64 v158; // [rsp+308h] [rbp+208h]
  bool *v159; // [rsp+310h] [rbp+210h]
  __int64 v160; // [rsp+318h] [rbp+218h]
  __int64 *v161; // [rsp+320h] [rbp+220h]
  __int64 v162; // [rsp+328h] [rbp+228h]
  char *v163; // [rsp+330h] [rbp+230h]
  __int64 v164; // [rsp+338h] [rbp+238h]
  char *v165; // [rsp+340h] [rbp+240h]
  __int64 v166; // [rsp+348h] [rbp+248h]
  char *v167; // [rsp+350h] [rbp+250h]
  __int64 v168; // [rsp+358h] [rbp+258h]
  char *v169; // [rsp+360h] [rbp+260h]
  __int64 v170; // [rsp+368h] [rbp+268h]
  __int64 v171; // [rsp+370h] [rbp+270h]
  __int64 v172; // [rsp+378h] [rbp+278h]
  __int64 v173; // [rsp+380h] [rbp+280h]
  __int64 v174; // [rsp+388h] [rbp+288h]
  int *v175; // [rsp+390h] [rbp+290h]
  __int64 v176; // [rsp+398h] [rbp+298h]
  char *v177; // [rsp+3A0h] [rbp+2A0h]
  __int64 v178; // [rsp+3A8h] [rbp+2A8h]
  char *v179; // [rsp+3B0h] [rbp+2B0h]
  __int64 v180; // [rsp+3B8h] [rbp+2B8h]
  char *v181; // [rsp+3C0h] [rbp+2C0h]
  __int64 v182; // [rsp+3C8h] [rbp+2C8h]
  __int16 *v183; // [rsp+3D0h] [rbp+2D0h]
  __int64 v184; // [rsp+3D8h] [rbp+2D8h]
  __int64 v185; // [rsp+3E0h] [rbp+2E0h]
  __int64 v186; // [rsp+3E8h] [rbp+2E8h]
  __int16 *v187; // [rsp+3F0h] [rbp+2F0h]
  __int64 v188; // [rsp+3F8h] [rbp+2F8h]
  __int64 v189; // [rsp+400h] [rbp+300h]
  __int64 v190; // [rsp+408h] [rbp+308h]
  int *v191; // [rsp+410h] [rbp+310h]
  __int64 v192; // [rsp+418h] [rbp+318h]
  int *v193; // [rsp+420h] [rbp+320h]
  __int64 v194; // [rsp+428h] [rbp+328h]
  __int16 *v195; // [rsp+430h] [rbp+330h]
  __int64 v196; // [rsp+438h] [rbp+338h]
  bool *v197; // [rsp+440h] [rbp+340h]
  __int64 v198; // [rsp+448h] [rbp+348h]
  char *v199; // [rsp+450h] [rbp+350h]
  __int64 v200; // [rsp+458h] [rbp+358h]
  char *v201; // [rsp+460h] [rbp+360h]
  __int64 v202; // [rsp+468h] [rbp+368h]
  char *v203; // [rsp+470h] [rbp+370h]
  __int64 v204; // [rsp+478h] [rbp+378h]
  int *v205; // [rsp+480h] [rbp+380h]
  __int64 v206; // [rsp+488h] [rbp+388h]
  int *v207; // [rsp+490h] [rbp+390h]
  __int64 v208; // [rsp+498h] [rbp+398h]
  int *v209; // [rsp+4A0h] [rbp+3A0h]
  __int64 v210; // [rsp+4A8h] [rbp+3A8h]
  bool *v211; // [rsp+4B0h] [rbp+3B0h]
  __int64 v212; // [rsp+4B8h] [rbp+3B8h]
  __int64 v213; // [rsp+4C0h] [rbp+3C0h]
  __int64 v214; // [rsp+4C8h] [rbp+3C8h]
  int *v215; // [rsp+4D0h] [rbp+3D0h]
  __int64 v216; // [rsp+4D8h] [rbp+3D8h]
  int *v217; // [rsp+4E0h] [rbp+3E0h]
  __int64 v218; // [rsp+4E8h] [rbp+3E8h]
  char *v219; // [rsp+4F0h] [rbp+3F0h]
  __int64 v220; // [rsp+4F8h] [rbp+3F8h]
  int *v221; // [rsp+500h] [rbp+400h]
  __int64 v222; // [rsp+508h] [rbp+408h]
  int *v223; // [rsp+510h] [rbp+410h]
  __int64 v224; // [rsp+518h] [rbp+418h]
  int *v225; // [rsp+520h] [rbp+420h]
  __int64 v226; // [rsp+528h] [rbp+428h]
  int *v227; // [rsp+530h] [rbp+430h]
  __int64 v228; // [rsp+538h] [rbp+438h]
  int *v229; // [rsp+540h] [rbp+440h]
  __int64 v230; // [rsp+548h] [rbp+448h]
  int *v231; // [rsp+550h] [rbp+450h]
  __int64 v232; // [rsp+558h] [rbp+458h]
  __int64 *v233; // [rsp+560h] [rbp+460h]
  __int64 v234; // [rsp+568h] [rbp+468h]
  int *v235; // [rsp+570h] [rbp+470h]
  __int64 v236; // [rsp+578h] [rbp+478h]
  int *v237; // [rsp+580h] [rbp+480h]
  __int64 v238; // [rsp+588h] [rbp+488h]
  int *v239; // [rsp+590h] [rbp+490h]
  __int64 v240; // [rsp+598h] [rbp+498h]
  int *v241; // [rsp+5A0h] [rbp+4A0h]
  __int64 v242; // [rsp+5A8h] [rbp+4A8h]
  bool *v243; // [rsp+5B0h] [rbp+4B0h]
  __int64 v244; // [rsp+5B8h] [rbp+4B8h]
  bool *v245; // [rsp+5C0h] [rbp+4C0h]
  __int64 v246; // [rsp+5C8h] [rbp+4C8h]
  int *v247; // [rsp+5D0h] [rbp+4D0h]
  __int64 v248; // [rsp+5D8h] [rbp+4D8h]
  char *v249; // [rsp+5E0h] [rbp+4E0h]
  __int64 v250; // [rsp+5E8h] [rbp+4E8h]
  char *v251; // [rsp+5F0h] [rbp+4F0h]
  __int64 v252; // [rsp+5F8h] [rbp+4F8h]
  int *v253; // [rsp+600h] [rbp+500h]
  __int64 v254; // [rsp+608h] [rbp+508h]
  char *v255; // [rsp+610h] [rbp+510h]
  __int64 v256; // [rsp+618h] [rbp+518h]
  int *v257; // [rsp+620h] [rbp+520h]
  __int64 v258; // [rsp+628h] [rbp+528h]
  int *v259; // [rsp+630h] [rbp+530h]
  __int64 v260; // [rsp+638h] [rbp+538h]
  __int64 *v261; // [rsp+640h] [rbp+540h]
  __int64 v262; // [rsp+648h] [rbp+548h]
  struct _EVENT_DATA_DESCRIPTOR UserData[5]; // [rsp+650h] [rbp+550h] BYREF
  int *v264; // [rsp+6A0h] [rbp+5A0h]
  __int64 v265; // [rsp+6A8h] [rbp+5A8h]
  __int64 v266; // [rsp+6B0h] [rbp+5B0h]
  __int64 v267; // [rsp+6B8h] [rbp+5B8h]
  unsigned int *v268; // [rsp+6C0h] [rbp+5C0h]
  __int64 v269; // [rsp+6C8h] [rbp+5C8h]
  void *v270; // [rsp+6D0h] [rbp+5D0h]
  __int64 v271; // [rsp+6D8h] [rbp+5D8h]
  BOOL *v272; // [rsp+6E0h] [rbp+5E0h]
  __int64 v273; // [rsp+6E8h] [rbp+5E8h]
  int *v274; // [rsp+6F0h] [rbp+5F0h]
  __int64 v275; // [rsp+6F8h] [rbp+5F8h]
  char *v276; // [rsp+700h] [rbp+600h]
  __int64 v277; // [rsp+708h] [rbp+608h]
  _DWORD *v278; // [rsp+710h] [rbp+610h]
  __int64 v279; // [rsp+718h] [rbp+618h]
  char *v280; // [rsp+720h] [rbp+620h]
  __int64 v281; // [rsp+728h] [rbp+628h]
  __int64 v282; // [rsp+730h] [rbp+630h]
  __int64 v283; // [rsp+738h] [rbp+638h]
  BOOL *v284; // [rsp+740h] [rbp+640h]
  __int64 v285; // [rsp+748h] [rbp+648h]
  BOOL *v286; // [rsp+750h] [rbp+650h]
  __int64 v287; // [rsp+758h] [rbp+658h]
  __int64 v288; // [rsp+760h] [rbp+660h]
  __int64 v289; // [rsp+768h] [rbp+668h]
  __int64 v290; // [rsp+770h] [rbp+670h]
  __int64 v291; // [rsp+778h] [rbp+678h]
  char *v292; // [rsp+780h] [rbp+680h]
  __int64 v293; // [rsp+788h] [rbp+688h]
  _DWORD *v294; // [rsp+790h] [rbp+690h]
  __int64 v295; // [rsp+798h] [rbp+698h]

  v65 = 0;
  v68 = 0;
  v24 = 0;
  v67 = 0;
  v22 = 0;
  v64 = 0;
  v23 = 0;
  v66 = 0;
  v68 = (qword_140E67888[1] & 0x10) != 0;
  v65 = (*(_BYTE *)(unk_140E67880 + 8LL) & 2) != 0;
  v24 = *(_BYTE *)(unk_140E67880 + 11LL) >> 6;
  v67 = (*(_BYTE *)(unk_140E67880 + 14LL) & 0x20) != 0;
  v23 = *(_BYTE *)(unk_140E67880 + 14LL) & 0xF;
  v64 = *(unsigned __int8 *)(unk_140E67880 + 8LL) >> 4;
  v22 = qword_140E67888[24];
  v66 = *(unsigned __int16 *)(unk_140E67880 + 12LL);
  PopPotsLogDirtyPowerTransition(v64, dword_140E678A4, unk_140E67850);
  result = SshSessionManagerTraceDirtyTransition(v1, v0, v2, v3);
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRTY_TRANSITION);
    if ( result )
    {
      *(_QWORD *)&UserData[0].Size = 4LL;
      UserData[0].Ptr = (ULONGLONG)&unk_140E67850;
      v5 = 0LL;
      do
      {
        v6 = v5 + 1;
        v7 = (unsigned int)(v5 + 1);
        UserData[v7].Ptr = (ULONGLONG)&qword_140E67858[v5];
        v5 = (unsigned int)(v5 + 1);
        *(_QWORD *)&UserData[v7].Size = 8LL;
      }
      while ( v6 < 4 );
      v264 = &v64;
      v266 = unk_140E67880;
      v265 = 4LL;
      v268 = &dword_140E678A4;
      v270 = &unk_140E67890;
      v272 = &v65;
      v274 = &v66;
      v276 = &v22;
      v278 = dword_140E67878;
      v280 = &v23;
      v282 = (__int64)(qword_140E67888 + 24);
      v284 = &v67;
      v286 = &v68;
      v288 = (__int64)(qword_140E67888 + 3);
      v290 = (__int64)(qword_140E67888 + 4);
      v292 = &v24;
      v294 = dword_140E67918;
      v267 = 8LL;
      v269 = 4LL;
      v271 = 1LL;
      v273 = 4LL;
      v275 = 4LL;
      v277 = 1LL;
      v279 = 4LL;
      v281 = 1LL;
      v283 = 8LL;
      v285 = 4LL;
      v287 = 4LL;
      v289 = 1LL;
      v291 = 1LL;
      v293 = 1LL;
      v295 = 4LL;
      result = EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_DIRTY_TRANSITION, 0LL, 0, 0LL, 0LL, 0x15u, UserData);
    }
  }
  if ( dword_140E075C0 )
  {
    result = tlgKeywordOn((__int64)&dword_140E075C0, 0x800000000000LL);
    if ( result )
    {
      if ( v9 > 5 )
      {
        result = tlgKeywordOn(v10, v8);
        if ( result )
        {
          v25 = PopDirtyTransitionDiagInfo;
          v105 = &v25;
          v69 = unk_140E67848;
          v107 = &v69;
          v70 = unk_140E6784C;
          v109 = &v70;
          v96 = unk_140E67850;
          v111 = &v96;
          v97 = qword_140E67858[0];
          v113 = &v97;
          v98 = unk_140E67860;
          v115 = &v98;
          v99 = unk_140E67868;
          v117 = &v99;
          v100 = unk_140E67870;
          v119 = &v100;
          v71 = dword_140E67878[0];
          v121 = &v71;
          v106 = 1LL;
          v108 = 4LL;
          v110 = 4LL;
          v112 = 8LL;
          v114 = 8LL;
          v116 = 8LL;
          v118 = 8LL;
          v120 = 8LL;
          v122 = 4LL;
          v12 = !(*(_BYTE *)(unk_140E67880 + 15LL) >> 7);
          v124 = 1LL;
          v26 = v12;
          v123 = &v26;
          v27 = *(_BYTE *)(unk_140E67880 + 11LL) >> 6;
          v125 = &v27;
          v126 = 1LL;
          v28 = *(_BYTE *)(unk_140E67880 + 14LL) >> 6;
          v127 = &v28;
          v128 = 1LL;
          v13 = *(_BYTE *)(unk_140E67880 + 15LL) & 0x7F;
          v130 = 1LL;
          v29 = v13;
          v129 = &v29;
          v30 = *(_BYTE *)(unk_140E67880 + 10LL) >> 6;
          v131 = &v30;
          v132 = 1LL;
          v31 = *(_BYTE *)(unk_140E67880 + 8LL) & 1;
          v133 = &v31;
          v134 = 1LL;
          v14 = (*(_BYTE *)(unk_140E67880 + 14LL) & 0x10) == 0;
          v135 = &v32;
          v32 = !v14;
          v136 = 1LL;
          v15 = qword_140E67888[1] & 1;
          v138 = 1LL;
          v33 = v15;
          v137 = &v33;
          v14 = (qword_140E67888[1] & 2) == 0;
          v139 = &v34;
          v34 = !v14;
          v140 = 1LL;
          v14 = (qword_140E67888[1] & 0x10) == 0;
          v141 = &v35;
          v35 = !v14;
          v142 = 1LL;
          v36 = qword_140E67888[3];
          v143 = &v36;
          v144 = 1LL;
          v37 = qword_140E67888[4];
          v145 = &v37;
          v146 = 1LL;
          v72 = *(_DWORD *)(unk_140E67880 + 28LL);
          v147 = &v72;
          v73 = v64;
          v149 = &v73;
          v148 = 4LL;
          v150 = 4LL;
          v60 = *(_WORD *)(unk_140E67880 + 12LL);
          v151 = &v60;
          v152 = 2LL;
          v14 = (*(_BYTE *)(unk_140E67880 + 8LL) & 4) == 0;
          v153 = &v38;
          v38 = !v14;
          v154 = 1LL;
          v14 = (*(_BYTE *)(unk_140E67880 + 8LL) & 8) == 0;
          v155 = &v39;
          v39 = !v14;
          v156 = 1LL;
          v40 = *qword_140E67888;
          v157 = &v40;
          v158 = 1LL;
          v14 = (*(_BYTE *)(unk_140E67880 + 8LL) & 2) == 0;
          v159 = &v41;
          v41 = !v14;
          v160 = 1LL;
          v101 = *((_QWORD *)qword_140E67888 + 3);
          v161 = &v101;
          v162 = 8LL;
          v16 = qword_140E67888[23] & 0xF;
          v164 = 1LL;
          v42 = v16;
          v163 = &v42;
          v17 = *(_BYTE *)(unk_140E67880 + 10LL) & 0x3F;
          v166 = 1LL;
          v43 = v17;
          v165 = &v43;
          v44 = qword_140E67888[23] >> 4;
          v167 = &v44;
          v168 = 1LL;
          v18 = *(_BYTE *)(unk_140E67880 + 11LL) & 0x3F;
          v170 = 1LL;
          v45 = v18;
          v169 = &v45;
          v173 = unk_140E67880 + 16LL;
          v171 = unk_140E67880;
          v172 = 8LL;
          v174 = 8LL;
          v74 = *(_DWORD *)(unk_140E67880 + 24LL);
          v175 = &v74;
          v176 = 4LL;
          v46 = qword_140E67888[2];
          v177 = &v46;
          v178 = 1LL;
          v19 = *(_BYTE *)(unk_140E67880 + 14LL) & 0xF;
          v180 = 1LL;
          v47 = v19;
          v179 = &v47;
          v20 = (qword_140E67888[1] >> 2) & 3;
          v182 = 1LL;
          v48 = v20;
          v181 = &v48;
          v61 = *(_WORD *)(unk_140E67898 + 12LL);
          v183 = &v61;
          v184 = 2LL;
          v185 = unk_140E67898;
          v186 = 8LL;
          v62 = *(_WORD *)(unk_140E67898 + 44LL);
          v187 = &v62;
          v189 = unk_140E67898 + 32LL;
          v188 = 2LL;
          v190 = 8LL;
          v75 = *(_DWORD *)(unk_140E67898 + 8LL);
          v191 = &v75;
          v192 = 4LL;
          v76 = *(_DWORD *)(unk_140E67898 + 40LL);
          v193 = &v76;
          v194 = 4LL;
          v63 = *(_WORD *)(unk_140E67898 + 46LL);
          v195 = &v63;
          v196 = 2LL;
          v14 = (*(_BYTE *)(unk_140E67898 + 15LL) & 2) == 0;
          v197 = &v49;
          v49 = !v14;
          v198 = 1LL;
          v21 = *(_BYTE *)(unk_140E67898 + 15LL) & 1;
          v200 = 1LL;
          v50 = v21;
          v199 = &v50;
          v51 = *(_BYTE *)(unk_140E67898 + 14LL);
          v201 = &v51;
          v202 = 1LL;
          v52 = *(_BYTE *)(unk_140E67898 + 48LL);
          v203 = &v52;
          v204 = 1LL;
          v77 = *(_DWORD *)(unk_140E67898 + 52LL);
          v205 = &v77;
          v206 = 4LL;
          v78 = *(_DWORD *)(unk_140E67898 + 56LL);
          v207 = &v78;
          v208 = 4LL;
          v79 = *(_DWORD *)(unk_140E67898 + 60LL);
          v209 = &v79;
          v210 = 4LL;
          v14 = (*(_BYTE *)(unk_140E67898 + 15LL) & 4) == 0;
          v211 = &v53;
          v213 = unk_140E67898 + 16LL;
          v53 = !v14;
          v80 = dword_140E678A4;
          v215 = (int *)&v80;
          v81 = unk_140E678A0;
          v217 = &v81;
          v54 = unk_140E678B8;
          v219 = &v54;
          v82 = unk_140E678C8;
          v221 = &v82;
          v83 = unk_140E678CC;
          v223 = &v83;
          v84 = unk_140E678D0;
          v225 = &v84;
          v85 = unk_140E678DC;
          v227 = &v85;
          v86 = unk_140E678D4;
          v229 = &v86;
          v87 = unk_140E678D8;
          v212 = 1LL;
          v214 = 16LL;
          v216 = 4LL;
          v218 = 4LL;
          v220 = 1LL;
          v222 = 4LL;
          v224 = 4LL;
          v226 = 4LL;
          v228 = 4LL;
          v230 = 4LL;
          v231 = &v87;
          v55 = unk_140E67900 != 0;
          v102 = unk_140E678E0;
          v233 = &v102;
          v56 = unk_140E67904 != 0;
          v88 = unk_140E678F0;
          v235 = &v88;
          v89 = unk_140E678F4;
          v237 = &v89;
          v90 = unk_140E678F8;
          v239 = &v90;
          v91 = unk_140E678E8;
          v241 = &v91;
          v243 = &v55;
          v245 = &v56;
          v92 = unk_140E67908;
          v247 = &v92;
          v232 = 4LL;
          v234 = 8LL;
          v236 = 4LL;
          v238 = 4LL;
          v240 = 4LL;
          v242 = 4LL;
          v244 = 1LL;
          v246 = 1LL;
          v248 = 4LL;
          v57 = *qword_140E67910;
          v249 = &v57;
          v250 = 1LL;
          v58 = qword_140E67910[8];
          v251 = &v58;
          v252 = 1LL;
          v93 = *((_DWORD *)qword_140E67910 + 4);
          v253 = &v93;
          v254 = 4LL;
          v59 = qword_140E67910[9];
          v255 = &v59;
          v256 = 1LL;
          v94 = *((_DWORD *)qword_140E67910 + 5);
          v257 = &v94;
          v95 = dword_140E67918[0];
          v259 = &v95;
          v261 = &v103;
          v258 = 4LL;
          v260 = 4LL;
          v103 = 0x1000000LL;
          v262 = 8LL;
          return tlgWriteTransfer_EtwWriteTransfer(v11, (unsigned __int8 *)byte_14004E1F3, 0LL, 0LL, 0x51u, &v104);
        }
      }
    }
  }
  return result;
}
