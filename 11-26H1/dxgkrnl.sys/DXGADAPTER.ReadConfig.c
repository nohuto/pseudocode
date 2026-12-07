/*
 * XREFs of ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 */

void __fastcall DXGADAPTER::ReadConfig(DXGADAPTER *this, struct _DXGK_ADAPTER_CAPS *a2)
{
  int v4; // ebx
  bool v5; // zf
  bool v6; // al
  bool v7; // al
  bool v8; // al
  bool v9; // al
  bool v10; // al
  bool v11; // al
  bool v12; // al
  char v13; // al
  bool v14; // al
  char v15; // al
  bool v16; // cf
  int v17; // eax
  bool v18; // al
  bool v19; // al
  bool v20; // al
  bool v21; // al
  char v22; // al
  int v23; // edx
  char v24; // r8
  int v25; // r9d
  char v26; // al
  char v27; // al
  _DWORD *v28; // rcx
  char v29; // al
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  int v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch] BYREF
  int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+74h] [rbp-8Ch] BYREF
  int v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+7Ch] [rbp-84h] BYREF
  int v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch] BYREF
  int v52; // [rsp+88h] [rbp-78h] BYREF
  int v53; // [rsp+8Ch] [rbp-74h] BYREF
  int v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  int v56; // [rsp+98h] [rbp-68h] BYREF
  int v57; // [rsp+9Ch] [rbp-64h] BYREF
  int v58; // [rsp+A0h] [rbp-60h] BYREF
  int v59; // [rsp+A4h] [rbp-5Ch] BYREF
  int v60; // [rsp+A8h] [rbp-58h] BYREF
  int v61; // [rsp+ACh] [rbp-54h] BYREF
  int v62; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B4h] [rbp-4Ch] BYREF
  int v64; // [rsp+B8h] [rbp-48h] BYREF
  int v65; // [rsp+BCh] [rbp-44h] BYREF
  int v66; // [rsp+C0h] [rbp-40h] BYREF
  int v67; // [rsp+C4h] [rbp-3Ch] BYREF
  int v68; // [rsp+C8h] [rbp-38h] BYREF
  int v69; // [rsp+CCh] [rbp-34h] BYREF
  int v70; // [rsp+D0h] [rbp-30h] BYREF
  int v71; // [rsp+D4h] [rbp-2Ch] BYREF
  int v72; // [rsp+D8h] [rbp-28h] BYREF
  int v73; // [rsp+DCh] [rbp-24h] BYREF
  int v74; // [rsp+E0h] [rbp-20h] BYREF
  int v75; // [rsp+E4h] [rbp-1Ch] BYREF
  int v76; // [rsp+E8h] [rbp-18h] BYREF
  int v77; // [rsp+ECh] [rbp-14h] BYREF
  int v78; // [rsp+F0h] [rbp-10h] BYREF
  int v79; // [rsp+F4h] [rbp-Ch] BYREF
  int v80; // [rsp+F8h] [rbp-8h] BYREF
  int v81; // [rsp+FCh] [rbp-4h] BYREF
  int v82; // [rsp+100h] [rbp+0h] BYREF
  int v83; // [rsp+104h] [rbp+4h] BYREF
  int v84; // [rsp+108h] [rbp+8h] BYREF
  int v85; // [rsp+10Ch] [rbp+Ch] BYREF
  int v86; // [rsp+110h] [rbp+10h] BYREF
  int v87; // [rsp+114h] [rbp+14h] BYREF
  int v88; // [rsp+118h] [rbp+18h] BYREF
  int v89; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v90; // [rsp+120h] [rbp+20h] BYREF
  int v91; // [rsp+124h] [rbp+24h] BYREF
  int v92; // [rsp+128h] [rbp+28h] BYREF
  int v93; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v94; // [rsp+130h] [rbp+30h] BYREF
  int v95; // [rsp+134h] [rbp+34h] BYREF
  int v96; // [rsp+138h] [rbp+38h] BYREF
  int v97; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v98; // [rsp+140h] [rbp+40h] BYREF
  int v99; // [rsp+144h] [rbp+44h] BYREF
  int v100; // [rsp+148h] [rbp+48h] BYREF
  int v101; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v102; // [rsp+150h] [rbp+50h] BYREF
  int v103; // [rsp+154h] [rbp+54h] BYREF
  int v104; // [rsp+158h] [rbp+58h] BYREF
  int v105; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v106; // [rsp+160h] [rbp+60h] BYREF
  int v107; // [rsp+164h] [rbp+64h] BYREF
  int v108; // [rsp+168h] [rbp+68h] BYREF
  int v109; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v110; // [rsp+170h] [rbp+70h] BYREF
  int v111; // [rsp+174h] [rbp+74h] BYREF
  int v112; // [rsp+178h] [rbp+78h] BYREF
  int v113; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v114; // [rsp+180h] [rbp+80h] BYREF
  int v115; // [rsp+184h] [rbp+84h] BYREF
  int v116; // [rsp+188h] [rbp+88h] BYREF
  int v117; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v118; // [rsp+190h] [rbp+90h] BYREF
  int v119; // [rsp+194h] [rbp+94h] BYREF
  int v120; // [rsp+198h] [rbp+98h] BYREF
  int v121; // [rsp+19Ch] [rbp+9Ch] BYREF
  __int64 v122; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v123; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v124; // [rsp+1B0h] [rbp+B0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v126; // [rsp+1F8h] [rbp+F8h]
  int v127; // [rsp+200h] [rbp+100h]
  const wchar_t *v128; // [rsp+208h] [rbp+108h]
  int *v129; // [rsp+210h] [rbp+110h]
  int v130; // [rsp+218h] [rbp+118h]
  int *v131; // [rsp+220h] [rbp+120h]
  int v132; // [rsp+228h] [rbp+128h]
  __int64 v133; // [rsp+230h] [rbp+130h]
  int v134; // [rsp+238h] [rbp+138h]
  const wchar_t *v135; // [rsp+240h] [rbp+140h]
  int *v136; // [rsp+248h] [rbp+148h]
  int v137; // [rsp+250h] [rbp+150h]
  int *v138; // [rsp+258h] [rbp+158h]
  int v139; // [rsp+260h] [rbp+160h]
  __int64 v140; // [rsp+268h] [rbp+168h]
  int v141; // [rsp+270h] [rbp+170h]
  const wchar_t *v142; // [rsp+278h] [rbp+178h]
  __int64 *v143; // [rsp+280h] [rbp+180h]
  int v144; // [rsp+288h] [rbp+188h]
  __int64 *v145; // [rsp+290h] [rbp+190h]
  int v146; // [rsp+298h] [rbp+198h]
  __int64 v147; // [rsp+2A0h] [rbp+1A0h]
  int v148; // [rsp+2A8h] [rbp+1A8h]
  const wchar_t *v149; // [rsp+2B0h] [rbp+1B0h]
  int *v150; // [rsp+2B8h] [rbp+1B8h]
  int v151; // [rsp+2C0h] [rbp+1C0h]
  int *v152; // [rsp+2C8h] [rbp+1C8h]
  int v153; // [rsp+2D0h] [rbp+1D0h]
  __int64 v154; // [rsp+2D8h] [rbp+1D8h]
  int v155; // [rsp+2E0h] [rbp+1E0h]
  const wchar_t *v156; // [rsp+2E8h] [rbp+1E8h]
  int *v157; // [rsp+2F0h] [rbp+1F0h]
  int v158; // [rsp+2F8h] [rbp+1F8h]
  int *v159; // [rsp+300h] [rbp+200h]
  int v160; // [rsp+308h] [rbp+208h]
  __int64 v161; // [rsp+310h] [rbp+210h]
  int v162; // [rsp+318h] [rbp+218h]
  const wchar_t *v163; // [rsp+320h] [rbp+220h]
  int *v164; // [rsp+328h] [rbp+228h]
  int v165; // [rsp+330h] [rbp+230h]
  int *v166; // [rsp+338h] [rbp+238h]
  int v167; // [rsp+340h] [rbp+240h]
  __int64 v168; // [rsp+348h] [rbp+248h]
  int v169; // [rsp+350h] [rbp+250h]
  const wchar_t *v170; // [rsp+358h] [rbp+258h]
  int *v171; // [rsp+360h] [rbp+260h]
  int v172; // [rsp+368h] [rbp+268h]
  int *v173; // [rsp+370h] [rbp+270h]
  int v174; // [rsp+378h] [rbp+278h]
  __int64 v175; // [rsp+380h] [rbp+280h]
  int v176; // [rsp+388h] [rbp+288h]
  const wchar_t *v177; // [rsp+390h] [rbp+290h]
  int *v178; // [rsp+398h] [rbp+298h]
  int v179; // [rsp+3A0h] [rbp+2A0h]
  int *v180; // [rsp+3A8h] [rbp+2A8h]
  int v181; // [rsp+3B0h] [rbp+2B0h]
  __int64 v182; // [rsp+3B8h] [rbp+2B8h]
  int v183; // [rsp+3C0h] [rbp+2C0h]
  const wchar_t *v184; // [rsp+3C8h] [rbp+2C8h]
  int *v185; // [rsp+3D0h] [rbp+2D0h]
  int v186; // [rsp+3D8h] [rbp+2D8h]
  int *v187; // [rsp+3E0h] [rbp+2E0h]
  int v188; // [rsp+3E8h] [rbp+2E8h]
  __int64 v189; // [rsp+3F0h] [rbp+2F0h]
  int v190; // [rsp+3F8h] [rbp+2F8h]
  const wchar_t *v191; // [rsp+400h] [rbp+300h]
  int *v192; // [rsp+408h] [rbp+308h]
  int v193; // [rsp+410h] [rbp+310h]
  int *v194; // [rsp+418h] [rbp+318h]
  int v195; // [rsp+420h] [rbp+320h]
  __int64 v196; // [rsp+428h] [rbp+328h]
  int v197; // [rsp+430h] [rbp+330h]
  const wchar_t *v198; // [rsp+438h] [rbp+338h]
  int *v199; // [rsp+440h] [rbp+340h]
  int v200; // [rsp+448h] [rbp+348h]
  int *v201; // [rsp+450h] [rbp+350h]
  int v202; // [rsp+458h] [rbp+358h]
  __int64 v203; // [rsp+460h] [rbp+360h]
  int v204; // [rsp+468h] [rbp+368h]
  const wchar_t *v205; // [rsp+470h] [rbp+370h]
  int *v206; // [rsp+478h] [rbp+378h]
  int v207; // [rsp+480h] [rbp+380h]
  int *v208; // [rsp+488h] [rbp+388h]
  int v209; // [rsp+490h] [rbp+390h]
  __int64 v210; // [rsp+498h] [rbp+398h]
  int v211; // [rsp+4A0h] [rbp+3A0h]
  const wchar_t *v212; // [rsp+4A8h] [rbp+3A8h]
  int *v213; // [rsp+4B0h] [rbp+3B0h]
  int v214; // [rsp+4B8h] [rbp+3B8h]
  int *v215; // [rsp+4C0h] [rbp+3C0h]
  int v216; // [rsp+4C8h] [rbp+3C8h]
  __int64 v217; // [rsp+4D0h] [rbp+3D0h]
  int v218; // [rsp+4D8h] [rbp+3D8h]
  const wchar_t *v219; // [rsp+4E0h] [rbp+3E0h]
  int *v220; // [rsp+4E8h] [rbp+3E8h]
  int v221; // [rsp+4F0h] [rbp+3F0h]
  int *v222; // [rsp+4F8h] [rbp+3F8h]
  int v223; // [rsp+500h] [rbp+400h]
  __int64 v224; // [rsp+508h] [rbp+408h]
  int v225; // [rsp+510h] [rbp+410h]
  const wchar_t *v226; // [rsp+518h] [rbp+418h]
  int *v227; // [rsp+520h] [rbp+420h]
  int v228; // [rsp+528h] [rbp+428h]
  int *v229; // [rsp+530h] [rbp+430h]
  int v230; // [rsp+538h] [rbp+438h]
  __int64 v231; // [rsp+540h] [rbp+440h]
  int v232; // [rsp+548h] [rbp+448h]
  const wchar_t *v233; // [rsp+550h] [rbp+450h]
  int *v234; // [rsp+558h] [rbp+458h]
  int v235; // [rsp+560h] [rbp+460h]
  int *v236; // [rsp+568h] [rbp+468h]
  int v237; // [rsp+570h] [rbp+470h]
  __int64 v238; // [rsp+578h] [rbp+478h]
  int v239; // [rsp+580h] [rbp+480h]
  const wchar_t *v240; // [rsp+588h] [rbp+488h]
  int *v241; // [rsp+590h] [rbp+490h]
  int v242; // [rsp+598h] [rbp+498h]
  int *v243; // [rsp+5A0h] [rbp+4A0h]
  int v244; // [rsp+5A8h] [rbp+4A8h]
  __int64 v245; // [rsp+5B0h] [rbp+4B0h]
  int v246; // [rsp+5B8h] [rbp+4B8h]
  const wchar_t *v247; // [rsp+5C0h] [rbp+4C0h]
  int *v248; // [rsp+5C8h] [rbp+4C8h]
  int v249; // [rsp+5D0h] [rbp+4D0h]
  int *v250; // [rsp+5D8h] [rbp+4D8h]
  int v251; // [rsp+5E0h] [rbp+4E0h]
  __int64 v252; // [rsp+5E8h] [rbp+4E8h]
  int v253; // [rsp+5F0h] [rbp+4F0h]
  const wchar_t *v254; // [rsp+5F8h] [rbp+4F8h]
  int *v255; // [rsp+600h] [rbp+500h]
  int v256; // [rsp+608h] [rbp+508h]
  int *v257; // [rsp+610h] [rbp+510h]
  int v258; // [rsp+618h] [rbp+518h]
  __int64 v259; // [rsp+620h] [rbp+520h]
  int v260; // [rsp+628h] [rbp+528h]
  const wchar_t *v261; // [rsp+630h] [rbp+530h]
  int *v262; // [rsp+638h] [rbp+538h]
  int v263; // [rsp+640h] [rbp+540h]
  int *v264; // [rsp+648h] [rbp+548h]
  int v265; // [rsp+650h] [rbp+550h]
  __int64 v266; // [rsp+658h] [rbp+558h]
  int v267; // [rsp+660h] [rbp+560h]
  const wchar_t *v268; // [rsp+668h] [rbp+568h]
  int *v269; // [rsp+670h] [rbp+570h]
  int v270; // [rsp+678h] [rbp+578h]
  int *v271; // [rsp+680h] [rbp+580h]
  int v272; // [rsp+688h] [rbp+588h]
  __int64 v273; // [rsp+690h] [rbp+590h]
  int v274; // [rsp+698h] [rbp+598h]
  const wchar_t *v275; // [rsp+6A0h] [rbp+5A0h]
  int *v276; // [rsp+6A8h] [rbp+5A8h]
  int v277; // [rsp+6B0h] [rbp+5B0h]
  int *v278; // [rsp+6B8h] [rbp+5B8h]
  int v279; // [rsp+6C0h] [rbp+5C0h]
  __int64 v280; // [rsp+6C8h] [rbp+5C8h]
  int v281; // [rsp+6D0h] [rbp+5D0h]
  const wchar_t *v282; // [rsp+6D8h] [rbp+5D8h]
  int *v283; // [rsp+6E0h] [rbp+5E0h]
  int v284; // [rsp+6E8h] [rbp+5E8h]
  int *v285; // [rsp+6F0h] [rbp+5F0h]
  int v286; // [rsp+6F8h] [rbp+5F8h]
  __int64 v287; // [rsp+700h] [rbp+600h]
  int v288; // [rsp+708h] [rbp+608h]
  const wchar_t *v289; // [rsp+710h] [rbp+610h]
  int *v290; // [rsp+718h] [rbp+618h]
  int v291; // [rsp+720h] [rbp+620h]
  int *v292; // [rsp+728h] [rbp+628h]
  int v293; // [rsp+730h] [rbp+630h]
  __int64 v294; // [rsp+738h] [rbp+638h]
  int v295; // [rsp+740h] [rbp+640h]
  const wchar_t *v296; // [rsp+748h] [rbp+648h]
  int *v297; // [rsp+750h] [rbp+650h]
  int v298; // [rsp+758h] [rbp+658h]
  int *v299; // [rsp+760h] [rbp+660h]
  int v300; // [rsp+768h] [rbp+668h]
  __int64 v301; // [rsp+770h] [rbp+670h]
  int v302; // [rsp+778h] [rbp+678h]
  const wchar_t *v303; // [rsp+780h] [rbp+680h]
  int *v304; // [rsp+788h] [rbp+688h]
  int v305; // [rsp+790h] [rbp+690h]
  int *v306; // [rsp+798h] [rbp+698h]
  int v307; // [rsp+7A0h] [rbp+6A0h]
  __int64 v308; // [rsp+7A8h] [rbp+6A8h]
  int v309; // [rsp+7B0h] [rbp+6B0h]
  const wchar_t *v310; // [rsp+7B8h] [rbp+6B8h]
  int *v311; // [rsp+7C0h] [rbp+6C0h]
  int v312; // [rsp+7C8h] [rbp+6C8h]
  int *v313; // [rsp+7D0h] [rbp+6D0h]
  int v314; // [rsp+7D8h] [rbp+6D8h]
  __int64 v315; // [rsp+7E0h] [rbp+6E0h]
  int v316; // [rsp+7E8h] [rbp+6E8h]
  const wchar_t *v317; // [rsp+7F0h] [rbp+6F0h]
  int *v318; // [rsp+7F8h] [rbp+6F8h]
  int v319; // [rsp+800h] [rbp+700h]
  int *v320; // [rsp+808h] [rbp+708h]
  int v321; // [rsp+810h] [rbp+710h]
  __int64 v322; // [rsp+818h] [rbp+718h]
  int v323; // [rsp+820h] [rbp+720h]
  const wchar_t *v324; // [rsp+828h] [rbp+728h]
  int *v325; // [rsp+830h] [rbp+730h]
  int v326; // [rsp+838h] [rbp+738h]
  int *v327; // [rsp+840h] [rbp+740h]
  int v328; // [rsp+848h] [rbp+748h]
  __int64 v329; // [rsp+850h] [rbp+750h]
  int v330; // [rsp+858h] [rbp+758h]
  const wchar_t *v331; // [rsp+860h] [rbp+760h]
  int *v332; // [rsp+868h] [rbp+768h]
  int v333; // [rsp+870h] [rbp+770h]
  int *v334; // [rsp+878h] [rbp+778h]
  int v335; // [rsp+880h] [rbp+780h]
  __int64 v336; // [rsp+888h] [rbp+788h]
  int v337; // [rsp+890h] [rbp+790h]
  const wchar_t *v338; // [rsp+898h] [rbp+798h]
  int *v339; // [rsp+8A0h] [rbp+7A0h]
  int v340; // [rsp+8A8h] [rbp+7A8h]
  int *v341; // [rsp+8B0h] [rbp+7B0h]
  int v342; // [rsp+8B8h] [rbp+7B8h]
  __int64 v343; // [rsp+8C0h] [rbp+7C0h]
  int v344; // [rsp+8C8h] [rbp+7C8h]
  const wchar_t *v345; // [rsp+8D0h] [rbp+7D0h]
  int *v346; // [rsp+8D8h] [rbp+7D8h]
  int v347; // [rsp+8E0h] [rbp+7E0h]
  int *v348; // [rsp+8E8h] [rbp+7E8h]
  int v349; // [rsp+8F0h] [rbp+7F0h]
  __int64 v350; // [rsp+8F8h] [rbp+7F8h]
  int v351; // [rsp+900h] [rbp+800h]
  const wchar_t *v352; // [rsp+908h] [rbp+808h]
  unsigned int *v353; // [rsp+910h] [rbp+810h]
  int v354; // [rsp+918h] [rbp+818h]
  int *v355; // [rsp+920h] [rbp+820h]
  int v356; // [rsp+928h] [rbp+828h]
  __int64 v357; // [rsp+930h] [rbp+830h]
  int v358; // [rsp+938h] [rbp+838h]
  const wchar_t *v359; // [rsp+940h] [rbp+840h]
  int *v360; // [rsp+948h] [rbp+848h]
  int v361; // [rsp+950h] [rbp+850h]
  int *v362; // [rsp+958h] [rbp+858h]
  int v363; // [rsp+960h] [rbp+860h]
  __int64 v364; // [rsp+968h] [rbp+868h]
  int v365; // [rsp+970h] [rbp+870h]
  const wchar_t *v366; // [rsp+978h] [rbp+878h]
  int *v367; // [rsp+980h] [rbp+880h]
  int v368; // [rsp+988h] [rbp+888h]
  int *v369; // [rsp+990h] [rbp+890h]
  int v370; // [rsp+998h] [rbp+898h]
  __int64 v371; // [rsp+9A0h] [rbp+8A0h]
  int v372; // [rsp+9A8h] [rbp+8A8h]
  const wchar_t *v373; // [rsp+9B0h] [rbp+8B0h]
  int *v374; // [rsp+9B8h] [rbp+8B8h]
  int v375; // [rsp+9C0h] [rbp+8C0h]
  int *v376; // [rsp+9C8h] [rbp+8C8h]
  int v377; // [rsp+9D0h] [rbp+8D0h]
  __int64 v378; // [rsp+9D8h] [rbp+8D8h]
  int v379; // [rsp+9E0h] [rbp+8E0h]
  const wchar_t *v380; // [rsp+9E8h] [rbp+8E8h]
  int *v381; // [rsp+9F0h] [rbp+8F0h]
  int v382; // [rsp+9F8h] [rbp+8F8h]
  int *v383; // [rsp+A00h] [rbp+900h]
  int v384; // [rsp+A08h] [rbp+908h]
  __int64 v385; // [rsp+A10h] [rbp+910h]
  int v386; // [rsp+A18h] [rbp+918h]
  const wchar_t *v387; // [rsp+A20h] [rbp+920h]
  int *v388; // [rsp+A28h] [rbp+928h]
  int v389; // [rsp+A30h] [rbp+930h]
  int *v390; // [rsp+A38h] [rbp+938h]
  int v391; // [rsp+A40h] [rbp+940h]
  __int64 v392; // [rsp+A48h] [rbp+948h]
  int v393; // [rsp+A50h] [rbp+950h]
  const wchar_t *v394; // [rsp+A58h] [rbp+958h]
  int *v395; // [rsp+A60h] [rbp+960h]
  int v396; // [rsp+A68h] [rbp+968h]
  int *v397; // [rsp+A70h] [rbp+970h]
  int v398; // [rsp+A78h] [rbp+978h]
  __int64 v399; // [rsp+A80h] [rbp+980h]
  int v400; // [rsp+A88h] [rbp+988h]
  const wchar_t *v401; // [rsp+A90h] [rbp+990h]
  int *v402; // [rsp+A98h] [rbp+998h]
  int v403; // [rsp+AA0h] [rbp+9A0h]
  int *v404; // [rsp+AA8h] [rbp+9A8h]
  int v405; // [rsp+AB0h] [rbp+9B0h]
  __int64 v406; // [rsp+AB8h] [rbp+9B8h]
  int v407; // [rsp+AC0h] [rbp+9C0h]
  const wchar_t *v408; // [rsp+AC8h] [rbp+9C8h]
  int *v409; // [rsp+AD0h] [rbp+9D0h]
  int v410; // [rsp+AD8h] [rbp+9D8h]
  int *v411; // [rsp+AE0h] [rbp+9E0h]
  int v412; // [rsp+AE8h] [rbp+9E8h]
  __int64 v413; // [rsp+AF0h] [rbp+9F0h]
  int v414; // [rsp+AF8h] [rbp+9F8h]
  const wchar_t *v415; // [rsp+B00h] [rbp+A00h]
  int *v416; // [rsp+B08h] [rbp+A08h]
  int v417; // [rsp+B10h] [rbp+A10h]
  int *v418; // [rsp+B18h] [rbp+A18h]
  int v419; // [rsp+B20h] [rbp+A20h]
  __int64 v420; // [rsp+B28h] [rbp+A28h]
  int v421; // [rsp+B30h] [rbp+A30h]
  const wchar_t *v422; // [rsp+B38h] [rbp+A38h]
  int *v423; // [rsp+B40h] [rbp+A40h]
  int v424; // [rsp+B48h] [rbp+A48h]
  int *v425; // [rsp+B50h] [rbp+A50h]
  int v426; // [rsp+B58h] [rbp+A58h]
  __int64 v427; // [rsp+B60h] [rbp+A60h]
  int v428; // [rsp+B68h] [rbp+A68h]
  const wchar_t *v429; // [rsp+B70h] [rbp+A70h]
  int *v430; // [rsp+B78h] [rbp+A78h]
  int v431; // [rsp+B80h] [rbp+A80h]
  int *v432; // [rsp+B88h] [rbp+A88h]
  int v433; // [rsp+B90h] [rbp+A90h]
  __int64 v434; // [rsp+B98h] [rbp+A98h]
  int v435; // [rsp+BA0h] [rbp+AA0h]
  const wchar_t *v436; // [rsp+BA8h] [rbp+AA8h]
  int *v437; // [rsp+BB0h] [rbp+AB0h]
  int v438; // [rsp+BB8h] [rbp+AB8h]
  int *v439; // [rsp+BC0h] [rbp+AC0h]
  int v440; // [rsp+BC8h] [rbp+AC8h]
  __int64 v441; // [rsp+BD0h] [rbp+AD0h]
  int v442; // [rsp+BD8h] [rbp+AD8h]
  const wchar_t *v443; // [rsp+BE0h] [rbp+AE0h]
  int *v444; // [rsp+BE8h] [rbp+AE8h]
  int v445; // [rsp+BF0h] [rbp+AF0h]
  int *v446; // [rsp+BF8h] [rbp+AF8h]
  int v447; // [rsp+C00h] [rbp+B00h]
  __int64 v448; // [rsp+C08h] [rbp+B08h]
  int v449; // [rsp+C10h] [rbp+B10h]
  const wchar_t *v450; // [rsp+C18h] [rbp+B18h]
  int *v451; // [rsp+C20h] [rbp+B20h]
  int v452; // [rsp+C28h] [rbp+B28h]
  int *v453; // [rsp+C30h] [rbp+B30h]
  int v454; // [rsp+C38h] [rbp+B38h]
  __int64 v455; // [rsp+C40h] [rbp+B40h]
  int v456; // [rsp+C48h] [rbp+B48h]
  const wchar_t *v457; // [rsp+C50h] [rbp+B50h]
  int *v458; // [rsp+C58h] [rbp+B58h]
  int v459; // [rsp+C60h] [rbp+B60h]
  int *v460; // [rsp+C68h] [rbp+B68h]
  int v461; // [rsp+C70h] [rbp+B70h]
  __int64 v462; // [rsp+C78h] [rbp+B78h]
  int v463; // [rsp+C80h] [rbp+B80h]
  __int64 v464; // [rsp+C88h] [rbp+B88h]
  __int128 v465; // [rsp+C90h] [rbp+B90h]
  __int128 v466; // [rsp+CA0h] [rbp+BA0h]

  v123 = 16LL;
  v76 = 0;
  v122 = 1395864371LL;
  v124 = 1395864371LL;
  v65 = 0;
  v77 = 0;
  v82 = 7000;
  v44 = 7000;
  v108 = 30000;
  v52 = 30000;
  v109 = 5000;
  v53 = 5000;
  v110 = 500;
  v66 = 0;
  v81 = 0;
  v67 = 0;
  v79 = 0;
  v38 = 0;
  v33 = 0;
  v32 = 0;
  v34 = 0;
  v30 = 0;
  v78 = 1;
  v36 = 1;
  v80 = 0;
  v37 = 0;
  v83 = 0;
  v39 = 0;
  v84 = 0;
  v40 = 0;
  v85 = 0;
  v41 = 0;
  v86 = 0;
  v42 = 0;
  v87 = 0;
  v43 = 0;
  v88 = 1;
  v45 = 1;
  v89 = 0;
  v73 = 0;
  v90 = 0;
  v46 = 0;
  v92 = 0;
  v47 = 0;
  v91 = 0;
  v48 = 0;
  v93 = 0;
  v74 = 0;
  v94 = 1;
  v68 = 1;
  v95 = 0;
  v69 = 0;
  v97 = 0;
  v96 = 0;
  v98 = 0;
  v71 = 0;
  v100 = 0;
  v99 = 0;
  v101 = 0;
  v72 = 0;
  v102 = 0;
  v70 = 0;
  v103 = 0;
  v49 = 0;
  v104 = 0;
  v50 = 0;
  v105 = 0;
  v75 = 0;
  v106 = 1;
  v31 = 1;
  v107 = 0;
  v51 = 0;
  v54 = 500;
  v111 = 0;
  v55 = 0;
  v112 = 0;
  QueryTable.Name = L"ForceDirectFlip";
  v64 = 0;
  QueryTable.EntryContext = &v65;
  QueryTable.DefaultData = &v76;
  v128 = L"DisableOverlays";
  v129 = &v66;
  v131 = &v77;
  v135 = L"EnableOfferReclaimOnDriver";
  v136 = &v36;
  v138 = &v78;
  v142 = L"LeanMemoryLimit";
  v143 = &v123;
  v145 = &v122;
  v149 = L"ForceEnableDxgMms2";
  v150 = &v38;
  v152 = &v79;
  v156 = L"ContextNoPatchMode";
  v113 = 2;
  v56 = 2;
  v114 = 1;
  v57 = 1;
  v115 = 0;
  v58 = 0;
  v116 = 0;
  v59 = 0;
  v117 = 1;
  v60 = 1;
  v118 = 1;
  v61 = 1;
  v119 = 1;
  v62 = 1;
  v120 = 1;
  v63 = 1;
  v121 = 0;
  v35 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v126 = 0LL;
  v127 = 288;
  v130 = 67108868;
  v132 = 4;
  v133 = 0LL;
  v134 = 288;
  v137 = 67108868;
  v139 = 4;
  v140 = 0LL;
  v141 = 288;
  v144 = 184549387;
  v146 = 8;
  v147 = 0LL;
  v148 = 288;
  v151 = 67108868;
  v153 = 4;
  v154 = 0LL;
  v155 = 288;
  v158 = 67108868;
  v157 = &v37;
  v160 = 4;
  v159 = &v80;
  v161 = 0LL;
  v164 = &v32;
  v166 = &v33;
  v171 = &v30;
  v173 = &v34;
  v177 = L"Force32BitFences";
  v178 = &v67;
  v180 = &v81;
  v184 = L"InitialPagingQueueFenceValue";
  v185 = &v44;
  v187 = &v82;
  v191 = L"ForceInitPagingProcessVaSpace";
  v192 = &v39;
  v194 = &v83;
  v198 = L"DisableGdiContextGpuVa";
  v199 = &v40;
  v201 = &v84;
  v205 = L"DisablePagingContextGpuVa";
  v206 = &v41;
  v208 = &v85;
  v212 = L"DisableMonitoredFenceGpuVa";
  v162 = 288;
  v163 = L"ForceToMapGpuVa";
  v165 = 67108868;
  v167 = 4;
  v168 = 0LL;
  v169 = 288;
  v170 = L"ForceAccessedPhysically";
  v172 = 67108868;
  v174 = 4;
  v175 = 0LL;
  v176 = 288;
  v179 = 67108868;
  v181 = 4;
  v182 = 0LL;
  v183 = 288;
  v186 = 67108868;
  v188 = 4;
  v189 = 0LL;
  v190 = 288;
  v193 = 67108868;
  v195 = 4;
  v196 = 0LL;
  v197 = 288;
  v200 = 67108868;
  v202 = 4;
  v203 = 0LL;
  v204 = 288;
  v207 = 67108868;
  v209 = 4;
  v210 = 0LL;
  v211 = 288;
  v213 = &v42;
  v215 = &v86;
  v219 = L"ForceExplicitResidencyNotification";
  v220 = &v43;
  v222 = &v87;
  v227 = &v32;
  v229 = &v33;
  v234 = &v30;
  v236 = &v34;
  v240 = L"DriverManagesResidencyOverride";
  v241 = &v45;
  v243 = &v88;
  v247 = L"GdiPhysicalAdapterIndex";
  v248 = &v73;
  v250 = &v89;
  v254 = L"ForceReplicateGdiContent";
  v255 = &v46;
  v257 = &v90;
  v261 = L"EnableTimedCalls";
  v262 = &v48;
  v264 = &v91;
  v268 = L"CreateGdiPrimaryOnSlaveGpu";
  v269 = &v47;
  v214 = 67108868;
  v216 = 4;
  v217 = 0LL;
  v218 = 288;
  v221 = 67108868;
  v223 = 4;
  v224 = 0LL;
  v225 = 288;
  v226 = L"ForceToMapGpuVa";
  v228 = 67108868;
  v230 = 4;
  v231 = 0LL;
  v232 = 288;
  v233 = L"ForceAccessedPhysically";
  v235 = 67108868;
  v237 = 4;
  v238 = 0LL;
  v239 = 288;
  v242 = 67108868;
  v244 = 4;
  v245 = 0LL;
  v246 = 288;
  v249 = 67108868;
  v251 = 4;
  v252 = 0LL;
  v253 = 288;
  v256 = 67108868;
  v258 = 4;
  v259 = 0LL;
  v260 = 288;
  v263 = 67108868;
  v265 = 4;
  v266 = 0LL;
  v267 = 288;
  v270 = 67108868;
  v271 = &v92;
  v275 = L"ForceSurpriseRemovalSupport";
  v276 = &v74;
  v278 = &v93;
  v282 = L"EnableDecodeMPO";
  v283 = &v68;
  v285 = &v94;
  v289 = L"DisableBadDriverCheckForHwProtection";
  v290 = &v69;
  v292 = &v95;
  v296 = L"ForceSecondaryMPOSupport";
  v297 = &v96;
  v299 = &v97;
  v303 = L"ForceSecondaryIFlipSupport";
  v304 = &v71;
  v306 = &v98;
  v310 = L"EnablePanelFitterSupport";
  v311 = &v99;
  v313 = &v100;
  v317 = L"EnableMultiPlaneOverlay3DDIs";
  v318 = &v72;
  v320 = &v101;
  v324 = L"DisableSecondaryIFlipSupport";
  v325 = &v70;
  v327 = &v102;
  v272 = 4;
  v273 = 0LL;
  v274 = 288;
  v277 = 67108868;
  v279 = 4;
  v280 = 0LL;
  v281 = 288;
  v284 = 67108868;
  v286 = 4;
  v287 = 0LL;
  v288 = 288;
  v291 = 67108868;
  v293 = 4;
  v294 = 0LL;
  v295 = 288;
  v298 = 67108868;
  v300 = 4;
  v301 = 0LL;
  v302 = 288;
  v305 = 67108868;
  v307 = 4;
  v308 = 0LL;
  v309 = 288;
  v312 = 67108868;
  v314 = 4;
  v315 = 0LL;
  v316 = 288;
  v319 = 67108868;
  v321 = 4;
  v322 = 0LL;
  v323 = 288;
  v326 = 67108868;
  v328 = 4;
  v331 = L"EnableWDDM23Synchronization";
  v332 = &v49;
  v334 = &v103;
  v338 = L"IoMmuFlags";
  v339 = &v50;
  v341 = &v104;
  v345 = L"DisableMultiSourceMPOCheck";
  v346 = &v75;
  v348 = &v105;
  v352 = L"DriverStoreCopyMode";
  v353 = &v31;
  v355 = &v106;
  v359 = L"ForceVariableRefresh";
  v360 = &v51;
  v362 = &v107;
  v366 = L"DeadlockTimeout";
  v367 = &v52;
  v369 = &v108;
  v373 = L"DeadlockPulse";
  v374 = &v53;
  v376 = &v109;
  v380 = L"DeadlockPulseTolerance";
  v381 = &v54;
  v383 = &v110;
  v329 = 0LL;
  v330 = 288;
  v333 = 67108868;
  v335 = 4;
  v336 = 0LL;
  v337 = 288;
  v340 = 67108868;
  v342 = 4;
  v343 = 0LL;
  v344 = 288;
  v347 = 67108868;
  v349 = 4;
  v350 = 0LL;
  v351 = 288;
  v354 = 67108868;
  v356 = 4;
  v357 = 0LL;
  v358 = 288;
  v361 = 67108868;
  v363 = 4;
  v364 = 0LL;
  v365 = 288;
  v368 = 67108868;
  v370 = 4;
  v371 = 0LL;
  v372 = 288;
  v375 = 67108868;
  v377 = 4;
  v378 = 0LL;
  v379 = 288;
  v382 = 67108868;
  v384 = 4;
  v385 = 0LL;
  v387 = L"DisableIndependentVidPnVSync";
  v388 = &v55;
  v390 = &v111;
  v394 = L"NumVirtualFunctions";
  v395 = &v64;
  v397 = &v112;
  v401 = L"CrtcPhaseFrames";
  v402 = &v56;
  v404 = &v113;
  v408 = L"EnableFbrValidation";
  v409 = &v57;
  v411 = &v114;
  v415 = L"DisableBoostedVSyncVirtualization";
  v416 = &v58;
  v418 = &v115;
  v422 = L"EnableBasicRenderGpuPv";
  v423 = &v59;
  v425 = &v116;
  v429 = L"KnownProcessBoostMode";
  v430 = &v60;
  v432 = &v117;
  v436 = L"SmallQuantumMode";
  v437 = &v61;
  v439 = &v118;
  v386 = 288;
  v389 = 67108868;
  v391 = 4;
  v392 = 0LL;
  v393 = 288;
  v396 = 67108868;
  v398 = 4;
  v399 = 0LL;
  v400 = 288;
  v403 = 67108868;
  v405 = 4;
  v406 = 0LL;
  v407 = 288;
  v410 = 67108868;
  v412 = 4;
  v413 = 0LL;
  v414 = 288;
  v417 = 67108868;
  v419 = 4;
  v420 = 0LL;
  v421 = 288;
  v424 = 67108868;
  v426 = 4;
  v427 = 0LL;
  v428 = 288;
  v431 = 67108868;
  v433 = 4;
  v434 = 0LL;
  v435 = 288;
  v438 = 67108868;
  v440 = 4;
  v441 = 0LL;
  v445 = 67108868;
  v447 = 4;
  v443 = L"HighPriorityCompletionMode";
  v452 = 67108868;
  v444 = &v62;
  v454 = 4;
  v446 = &v119;
  v450 = L"GpuPriorityChangeMode";
  v451 = &v63;
  v453 = &v120;
  v457 = L"FaultAndStallValidation";
  v458 = &v35;
  v459 = 67108868;
  v461 = 4;
  v460 = &v121;
  v442 = 288;
  v448 = 0LL;
  v449 = 288;
  v455 = 0LL;
  v456 = 288;
  v462 = 0LL;
  v463 = 0;
  v464 = 0LL;
  v465 = 0LL;
  v466 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v4 = v35;
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 64) = v4;
  v5 = v38 == 0;
  *((_BYTE *)this + 3133) = v36 != 0;
  *((_DWORD *)this + 786) = v37;
  *((_QWORD *)this + 392) = v124;
  v6 = !v5;
  v5 = v30 == 0;
  *((_BYTE *)this + 3148) = v6;
  v7 = !v5;
  v5 = v39 == 0;
  *((_BYTE *)this + 3149) = v7;
  v8 = !v5;
  v5 = v40 == 0;
  *((_BYTE *)this + 3151) = v8;
  v9 = !v5;
  v5 = v41 == 0;
  *((_BYTE *)this + 3152) = v9;
  v10 = !v5;
  v5 = v42 == 0;
  *((_BYTE *)this + 3153) = v10;
  v11 = !v5;
  v5 = v43 == 0;
  *((_BYTE *)this + 3154) = v11;
  v12 = !v5;
  v5 = v45 == 0;
  *((_BYTE *)this + 3150) = v12;
  *((_DWORD *)this + 801) = v44;
  *((_BYTE *)this + 3155) = !v5;
  if ( v46 || (v13 = 0, (*((_DWORD *)this + 645) & 0x100) != 0) )
  {
    v13 = 1;
  }
  v5 = v47 == 0;
  *((_BYTE *)this + 3134) = v13;
  v14 = !v5;
  v5 = v48 == 0;
  *((_BYTE *)this + 3135) = v14;
  DXGADAPTER::Config = !v5 | DXGADAPTER::Config & 0xFE;
  if ( !v49 || (v15 = 1, *((int *)this + 712) < 8704) )
  {
    v15 = 0;
  }
  v16 = v31 < 2;
  *((_BYTE *)this + 3164) = v15;
  *((_DWORD *)this + 793) = v50;
  v17 = 2;
  if ( v16 )
  {
    v17 = v31;
  }
  v5 = v51 == 0;
  *((_DWORD *)this + 794) = v17;
  v18 = !v5;
  v5 = v55 == 0;
  *((_BYTE *)this + 3180) = v18;
  *((_DWORD *)this + 1254) = v52;
  *((_DWORD *)this + 1255) = v53;
  *((_DWORD *)this + 1256) = v54;
  v19 = !v5;
  v5 = v57 == 0;
  *((_BYTE *)this + 3332) = v19;
  *((_DWORD *)this + 1132) = v56;
  v20 = !v5;
  v5 = v58 == 0;
  *((_BYTE *)this + 3181) = v20;
  v21 = !v5;
  v5 = g_OSTestSigningEnabled == 0;
  *((_BYTE *)this + 3182) = v21;
  if ( v5 || (v22 = 1, !v59) )
  {
    v22 = 0;
  }
  *((_BYTE *)this + 3183) = v22;
  *((_DWORD *)this + 797) = v60;
  *((_DWORD *)this + 798) = v61;
  *((_DWORD *)this + 799) = v62;
  *((_DWORD *)this + 800) = v63;
  if ( v64 )
  {
    *((_DWORD *)this + 1228) = v64;
  }
  if ( v65 )
  {
    *((_BYTE *)this + 3051) = 1;
  }
  if ( v66 )
  {
    *((_BYTE *)this + 3052) = 0;
  }
  if ( v67 )
  {
    *((_DWORD *)this + 644) |= 0x20u;
  }
  if ( *((_BYTE *)this + 3052) )
  {
    if ( *((_BYTE *)this + 3130) )
    {
      *((_DWORD *)this + 764) = 2;
    }
  }
  else
  {
    *((_DWORD *)this + 764) = 1;
  }
  if ( *((int *)this + 712) < 4608 )
  {
    *((_BYTE *)this + 3133) = 0;
  }
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    *((_BYTE *)this + 3155) = 0;
  }
  if ( !v68 || (v26 = 1, !v24) )
  {
    v26 = 0;
  }
  v5 = v69 == 0;
  *((_BYTE *)this + 3156) = v26;
  *((_BYTE *)this + 3159) = 0;
  *((_BYTE *)this + 3157) = !v5;
  if ( !v70 && (*((_DWORD *)this + 643) & 0x10) != 0 )
  {
    if ( v23 < 8448 )
    {
      if ( v23 >= 0x2000 )
      {
        *((_BYTE *)this + 3159) = v71 != 0;
      }
    }
    else
    {
      *((_BYTE *)this + 3159) = 1;
    }
  }
  v5 = *((_QWORD *)this + 80) == 0LL;
  *((_BYTE *)this + 3161) = 0;
  *((_BYTE *)this + 3168) = !v5;
  v27 = 0;
  if ( *((_QWORD *)this + 129) )
  {
    if ( v23 >= v25 || v23 >= 8448 && ((*((_DWORD *)this + 111) & 0x200) != 0 || v72) )
    {
      v27 = 1;
    }
    *((_BYTE *)this + 3161) = v27;
  }
  if ( v24 && !v27 && !*((_QWORD *)this + 109) && !*((_QWORD *)this + 125) )
  {
    *((_BYTE *)this + 3052) = 0;
  }
  *((_BYTE *)this + 3162) = 0;
  if ( v27 && v23 >= v25 && (*((_QWORD *)this + 153) || *((_QWORD *)this + 154)) )
  {
    *((_BYTE *)this + 3162) = 1;
    v28 = (_DWORD *)((char *)this + 3084);
  }
  else
  {
    v28 = (_DWORD *)((char *)this + 3084);
    if ( !v27 )
    {
LABEL_56:
      *v28 = 1;
      goto LABEL_57;
    }
  }
  if ( !*v28 )
  {
    goto LABEL_56;
  }
LABEL_57:
  *((_BYTE *)this + 3160) = v27;
  if ( !v27 || (v29 = 1, !*((_BYTE *)this + 3052)) )
  {
    v29 = 0;
  }
  *((_BYTE *)this + 3158) = v29;
  if ( *((_DWORD *)this + 74) > 1u )
  {
    *((_DWORD *)this + 815) = v73;
  }
  if ( v74 )
  {
    *(_BYTE *)a2 |= 0x10u;
  }
  *((_BYTE *)this + 3163) = v75 != 0;
}
