/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C00E9920
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicVolume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // r15
  __int64 v26; // r12
  __int64 v27; // r13
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r10
  __int64 v33; // r11
  __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 i; // rbx
  __int64 v38; // rbx
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rbx
  bool v42; // zf
  __int64 v43; // r14
  __int64 v44; // r13
  __int64 v45; // r12
  __int64 v46; // r15
  _OWORD *v47; // rbx
  const GUID *v48; // r8
  const GUID *v49; // r9
  _OWORD *v50; // rax
  __int128 v51; // xmm1
  __int64 v52; // rcx
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int64 result; // rax
  const GUID *v69; // r8
  const GUID *v70; // r9
  int v71; // [rsp+30h] [rbp-D0h]
  int v72; // [rsp+34h] [rbp-CCh]
  int v73; // [rsp+38h] [rbp-C8h]
  int v74; // [rsp+3Ch] [rbp-C4h]
  int v75; // [rsp+40h] [rbp-C0h]
  int v76; // [rsp+44h] [rbp-BCh]
  __int64 v77; // [rsp+48h] [rbp-B8h]
  __int64 v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h]
  __int64 v83; // [rsp+70h] [rbp-90h]
  __int64 v84; // [rsp+78h] [rbp-88h]
  __int64 v85; // [rsp+80h] [rbp-80h]
  __int64 v86; // [rsp+88h] [rbp-78h]
  int v87; // [rsp+90h] [rbp-70h] BYREF
  int v88; // [rsp+94h] [rbp-6Ch] BYREF
  int v89; // [rsp+98h] [rbp-68h] BYREF
  int v90; // [rsp+9Ch] [rbp-64h] BYREF
  int v91; // [rsp+A0h] [rbp-60h] BYREF
  int v92; // [rsp+A4h] [rbp-5Ch] BYREF
  int v93; // [rsp+A8h] [rbp-58h] BYREF
  int v94; // [rsp+ACh] [rbp-54h] BYREF
  int v95; // [rsp+B0h] [rbp-50h] BYREF
  int v96; // [rsp+B4h] [rbp-4Ch] BYREF
  int v97; // [rsp+B8h] [rbp-48h] BYREF
  int v98; // [rsp+BCh] [rbp-44h] BYREF
  int v99; // [rsp+C0h] [rbp-40h] BYREF
  int v100; // [rsp+C4h] [rbp-3Ch] BYREF
  int v101; // [rsp+C8h] [rbp-38h] BYREF
  int v102; // [rsp+CCh] [rbp-34h] BYREF
  int v103; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v104; // [rsp+D8h] [rbp-28h]
  int v105; // [rsp+E0h] [rbp-20h] BYREF
  int v106; // [rsp+E4h] [rbp-1Ch] BYREF
  int v107; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v108[29]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v109; // [rsp+160h] [rbp+60h]
  __int64 AttributeListSize; // [rsp+168h] [rbp+68h]
  __int64 v111; // [rsp+170h] [rbp+70h]
  __int64 v112; // [rsp+178h] [rbp+78h]
  __int64 v113; // [rsp+180h] [rbp+80h]
  __int64 v114; // [rsp+188h] [rbp+88h]
  __int64 v115; // [rsp+190h] [rbp+90h]
  __int64 v116; // [rsp+198h] [rbp+98h]
  __int64 v117; // [rsp+1A0h] [rbp+A0h]
  __int64 v118; // [rsp+1A8h] [rbp+A8h]
  __int64 v119; // [rsp+1B0h] [rbp+B0h]
  __int64 v120; // [rsp+1B8h] [rbp+B8h]
  __int64 v121; // [rsp+1C0h] [rbp+C0h]
  __int64 v122; // [rsp+1C8h] [rbp+C8h]
  __int64 v123; // [rsp+1D0h] [rbp+D0h]
  __int64 v124; // [rsp+1D8h] [rbp+D8h]
  __int64 v125; // [rsp+1E0h] [rbp+E0h]
  __int64 v126; // [rsp+1E8h] [rbp+E8h]
  __int64 v127; // [rsp+1F0h] [rbp+F0h]
  __int64 v128; // [rsp+1F8h] [rbp+F8h]
  __int64 v129; // [rsp+200h] [rbp+100h]
  __int64 v130; // [rsp+208h] [rbp+108h]
  __int64 v131; // [rsp+210h] [rbp+110h]
  __int64 v132; // [rsp+218h] [rbp+118h]
  __int64 v133; // [rsp+220h] [rbp+120h]
  __int64 v134; // [rsp+228h] [rbp+128h] BYREF
  __int64 v135; // [rsp+230h] [rbp+130h] BYREF
  __int64 v136; // [rsp+238h] [rbp+138h] BYREF
  __int64 v137; // [rsp+240h] [rbp+140h] BYREF
  __int64 v138; // [rsp+248h] [rbp+148h] BYREF
  __int64 v139; // [rsp+250h] [rbp+150h] BYREF
  __int64 v140; // [rsp+258h] [rbp+158h] BYREF
  __int64 v141; // [rsp+260h] [rbp+160h] BYREF
  __int64 v142; // [rsp+268h] [rbp+168h] BYREF
  __int64 v143; // [rsp+270h] [rbp+170h] BYREF
  __int64 v144; // [rsp+278h] [rbp+178h] BYREF
  __int64 v145; // [rsp+280h] [rbp+180h] BYREF
  __int64 v146; // [rsp+288h] [rbp+188h] BYREF
  _QWORD *v147; // [rsp+290h] [rbp+190h]
  __int64 v148; // [rsp+298h] [rbp+198h] BYREF
  __int64 v149; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v150; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v151; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v152; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v153; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v154; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v155; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v156; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v157; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v158; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v159; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v160; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v161; // [rsp+300h] [rbp+200h] BYREF
  __int64 v162; // [rsp+308h] [rbp+208h] BYREF
  __int64 v163; // [rsp+310h] [rbp+210h] BYREF
  __int64 v164; // [rsp+318h] [rbp+218h] BYREF
  __int64 v165; // [rsp+320h] [rbp+220h] BYREF
  __int64 v166; // [rsp+328h] [rbp+228h] BYREF
  __int64 v167; // [rsp+330h] [rbp+230h] BYREF
  __int64 v168; // [rsp+338h] [rbp+238h] BYREF
  __int64 v169; // [rsp+340h] [rbp+240h] BYREF
  const GUID *v170; // [rsp+348h] [rbp+248h] BYREF
  __int64 v171; // [rsp+350h] [rbp+250h] BYREF
  const GUID *v172; // [rsp+358h] [rbp+258h] BYREF
  __int64 v173; // [rsp+360h] [rbp+260h] BYREF
  __int64 v174; // [rsp+368h] [rbp+268h] BYREF
  __int64 v175; // [rsp+370h] [rbp+270h] BYREF
  __int64 v176; // [rsp+378h] [rbp+278h] BYREF
  __int64 v177; // [rsp+380h] [rbp+280h] BYREF
  __int64 v178; // [rsp+398h] [rbp+298h]
  __int64 v179; // [rsp+3A8h] [rbp+2A8h]
  __int64 v180; // [rsp+3B0h] [rbp+2B0h]
  __int64 v181; // [rsp+3B8h] [rbp+2B8h]
  __int64 v182; // [rsp+3C0h] [rbp+2C0h]
  __int64 v183; // [rsp+3C8h] [rbp+2C8h]
  __int64 v184; // [rsp+3D0h] [rbp+2D0h]
  __int64 v185; // [rsp+3D8h] [rbp+2D8h]
  __int64 v186; // [rsp+3E0h] [rbp+2E0h]
  __int64 v187; // [rsp+3E8h] [rbp+2E8h]
  __int64 v188; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v189[60]; // [rsp+400h] [rbp+300h] BYREF
  int v190; // [rsp+5E0h] [rbp+4E0h]
  int v191; // [rsp+738h] [rbp+638h]
  int v192; // [rsp+740h] [rbp+640h]
  int v193; // [rsp+744h] [rbp+644h]
  int v194; // [rsp+748h] [rbp+648h]
  __int64 v195; // [rsp+750h] [rbp+650h]
  int v196; // [rsp+770h] [rbp+670h]
  __int64 v197; // [rsp+778h] [rbp+678h]
  __int64 v198; // [rsp+780h] [rbp+680h]
  __int64 v199; // [rsp+788h] [rbp+688h]
  __int64 v200; // [rsp+790h] [rbp+690h]
  __int64 v201; // [rsp+798h] [rbp+698h]
  __int64 v202; // [rsp+7A0h] [rbp+6A0h]
  char pData[32]; // [rsp+7C0h] [rbp+6C0h] BYREF
  _QWORD *v204; // [rsp+7E0h] [rbp+6E0h]
  __int64 v205; // [rsp+7E8h] [rbp+6E8h]
  _QWORD *v206; // [rsp+7F0h] [rbp+6F0h]
  __int64 v207; // [rsp+7F8h] [rbp+6F8h]
  int *v208; // [rsp+800h] [rbp+700h]
  __int64 v209; // [rsp+808h] [rbp+708h]
  const GUID **v210; // [rsp+810h] [rbp+710h]
  __int64 v211; // [rsp+818h] [rbp+718h]
  __int64 *v212; // [rsp+820h] [rbp+720h]
  __int64 v213; // [rsp+828h] [rbp+728h]
  __int64 *v214; // [rsp+830h] [rbp+730h]
  __int64 v215; // [rsp+838h] [rbp+738h]
  int *v216; // [rsp+840h] [rbp+740h]
  __int64 v217; // [rsp+848h] [rbp+748h]
  int *v218; // [rsp+850h] [rbp+750h]
  __int64 v219; // [rsp+858h] [rbp+758h]
  int *v220; // [rsp+860h] [rbp+760h]
  __int64 v221; // [rsp+868h] [rbp+768h]
  int *v222; // [rsp+870h] [rbp+770h]
  __int64 v223; // [rsp+878h] [rbp+778h]
  int *v224; // [rsp+880h] [rbp+780h]
  __int64 v225; // [rsp+888h] [rbp+788h]
  int *v226; // [rsp+890h] [rbp+790h]
  __int64 v227; // [rsp+898h] [rbp+798h]
  __int64 *v228; // [rsp+8A0h] [rbp+7A0h]
  __int64 v229; // [rsp+8A8h] [rbp+7A8h]
  __int64 *v230; // [rsp+8B0h] [rbp+7B0h]
  __int64 v231; // [rsp+8B8h] [rbp+7B8h]
  __int64 *v232; // [rsp+8C0h] [rbp+7C0h]
  __int64 v233; // [rsp+8C8h] [rbp+7C8h]
  __int64 *v234; // [rsp+8D0h] [rbp+7D0h]
  __int64 v235; // [rsp+8D8h] [rbp+7D8h]
  __int64 *v236; // [rsp+8E0h] [rbp+7E0h]
  __int64 v237; // [rsp+8E8h] [rbp+7E8h]
  __int64 *v238; // [rsp+8F0h] [rbp+7F0h]
  __int64 v239; // [rsp+8F8h] [rbp+7F8h]
  __int64 *v240; // [rsp+900h] [rbp+800h]
  __int64 v241; // [rsp+908h] [rbp+808h]
  __int64 *v242; // [rsp+910h] [rbp+810h]
  __int64 v243; // [rsp+918h] [rbp+818h]
  __int64 *v244; // [rsp+920h] [rbp+820h]
  __int64 v245; // [rsp+928h] [rbp+828h]
  __int64 *v246; // [rsp+930h] [rbp+830h]
  __int64 v247; // [rsp+938h] [rbp+838h]
  __int64 *v248; // [rsp+940h] [rbp+840h]
  __int64 v249; // [rsp+948h] [rbp+848h]
  __int64 *v250; // [rsp+950h] [rbp+850h]
  __int64 v251; // [rsp+958h] [rbp+858h]
  __int64 *v252; // [rsp+960h] [rbp+860h]
  __int64 v253; // [rsp+968h] [rbp+868h]
  __int64 *v254; // [rsp+970h] [rbp+870h]
  __int64 v255; // [rsp+978h] [rbp+878h]
  __int64 *v256; // [rsp+980h] [rbp+880h]
  __int64 v257; // [rsp+988h] [rbp+888h]
  __int64 *v258; // [rsp+990h] [rbp+890h]
  __int64 v259; // [rsp+998h] [rbp+898h]
  __int64 *v260; // [rsp+9A0h] [rbp+8A0h]
  __int64 v261; // [rsp+9A8h] [rbp+8A8h]
  __int64 *v262; // [rsp+9B0h] [rbp+8B0h]
  __int64 v263; // [rsp+9B8h] [rbp+8B8h]
  __int64 *v264; // [rsp+9C0h] [rbp+8C0h]
  __int64 v265; // [rsp+9C8h] [rbp+8C8h]
  __int64 *v266; // [rsp+9D0h] [rbp+8D0h]
  __int64 v267; // [rsp+9D8h] [rbp+8D8h]
  __int64 *v268; // [rsp+9E0h] [rbp+8E0h]
  __int64 v269; // [rsp+9E8h] [rbp+8E8h]
  int *v270; // [rsp+9F0h] [rbp+8F0h]
  __int64 v271; // [rsp+9F8h] [rbp+8F8h]
  __int64 *v272; // [rsp+A00h] [rbp+900h]
  __int64 v273; // [rsp+A08h] [rbp+908h]
  __int64 *v274; // [rsp+A10h] [rbp+910h]
  __int64 v275; // [rsp+A18h] [rbp+918h]
  __int64 *v276; // [rsp+A20h] [rbp+920h]
  __int64 v277; // [rsp+A28h] [rbp+928h]
  __int64 *v278; // [rsp+A30h] [rbp+930h]
  __int64 v279; // [rsp+A38h] [rbp+938h]
  __int64 *v280; // [rsp+A40h] [rbp+940h]
  __int64 v281; // [rsp+A48h] [rbp+948h]
  __int64 *v282; // [rsp+A50h] [rbp+950h]
  __int64 v283; // [rsp+A58h] [rbp+958h]
  __int64 *v284; // [rsp+A60h] [rbp+960h]
  __int64 v285; // [rsp+A68h] [rbp+968h]
  __int64 *v286; // [rsp+A70h] [rbp+970h]
  __int64 v287; // [rsp+A78h] [rbp+978h]
  __int64 *v288; // [rsp+A80h] [rbp+980h]
  __int64 v289; // [rsp+A88h] [rbp+988h]
  __int64 *v290; // [rsp+A90h] [rbp+990h]
  __int64 v291; // [rsp+A98h] [rbp+998h]
  __int64 *v292; // [rsp+AA0h] [rbp+9A0h]
  __int64 v293; // [rsp+AA8h] [rbp+9A8h]
  _DWORD *v294; // [rsp+AB0h] [rbp+9B0h]
  __int64 v295; // [rsp+AB8h] [rbp+9B8h]
  int *v296; // [rsp+AC0h] [rbp+9C0h]
  __int64 v297; // [rsp+AC8h] [rbp+9C8h]
  __int64 *v298; // [rsp+AD0h] [rbp+9D0h]
  __int64 v299; // [rsp+AD8h] [rbp+9D8h]
  int *v300; // [rsp+AE0h] [rbp+9E0h]
  __int64 v301; // [rsp+AE8h] [rbp+9E8h]
  int *v302; // [rsp+AF0h] [rbp+9F0h]
  __int64 v303; // [rsp+AF8h] [rbp+9F8h]
  int *v304; // [rsp+B00h] [rbp+A00h]
  __int64 v305; // [rsp+B08h] [rbp+A08h]
  int *v306; // [rsp+B10h] [rbp+A10h]
  __int64 v307; // [rsp+B18h] [rbp+A18h]
  __int64 *v308; // [rsp+B20h] [rbp+A20h]
  __int64 v309; // [rsp+B28h] [rbp+A28h]
  __int64 *v310; // [rsp+B30h] [rbp+A30h]
  __int64 v311; // [rsp+B38h] [rbp+A38h]
  __int64 *v312; // [rsp+B40h] [rbp+A40h]
  __int64 v313; // [rsp+B48h] [rbp+A48h]
  __int64 *v314; // [rsp+B50h] [rbp+A50h]
  __int64 v315; // [rsp+B58h] [rbp+A58h]
  __int64 *v316; // [rsp+B60h] [rbp+A60h]
  __int64 v317; // [rsp+B68h] [rbp+A68h]
  __int64 *v318; // [rsp+B70h] [rbp+A70h]
  __int64 v319; // [rsp+B78h] [rbp+A78h]
  char v320[32]; // [rsp+B80h] [rbp+A80h] BYREF
  _QWORD *v321; // [rsp+BA0h] [rbp+AA0h]
  __int64 v322; // [rsp+BA8h] [rbp+AA8h]
  _QWORD *v323; // [rsp+BB0h] [rbp+AB0h]
  __int64 v324; // [rsp+BB8h] [rbp+AB8h]
  const GUID **v325; // [rsp+BC0h] [rbp+AC0h]
  __int64 v326; // [rsp+BC8h] [rbp+AC8h]
  int *v327; // [rsp+BD0h] [rbp+AD0h]
  __int64 v328; // [rsp+BD8h] [rbp+AD8h]
  int *v329; // [rsp+BE0h] [rbp+AE0h]
  __int64 v330; // [rsp+BE8h] [rbp+AE8h]
  int *v331; // [rsp+BF0h] [rbp+AF0h]
  __int64 v332; // [rsp+BF8h] [rbp+AF8h]
  int *v333; // [rsp+C00h] [rbp+B00h]
  __int64 v334; // [rsp+C08h] [rbp+B08h]
  int *v335; // [rsp+C10h] [rbp+B10h]
  __int64 v336; // [rsp+C18h] [rbp+B18h]
  int *v337; // [rsp+C20h] [rbp+B20h]
  __int64 v338; // [rsp+C28h] [rbp+B28h]
  int *v339; // [rsp+C30h] [rbp+B30h]
  __int64 v340; // [rsp+C38h] [rbp+B38h]

  v2 = -1LL;
  v147 = a2;
  v128 = -1LL;
  v3 = a2;
  v114 = -1LL;
  v124 = -1LL;
  v116 = -1LL;
  v4 = a2[5];
  v132 = -1LL;
  v118 = -1LL;
  v126 = -1LL;
  v120 = -1LL;
  v130 = -1LL;
  AttributeListSize = -1LL;
  v111 = -1LL;
  v113 = -1LL;
  v115 = -1LL;
  v117 = -1LL;
  v109 = -1LL;
  v121 = -1LL;
  v123 = -1LL;
  v125 = -1LL;
  v127 = -1LL;
  v129 = -1LL;
  v131 = -1LL;
  if ( v4 )
  {
    v2 = *(_QWORD *)(v4 + 32);
    v128 = v2;
  }
  v5 = a2[6];
  if ( v5 )
    v114 = *(_QWORD *)(v5 + 32);
  v6 = a2[7];
  if ( v6 )
    v124 = *(_QWORD *)(v6 + 32);
  v7 = a2[8];
  if ( v7 )
    v116 = *(_QWORD *)(v7 + 32);
  v8 = a2[9];
  if ( v8 )
    v132 = *(_QWORD *)(v8 + 32);
  v9 = a2[10];
  if ( v9 )
    v118 = *(_QWORD *)(v9 + 32);
  v10 = a2[11];
  if ( v10 )
    v126 = *(_QWORD *)(v10 + 32);
  v11 = a2[12];
  if ( v11 )
    v120 = *(_QWORD *)(v11 + 32);
  v12 = a2[13];
  if ( v12 )
    v130 = *(_QWORD *)(v12 + 32);
  v13 = v3[14];
  if ( v13 )
    v111 = *(_QWORD *)(v13 + 32);
  v14 = v3[15];
  if ( v14 )
    v113 = *(_QWORD *)(v14 + 32);
  v15 = v3[16];
  if ( v15 )
    v115 = *(_QWORD *)(v15 + 32);
  v16 = v3[17];
  if ( v16 )
    v117 = *(_QWORD *)(v16 + 32);
  v17 = v3[18];
  if ( v17 )
    v109 = *(_QWORD *)(v17 + 32);
  v18 = v3[19];
  if ( v18 )
    v121 = *(_QWORD *)(v18 + 32);
  v19 = v3[20];
  if ( v19 )
    v123 = *(_QWORD *)(v19 + 32);
  v20 = v3[21];
  if ( v20 )
    v125 = *(_QWORD *)(v20 + 32);
  v21 = v3[22];
  if ( v21 )
    v127 = *(_QWORD *)(v21 + 32);
  v22 = v3[23];
  if ( v22 )
    v129 = *(_QWORD *)(v22 + 32);
  v23 = v3[24];
  if ( v23 )
    v131 = *(_QWORD *)(v23 + 32);
  if ( v12 )
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v12 + 168));
  memset(&v108[1], 0, 0x68uLL);
  memset(v189, 0, 0x1D8uLL);
  v24 = *(_QWORD *)&v108[25];
  v25 = *(_QWORD *)&v108[23];
  v26 = *(_QWORD *)&v108[21];
  v27 = *(_QWORD *)&v108[19];
  if ( NtfsNumberProcessors )
  {
    v28 = (_QWORD *)(v3[102] + 472LL);
    v29 = *(_QWORD *)&v108[15];
    v30 = *(_QWORD *)&v108[13];
    v31 = *(_QWORD *)&v108[11];
    v32 = *(_QWORD *)&v108[9];
    v33 = *(_QWORD *)&v108[7];
    v83 = v189[53];
    v85 = v189[52];
    v84 = v189[51];
    v74 = v189[50];
    v80 = v189[46];
    v72 = v189[45];
    v71 = HIDWORD(v189[44]);
    v76 = v189[44];
    v34 = v189[56];
    v73 = v189[43];
    v75 = v189[0];
    v35 = *(_QWORD *)&v108[3];
    v77 = (unsigned int)NtfsNumberProcessors;
    v36 = *(_QWORD *)&v108[17];
    v81 = v189[55];
    for ( i = v189[54]; ; i = v104 )
    {
      v38 = v28[8] + i;
      v33 += *(v28 - 56);
      v32 += *(v28 - 55);
      v31 += *(v28 - 54);
      v30 += *(v28 - 53);
      v29 += *(v28 - 52);
      v36 += *(v28 - 51);
      v34 += v28[10];
      v27 += *(v28 - 50);
      v26 += *(v28 - 49);
      v25 += *(v28 - 48);
      v24 += *(v28 - 47);
      v79 = *(v28 - 58) + v35;
      *(_QWORD *)&v108[3] = v79;
      *(_QWORD *)&v108[5] += *(v28 - 57);
      v75 += *((_DWORD *)v28 - 92);
      LODWORD(v189[0]) = v75;
      v73 += *((_DWORD *)v28 - 6);
      LODWORD(v189[43]) = v73;
      v39 = *v28 + v80;
      v28 += 72;
      v80 = v39;
      v189[46] = v39;
      v76 += *((_DWORD *)v28 - 148);
      LODWORD(v189[44]) = v76;
      v71 += *((_DWORD *)v28 - 147);
      HIDWORD(v189[44]) = v71;
      v72 += *((_DWORD *)v28 - 146);
      LODWORD(v189[45]) = v72;
      v74 += *((_DWORD *)v28 - 136);
      LODWORD(v189[50]) = v74;
      v84 += *(v28 - 67);
      v189[51] = v84;
      v85 += *(v28 - 66);
      v189[52] = v85;
      v40 = *(v28 - 65) + v83;
      v104 = v38;
      v189[54] = v38;
      v41 = *(v28 - 63) + v81;
      v42 = v77-- == 1;
      v83 = v40;
      v189[53] = v40;
      v35 = v79;
      v81 = v41;
      v189[55] = v41;
      *(_QWORD *)&v108[7] = v33;
      *(_QWORD *)&v108[9] = v32;
      *(_QWORD *)&v108[11] = v31;
      *(_QWORD *)&v108[13] = v30;
      *(_QWORD *)&v108[15] = v29;
      *(_QWORD *)&v108[17] = v36;
      v189[56] = v34;
      if ( v42 )
        break;
    }
    v3 = v147;
    v82 = v34;
    v2 = v128;
    *(_QWORD *)&v108[25] = v24;
    *(_QWORD *)&v108[23] = v25;
    *(_QWORD *)&v108[21] = v26;
    *(_QWORD *)&v108[19] = v27;
    v78 = v33;
    v119 = v32;
    v122 = v31;
    v133 = v30;
    v112 = v29;
    v86 = v36;
  }
  else
  {
    v86 = *(_QWORD *)&v108[17];
    v133 = *(_QWORD *)&v108[13];
    v119 = *(_QWORD *)&v108[9];
    v79 = *(_QWORD *)&v108[3];
    v82 = v189[56];
    v81 = v189[55];
    v83 = v189[53];
    v85 = v189[52];
    v84 = v189[51];
    v74 = v189[50];
    v80 = v189[46];
    v72 = v189[45];
    v112 = *(_QWORD *)&v108[15];
    v71 = HIDWORD(v189[44]);
    v122 = *(_QWORD *)&v108[11];
    v76 = v189[44];
    v78 = *(_QWORD *)&v108[7];
    v73 = v189[43];
    v75 = v189[0];
    v104 = v189[54];
  }
  KeQueryTimeIncrement();
  v43 = v24 - v3[1085];
  v178 = v79 - v3[1074];
  v44 = v27 - v3[1082];
  v179 = v78 - v3[1076];
  v180 = v119 - v3[1077];
  v181 = v122 - v3[1078];
  v45 = v26 - v3[1083];
  v46 = v25 - v3[1084];
  v182 = v133 - v3[1079];
  v183 = v112 - v3[1080];
  v184 = v86 - v3[1081];
  v47 = v3 + 1086;
  v188 = v43;
  v190 = v75 - *((_DWORD *)v3 + 2172);
  v191 = v73 - *((_DWORD *)v3 + 2258);
  v195 = v80 - v3[1132];
  v192 = v76 - *((_DWORD *)v3 + 2260);
  v193 = v71 - *((_DWORD *)v3 + 2261);
  v194 = v72 - *((_DWORD *)v3 + 2262);
  v196 = v74 - *((_DWORD *)v3 + 2272);
  v197 = v84 - v3[1137];
  v198 = v85 - v3[1138];
  v199 = v83 - v3[1139];
  v200 = v104 - v3[1140];
  v201 = v81 - v3[1141];
  v202 = v82 - v3[1142];
  v185 = v44;
  v186 = v45;
  v187 = v46;
  _InterlockedExchange((volatile __int32 *)v3 + 1766, 0);
  if ( dword_1C0070050 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
  {
    v89 = TelemetryData;
    v159 = v3[35];
    v137 = v3[36];
    v91 = *((_DWORD *)v3 + 1112);
    v93 = *((_DWORD *)v3 + 1731);
    v95 = *((_DWORD *)v3 + 1730);
    v97 = *((_DWORD *)v3 + 1);
    v99 = *((_DWORD *)v3 + 6);
    v102 = *((_DWORD *)v3 + 2144);
    v139 = v114;
    v161 = v124;
    v141 = v116;
    v175 = v132;
    v143 = v118;
    v163 = v126;
    v145 = v120;
    v173 = v130;
    v134 = AttributeListSize;
    v165 = v111;
    v149 = v113;
    v177 = v115;
    v151 = v117;
    v167 = v109;
    v153 = v121;
    v176 = v123;
    v155 = v125;
    v169 = v127;
    v157 = v129;
    v174 = v131;
    v106 = dword_1C0071368;
    v135 = v178;
    v136 = v179;
    v138 = v180;
    v140 = v181;
    v142 = v182;
    v144 = v183;
    v146 = v184;
    v148 = v185;
    v150 = v186;
    v172 = v48;
    v171 = v2;
    v152 = v187;
    v154 = v188;
    v108[0] = v190;
    v101 = v191;
    v156 = v195;
    v107 = v192;
    v90 = v193;
    v87 = v194;
    v92 = v196;
    v158 = v197;
    v160 = v198;
    v162 = v199;
    v164 = v200;
    v166 = v201;
    v168 = v202;
    v204 = v3 + 975;
    v206 = v3 + 1057;
    v208 = &v89;
    v210 = &v172;
    v212 = &v159;
    v214 = &v137;
    v216 = &v91;
    v218 = &v93;
    v220 = &v95;
    v222 = &v97;
    v224 = &v99;
    v226 = &v102;
    v228 = &v171;
    v230 = &v139;
    v232 = &v161;
    v234 = &v141;
    v236 = &v175;
    v205 = 16LL;
    v207 = 8LL;
    v209 = 4LL;
    v211 = 8LL;
    v213 = 8LL;
    v215 = 8LL;
    v217 = 4LL;
    v219 = 4LL;
    v221 = 4LL;
    v223 = 4LL;
    v225 = 4LL;
    v227 = 4LL;
    v229 = 8LL;
    v231 = 8LL;
    v233 = 8LL;
    v235 = 8LL;
    v237 = 8LL;
    v238 = &v143;
    v240 = &v163;
    v242 = &v145;
    v244 = &v173;
    v246 = &v134;
    v248 = &v165;
    v250 = &v149;
    v252 = &v177;
    v254 = &v151;
    v256 = &v167;
    v258 = &v153;
    v260 = &v176;
    v262 = &v155;
    v264 = &v169;
    v266 = &v157;
    v268 = &v174;
    v270 = &v106;
    v272 = &v135;
    v274 = &v136;
    v276 = &v138;
    v278 = &v140;
    v280 = &v142;
    v282 = &v144;
    v284 = &v146;
    v286 = &v148;
    v288 = &v150;
    v290 = &v152;
    v239 = 8LL;
    v241 = 8LL;
    v243 = 8LL;
    v245 = 8LL;
    v247 = 8LL;
    v249 = 8LL;
    v251 = 8LL;
    v253 = 8LL;
    v255 = 8LL;
    v257 = 8LL;
    v259 = 8LL;
    v261 = 8LL;
    v263 = 8LL;
    v265 = 8LL;
    v267 = 8LL;
    v269 = 8LL;
    v271 = 4LL;
    v273 = 8LL;
    v275 = 8LL;
    v277 = 8LL;
    v279 = 8LL;
    v281 = 8LL;
    v283 = 8LL;
    v285 = 8LL;
    v287 = 8LL;
    v289 = 8LL;
    v291 = 8LL;
    v292 = &v154;
    v294 = v108;
    v296 = &v101;
    v298 = &v156;
    v300 = &v107;
    v302 = &v90;
    v304 = &v87;
    v306 = &v92;
    v308 = &v158;
    v310 = &v160;
    v312 = &v162;
    v314 = &v164;
    v316 = &v166;
    v318 = &v168;
    v293 = 8LL;
    v295 = 4LL;
    v297 = 4LL;
    v299 = 8LL;
    v301 = 4LL;
    v303 = 4LL;
    v305 = 4LL;
    v307 = 4LL;
    v309 = 8LL;
    v311 = 8LL;
    v313 = 8LL;
    v315 = 8LL;
    v317 = 8LL;
    v319 = 8LL;
    TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C005116C, v48, v49, 0x3Cu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v50 = v189;
  v51 = *(_OWORD *)&v108[5];
  v52 = 3LL;
  *(_OWORD *)(v3 + 1073) = *(_OWORD *)&v108[1];
  v53 = *(_OWORD *)&v108[9];
  *(_OWORD *)(v3 + 1075) = v51;
  v54 = *(_OWORD *)&v108[13];
  *(_OWORD *)(v3 + 1077) = v53;
  v55 = *(_OWORD *)&v108[17];
  *(_OWORD *)(v3 + 1079) = v54;
  v56 = *(_OWORD *)&v108[21];
  *(_OWORD *)(v3 + 1081) = v55;
  *(_QWORD *)&v55 = *(_QWORD *)&v108[25];
  *(_OWORD *)(v3 + 1083) = v56;
  v3[1085] = v55;
  do
  {
    v57 = v50[1];
    *v47 = *v50;
    v58 = v50[2];
    v47[1] = v57;
    v59 = v50[3];
    v47[2] = v58;
    v60 = v50[4];
    v47[3] = v59;
    v61 = v50[5];
    v47[4] = v60;
    v62 = v50[6];
    v47[5] = v61;
    v63 = v50[7];
    v50 += 8;
    v47[6] = v62;
    v47 += 8;
    *(v47 - 1) = v63;
    --v52;
  }
  while ( v52 );
  v64 = v50[1];
  *v47 = *v50;
  v65 = v50[2];
  v47[1] = v64;
  v66 = v50[3];
  v47[2] = v65;
  v67 = v50[4];
  result = *((_QWORD *)v50 + 10);
  v47[3] = v66;
  v47[4] = v67;
  *((_QWORD *)v47 + 10) = result;
  dword_1C0071368 = 0;
  if ( v3[1058] > v3[1059]
    || *((_DWORD *)v3 + 2120)
    || *((_DWORD *)v3 + 2121)
    || *((_DWORD *)v3 + 2122)
    || *((_DWORD *)v3 + 2123)
    || *((_DWORD *)v3 + 2124)
    || *((_DWORD *)v3 + 2125)
    || *((_DWORD *)v3 + 2126) )
  {
    if ( dword_1C0070050 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
      {
        v100 = *((_DWORD *)v3 + 2120);
        v94 = *((_DWORD *)v3 + 2121);
        v105 = *((_DWORD *)v3 + 2122);
        v96 = *((_DWORD *)v3 + 2123);
        v103 = *((_DWORD *)v3 + 2124);
        v98 = *((_DWORD *)v3 + 2125);
        v88 = *((_DWORD *)v3 + 2126);
        v321 = v3 + 975;
        v323 = v3 + 1057;
        v325 = &v170;
        v327 = &v100;
        v329 = &v94;
        v331 = &v105;
        v333 = &v96;
        v335 = &v103;
        v337 = &v98;
        v339 = &v88;
        v170 = v69;
        v322 = 16LL;
        v324 = 8LL;
        v326 = 8LL;
        v328 = 4LL;
        v330 = 4LL;
        v332 = 4LL;
        v334 = 4LL;
        v336 = 4LL;
        v338 = 4LL;
        v340 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C00510B0, v69, v70, 0xCu, (EVENT_DATA_DESCRIPTOR *)v320);
      }
    }
    result = v3[1058];
    v3[1059] = result;
    v3[1060] = 0LL;
    v3[1061] = 0LL;
    v3[1062] = 0LL;
    *((_DWORD *)v3 + 2126) = 0;
  }
  return result;
}
