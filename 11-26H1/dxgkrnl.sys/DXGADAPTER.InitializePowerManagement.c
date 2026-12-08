/*
 * XREFs of ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?InitializePowerManagement@ADAPTER_DISPLAY@@QEAAJXZ
 *     ?InitializePowerManagement@ADAPTER_RENDER@@QEAAJXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     DpiEnablePowerManagement
 *     DpiGetPnpRegistryKeyName
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGADAPTER::InitializePowerManagement(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  bool v4; // cc
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  unsigned int v9; // r12d
  bool v10; // zf
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int NumDifferentPhysicalAdapters; // r15d
  __int64 v14; // rax
  DXGADAPTER *v15; // rcx
  __int64 v16; // r8
  int AdapterInfo; // eax
  SIZE_T v19; // rax
  PVOID v20; // rax
  const wchar_t *v21; // r9
  PO_FX_DEVICE_V1 *v22; // rax
  PO_FX_DEVICE_V1 *v23; // r14
  unsigned int v24; // ebx
  char *v25; // rdx
  char *v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // eax
  __int64 v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rbx
  int v35; // eax
  __int16 v36; // dx
  int v37; // ecx
  __int64 v38; // rsi
  __int64 v39; // rbx
  unsigned int v40; // eax
  const wchar_t *v41; // r9
  int v42; // eax
  void *v43; // rcx
  char *v44; // r9
  __int64 v45; // r11
  unsigned int jj; // r8d
  unsigned int v47; // r10d
  unsigned int v48; // ecx
  unsigned __int64 v49; // r10
  unsigned __int64 v50; // rcx
  int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // rax
  SIZE_T v54; // rax
  PVOID v55; // rax
  unsigned int v56; // edx
  __int64 i; // r8
  __int64 v58; // r10
  __int64 v59; // r9
  unsigned int v60; // edx
  __int64 j; // rax
  __int64 v62; // rbx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rsi
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // rcx
  unsigned int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rax
  void *v74; // rcx
  unsigned int k; // edx
  unsigned int *v76; // r8
  __int64 v77; // r9
  unsigned int m; // ecx
  __int64 v79; // rsi
  unsigned int v80; // r10d
  __int64 v81; // r15
  __int64 v82; // rbx
  __int64 v83; // rbx
  __int64 v84; // rbx
  ADAPTER_RENDER *v85; // rcx
  int v86; // eax
  ADAPTER_DISPLAY *v87; // rcx
  int v88; // eax
  __int64 v89; // r15
  const wchar_t *v90; // r9
  POHANDLE *v91; // r15
  NTSTATUS v92; // eax
  unsigned __int64 TimeIncrement; // r9
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  unsigned __int64 v97; // rtt
  __int64 v98; // rdx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rax
  unsigned __int64 v108; // rtt
  __int64 v109; // rax
  unsigned __int64 v110; // rtt
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  unsigned __int64 v114; // rtt
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rax
  unsigned int v132; // esi
  char *v133; // r9
  char *v134; // r8
  __int64 v135; // rbx
  char *v136; // rdx
  int v137; // ecx
  int v138; // ecx
  int v139; // ecx
  int v140; // ecx
  int v141; // ecx
  int v142; // ecx
  DXGADAPTER *v143; // rcx
  unsigned int v144; // edx
  ULONGLONG v145; // r8
  char **v146; // rax
  __int64 v147; // rax
  char **v148; // rax
  unsigned __int64 v149; // rdx
  unsigned int v150; // r9d
  unsigned int n; // r8d
  unsigned __int64 v152; // rax
  unsigned int ii; // ecx
  unsigned int v154; // edx
  ULONGLONG v155; // r8
  __int64 v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rbx
  NTSTATUS v159; // eax
  int v160; // eax
  POHANDLE v161; // rcx
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  char v163; // [rsp+50h] [rbp-B0h]
  int v164; // [rsp+54h] [rbp-ACh] BYREF
  int v165; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v166; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v167; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v168; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v169; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v170; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v171; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v172; // [rsp+7Ch] [rbp-84h] BYREF
  int v173; // [rsp+80h] [rbp-80h] BYREF
  int v174; // [rsp+84h] [rbp-7Ch]
  unsigned int v175; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v176; // [rsp+8Ch] [rbp-74h] BYREF
  void *v177; // [rsp+90h] [rbp-70h] BYREF
  int v178; // [rsp+98h] [rbp-68h] BYREF
  int v179; // [rsp+9Ch] [rbp-64h] BYREF
  int v180; // [rsp+A0h] [rbp-60h] BYREF
  int v181; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v182; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v183; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int v184; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v185; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v186; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v187; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v188; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v189; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v190; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v191; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v192; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v193; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v194; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v195; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v196; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v197; // [rsp+E4h] [rbp-1Ch] BYREF
  int v198; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v199; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v200; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v201; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v202; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v203; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v204; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v205; // [rsp+104h] [rbp+4h] BYREF
  unsigned int v206; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v207; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v208; // [rsp+110h] [rbp+10h] BYREF
  int v209; // [rsp+114h] [rbp+14h] BYREF
  int v210; // [rsp+118h] [rbp+18h] BYREF
  int v211; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v212; // [rsp+120h] [rbp+20h] BYREF
  int v213; // [rsp+124h] [rbp+24h] BYREF
  int v214; // [rsp+128h] [rbp+28h] BYREF
  int v215; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v216; // [rsp+130h] [rbp+30h] BYREF
  int v217; // [rsp+134h] [rbp+34h] BYREF
  int v218; // [rsp+138h] [rbp+38h] BYREF
  int v219; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v220; // [rsp+140h] [rbp+40h] BYREF
  int v221; // [rsp+144h] [rbp+44h] BYREF
  int v222; // [rsp+148h] [rbp+48h] BYREF
  int v223; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v224; // [rsp+150h] [rbp+50h] BYREF
  int v225; // [rsp+154h] [rbp+54h] BYREF
  int v226; // [rsp+158h] [rbp+58h] BYREF
  int v227; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v228; // [rsp+160h] [rbp+60h] BYREF
  int v229; // [rsp+164h] [rbp+64h] BYREF
  int v230; // [rsp+168h] [rbp+68h] BYREF
  int v231; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v232; // [rsp+170h] [rbp+70h] BYREF
  int v233; // [rsp+174h] [rbp+74h] BYREF
  int v234; // [rsp+178h] [rbp+78h] BYREF
  int v235; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v236; // [rsp+180h] [rbp+80h] BYREF
  int v237; // [rsp+184h] [rbp+84h] BYREF
  int v238; // [rsp+188h] [rbp+88h] BYREF
  int v239; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v240; // [rsp+190h] [rbp+90h] BYREF
  int v241; // [rsp+194h] [rbp+94h] BYREF
  int v242; // [rsp+198h] [rbp+98h] BYREF
  int v243; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v244; // [rsp+1A0h] [rbp+A0h] BYREF
  int v245; // [rsp+1A4h] [rbp+A4h] BYREF
  int v246; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v247; // [rsp+1ACh] [rbp+ACh]
  int v248; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v249; // [rsp+1B8h] [rbp+B8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v251; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v252; // [rsp+220h] [rbp+120h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+230h] [rbp+130h] BYREF
  __int64 v254; // [rsp+268h] [rbp+168h]
  int v255; // [rsp+270h] [rbp+170h]
  __int64 v256; // [rsp+278h] [rbp+178h]
  __int128 v257; // [rsp+280h] [rbp+180h]
  __int128 v258; // [rsp+290h] [rbp+190h]
  _RTL_QUERY_REGISTRY_TABLE v259; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v260; // [rsp+2D8h] [rbp+1D8h]
  int v261; // [rsp+2E0h] [rbp+1E0h]
  const wchar_t *v262; // [rsp+2E8h] [rbp+1E8h]
  int *v263; // [rsp+2F0h] [rbp+1F0h]
  int v264; // [rsp+2F8h] [rbp+1F8h]
  int *v265; // [rsp+300h] [rbp+200h]
  int v266; // [rsp+308h] [rbp+208h]
  __int64 v267; // [rsp+310h] [rbp+210h]
  int v268; // [rsp+318h] [rbp+218h]
  const wchar_t *v269; // [rsp+320h] [rbp+220h]
  unsigned int *v270; // [rsp+328h] [rbp+228h]
  int v271; // [rsp+330h] [rbp+230h]
  int *v272; // [rsp+338h] [rbp+238h]
  int v273; // [rsp+340h] [rbp+240h]
  __int64 v274; // [rsp+348h] [rbp+248h]
  int v275; // [rsp+350h] [rbp+250h]
  const wchar_t *v276; // [rsp+358h] [rbp+258h]
  unsigned int *v277; // [rsp+360h] [rbp+260h]
  int v278; // [rsp+368h] [rbp+268h]
  int *v279; // [rsp+370h] [rbp+270h]
  int v280; // [rsp+378h] [rbp+278h]
  __int64 v281; // [rsp+380h] [rbp+280h]
  int v282; // [rsp+388h] [rbp+288h]
  const wchar_t *v283; // [rsp+390h] [rbp+290h]
  unsigned int *v284; // [rsp+398h] [rbp+298h]
  int v285; // [rsp+3A0h] [rbp+2A0h]
  int *v286; // [rsp+3A8h] [rbp+2A8h]
  int v287; // [rsp+3B0h] [rbp+2B0h]
  __int64 v288; // [rsp+3B8h] [rbp+2B8h]
  int v289; // [rsp+3C0h] [rbp+2C0h]
  const wchar_t *v290; // [rsp+3C8h] [rbp+2C8h]
  unsigned int *v291; // [rsp+3D0h] [rbp+2D0h]
  int v292; // [rsp+3D8h] [rbp+2D8h]
  int *v293; // [rsp+3E0h] [rbp+2E0h]
  int v294; // [rsp+3E8h] [rbp+2E8h]
  __int64 v295; // [rsp+3F0h] [rbp+2F0h]
  int v296; // [rsp+3F8h] [rbp+2F8h]
  const wchar_t *v297; // [rsp+400h] [rbp+300h]
  unsigned int *v298; // [rsp+408h] [rbp+308h]
  int v299; // [rsp+410h] [rbp+310h]
  int *v300; // [rsp+418h] [rbp+318h]
  int v301; // [rsp+420h] [rbp+320h]
  __int64 v302; // [rsp+428h] [rbp+328h]
  int v303; // [rsp+430h] [rbp+330h]
  const wchar_t *v304; // [rsp+438h] [rbp+338h]
  unsigned int *v305; // [rsp+440h] [rbp+340h]
  int v306; // [rsp+448h] [rbp+348h]
  int *v307; // [rsp+450h] [rbp+350h]
  int v308; // [rsp+458h] [rbp+358h]
  __int64 v309; // [rsp+460h] [rbp+360h]
  int v310; // [rsp+468h] [rbp+368h]
  const wchar_t *v311; // [rsp+470h] [rbp+370h]
  unsigned int *v312; // [rsp+478h] [rbp+378h]
  int v313; // [rsp+480h] [rbp+380h]
  int *v314; // [rsp+488h] [rbp+388h]
  int v315; // [rsp+490h] [rbp+390h]
  __int64 v316; // [rsp+498h] [rbp+398h]
  int v317; // [rsp+4A0h] [rbp+3A0h]
  const wchar_t *v318; // [rsp+4A8h] [rbp+3A8h]
  unsigned int *v319; // [rsp+4B0h] [rbp+3B0h]
  int v320; // [rsp+4B8h] [rbp+3B8h]
  int *v321; // [rsp+4C0h] [rbp+3C0h]
  int v322; // [rsp+4C8h] [rbp+3C8h]
  __int64 v323; // [rsp+4D0h] [rbp+3D0h]
  int v324; // [rsp+4D8h] [rbp+3D8h]
  const wchar_t *v325; // [rsp+4E0h] [rbp+3E0h]
  int *v326; // [rsp+4E8h] [rbp+3E8h]
  int v327; // [rsp+4F0h] [rbp+3F0h]
  int *v328; // [rsp+4F8h] [rbp+3F8h]
  int v329; // [rsp+500h] [rbp+400h]
  __int64 v330; // [rsp+508h] [rbp+408h]
  int v331; // [rsp+510h] [rbp+410h]
  const wchar_t *v332; // [rsp+518h] [rbp+418h]
  unsigned int *v333; // [rsp+520h] [rbp+420h]
  int v334; // [rsp+528h] [rbp+428h]
  int *v335; // [rsp+530h] [rbp+430h]
  int v336; // [rsp+538h] [rbp+438h]
  __int64 v337; // [rsp+540h] [rbp+440h]
  int v338; // [rsp+548h] [rbp+448h]
  const wchar_t *v339; // [rsp+550h] [rbp+450h]
  int *v340; // [rsp+558h] [rbp+458h]
  int v341; // [rsp+560h] [rbp+460h]
  int *v342; // [rsp+568h] [rbp+468h]
  int v343; // [rsp+570h] [rbp+470h]
  __int64 v344; // [rsp+578h] [rbp+478h]
  int v345; // [rsp+580h] [rbp+480h]
  const wchar_t *v346; // [rsp+588h] [rbp+488h]
  unsigned int *v347; // [rsp+590h] [rbp+490h]
  int v348; // [rsp+598h] [rbp+498h]
  int *v349; // [rsp+5A0h] [rbp+4A0h]
  int v350; // [rsp+5A8h] [rbp+4A8h]
  __int64 v351; // [rsp+5B0h] [rbp+4B0h]
  int v352; // [rsp+5B8h] [rbp+4B8h]
  const wchar_t *v353; // [rsp+5C0h] [rbp+4C0h]
  unsigned int *v354; // [rsp+5C8h] [rbp+4C8h]
  int v355; // [rsp+5D0h] [rbp+4D0h]
  int *v356; // [rsp+5D8h] [rbp+4D8h]
  int v357; // [rsp+5E0h] [rbp+4E0h]
  __int64 v358; // [rsp+5E8h] [rbp+4E8h]
  int v359; // [rsp+5F0h] [rbp+4F0h]
  const wchar_t *v360; // [rsp+5F8h] [rbp+4F8h]
  unsigned int *v361; // [rsp+600h] [rbp+500h]
  int v362; // [rsp+608h] [rbp+508h]
  int *v363; // [rsp+610h] [rbp+510h]
  int v364; // [rsp+618h] [rbp+518h]
  __int64 v365; // [rsp+620h] [rbp+520h]
  int v366; // [rsp+628h] [rbp+528h]
  const wchar_t *v367; // [rsp+630h] [rbp+530h]
  unsigned int *v368; // [rsp+638h] [rbp+538h]
  int v369; // [rsp+640h] [rbp+540h]
  int *v370; // [rsp+648h] [rbp+548h]
  int v371; // [rsp+650h] [rbp+550h]
  __int64 v372; // [rsp+658h] [rbp+558h]
  int v373; // [rsp+660h] [rbp+560h]
  const wchar_t *v374; // [rsp+668h] [rbp+568h]
  unsigned int *v375; // [rsp+670h] [rbp+570h]
  int v376; // [rsp+678h] [rbp+578h]
  int *v377; // [rsp+680h] [rbp+580h]
  int v378; // [rsp+688h] [rbp+588h]
  __int64 v379; // [rsp+690h] [rbp+590h]
  int v380; // [rsp+698h] [rbp+598h]
  const wchar_t *v381; // [rsp+6A0h] [rbp+5A0h]
  unsigned int *v382; // [rsp+6A8h] [rbp+5A8h]
  int v383; // [rsp+6B0h] [rbp+5B0h]
  int *v384; // [rsp+6B8h] [rbp+5B8h]
  int v385; // [rsp+6C0h] [rbp+5C0h]
  __int64 v386; // [rsp+6C8h] [rbp+5C8h]
  int v387; // [rsp+6D0h] [rbp+5D0h]
  const wchar_t *v388; // [rsp+6D8h] [rbp+5D8h]
  unsigned int *v389; // [rsp+6E0h] [rbp+5E0h]
  int v390; // [rsp+6E8h] [rbp+5E8h]
  int *v391; // [rsp+6F0h] [rbp+5F0h]
  int v392; // [rsp+6F8h] [rbp+5F8h]
  __int64 v393; // [rsp+700h] [rbp+600h]
  int v394; // [rsp+708h] [rbp+608h]
  const wchar_t *v395; // [rsp+710h] [rbp+610h]
  unsigned int *v396; // [rsp+718h] [rbp+618h]
  int v397; // [rsp+720h] [rbp+620h]
  int *v398; // [rsp+728h] [rbp+628h]
  int v399; // [rsp+730h] [rbp+630h]
  __int64 v400; // [rsp+738h] [rbp+638h]
  int v401; // [rsp+740h] [rbp+640h]
  const wchar_t *v402; // [rsp+748h] [rbp+648h]
  int *v403; // [rsp+750h] [rbp+650h]
  int v404; // [rsp+758h] [rbp+658h]
  int *v405; // [rsp+760h] [rbp+660h]
  int v406; // [rsp+768h] [rbp+668h]
  __int64 v407; // [rsp+770h] [rbp+670h]
  int v408; // [rsp+778h] [rbp+678h]
  const wchar_t *v409; // [rsp+780h] [rbp+680h]
  int *v410; // [rsp+788h] [rbp+688h]
  int v411; // [rsp+790h] [rbp+690h]
  int *v412; // [rsp+798h] [rbp+698h]
  int v413; // [rsp+7A0h] [rbp+6A0h]
  __int64 v414; // [rsp+7A8h] [rbp+6A8h]
  int v415; // [rsp+7B0h] [rbp+6B0h]
  const wchar_t *v416; // [rsp+7B8h] [rbp+6B8h]
  int *v417; // [rsp+7C0h] [rbp+6C0h]
  int v418; // [rsp+7C8h] [rbp+6C8h]
  int *v419; // [rsp+7D0h] [rbp+6D0h]
  int v420; // [rsp+7D8h] [rbp+6D8h]
  __int64 v421; // [rsp+7E0h] [rbp+6E0h]
  int v422; // [rsp+7E8h] [rbp+6E8h]
  const wchar_t *v423; // [rsp+7F0h] [rbp+6F0h]
  unsigned int *v424; // [rsp+7F8h] [rbp+6F8h]
  int v425; // [rsp+800h] [rbp+700h]
  int *v426; // [rsp+808h] [rbp+708h]
  int v427; // [rsp+810h] [rbp+710h]
  __int64 v428; // [rsp+818h] [rbp+718h]
  int v429; // [rsp+820h] [rbp+720h]
  const wchar_t *v430; // [rsp+828h] [rbp+728h]
  unsigned int *v431; // [rsp+830h] [rbp+730h]
  int v432; // [rsp+838h] [rbp+738h]
  int *v433; // [rsp+840h] [rbp+740h]
  int v434; // [rsp+848h] [rbp+748h]
  __int64 v435; // [rsp+850h] [rbp+750h]
  int v436; // [rsp+858h] [rbp+758h]
  const wchar_t *v437; // [rsp+860h] [rbp+760h]
  unsigned int *v438; // [rsp+868h] [rbp+768h]
  int v439; // [rsp+870h] [rbp+770h]
  int *v440; // [rsp+878h] [rbp+778h]
  int v441; // [rsp+880h] [rbp+780h]
  __int64 v442; // [rsp+888h] [rbp+788h]
  int v443; // [rsp+890h] [rbp+790h]
  const wchar_t *v444; // [rsp+898h] [rbp+798h]
  unsigned int *v445; // [rsp+8A0h] [rbp+7A0h]
  int v446; // [rsp+8A8h] [rbp+7A8h]
  int *v447; // [rsp+8B0h] [rbp+7B0h]
  int v448; // [rsp+8B8h] [rbp+7B8h]
  __int64 v449; // [rsp+8C0h] [rbp+7C0h]
  int v450; // [rsp+8C8h] [rbp+7C8h]
  const wchar_t *v451; // [rsp+8D0h] [rbp+7D0h]
  unsigned int *v452; // [rsp+8D8h] [rbp+7D8h]
  int v453; // [rsp+8E0h] [rbp+7E0h]
  int *v454; // [rsp+8E8h] [rbp+7E8h]
  int v455; // [rsp+8F0h] [rbp+7F0h]
  __int64 v456; // [rsp+8F8h] [rbp+7F8h]
  int v457; // [rsp+900h] [rbp+800h]
  const wchar_t *v458; // [rsp+908h] [rbp+808h]
  unsigned int *v459; // [rsp+910h] [rbp+810h]
  int v460; // [rsp+918h] [rbp+818h]
  int *v461; // [rsp+920h] [rbp+820h]
  int v462; // [rsp+928h] [rbp+828h]
  __int64 v463; // [rsp+930h] [rbp+830h]
  int v464; // [rsp+938h] [rbp+838h]
  const wchar_t *v465; // [rsp+940h] [rbp+840h]
  unsigned int *v466; // [rsp+948h] [rbp+848h]
  int v467; // [rsp+950h] [rbp+850h]
  int *v468; // [rsp+958h] [rbp+858h]
  int v469; // [rsp+960h] [rbp+860h]
  __int64 v470; // [rsp+968h] [rbp+868h]
  int v471; // [rsp+970h] [rbp+870h]
  const wchar_t *v472; // [rsp+978h] [rbp+878h]
  unsigned int *v473; // [rsp+980h] [rbp+880h]
  int v474; // [rsp+988h] [rbp+888h]
  int *v475; // [rsp+990h] [rbp+890h]
  int v476; // [rsp+998h] [rbp+898h]
  __int64 v477; // [rsp+9A0h] [rbp+8A0h]
  int v478; // [rsp+9A8h] [rbp+8A8h]
  const wchar_t *v479; // [rsp+9B0h] [rbp+8B0h]
  unsigned int *v480; // [rsp+9B8h] [rbp+8B8h]
  int v481; // [rsp+9C0h] [rbp+8C0h]
  int *v482; // [rsp+9C8h] [rbp+8C8h]
  int v483; // [rsp+9D0h] [rbp+8D0h]
  __int64 v484; // [rsp+9D8h] [rbp+8D8h]
  int v485; // [rsp+9E0h] [rbp+8E0h]
  const wchar_t *v486; // [rsp+9E8h] [rbp+8E8h]
  unsigned int *v487; // [rsp+9F0h] [rbp+8F0h]
  int v488; // [rsp+9F8h] [rbp+8F8h]
  int *v489; // [rsp+A00h] [rbp+900h]
  int v490; // [rsp+A08h] [rbp+908h]
  __int64 v491; // [rsp+A10h] [rbp+910h]
  int v492; // [rsp+A18h] [rbp+918h]
  const wchar_t *v493; // [rsp+A20h] [rbp+920h]
  unsigned int *v494; // [rsp+A28h] [rbp+928h]
  int v495; // [rsp+A30h] [rbp+930h]
  int *v496; // [rsp+A38h] [rbp+938h]
  int v497; // [rsp+A40h] [rbp+940h]
  __int64 v498; // [rsp+A48h] [rbp+948h]
  int v499; // [rsp+A50h] [rbp+950h]
  const wchar_t *v500; // [rsp+A58h] [rbp+958h]
  unsigned int *v501; // [rsp+A60h] [rbp+960h]
  int v502; // [rsp+A68h] [rbp+968h]
  int *v503; // [rsp+A70h] [rbp+970h]
  int v504; // [rsp+A78h] [rbp+978h]
  __int64 v505; // [rsp+A80h] [rbp+980h]
  int v506; // [rsp+A88h] [rbp+988h]
  const wchar_t *v507; // [rsp+A90h] [rbp+990h]
  unsigned int *v508; // [rsp+A98h] [rbp+998h]
  int v509; // [rsp+AA0h] [rbp+9A0h]
  int *v510; // [rsp+AA8h] [rbp+9A8h]
  int v511; // [rsp+AB0h] [rbp+9B0h]
  __int64 v512; // [rsp+AB8h] [rbp+9B8h]
  int v513; // [rsp+AC0h] [rbp+9C0h]
  const wchar_t *v514; // [rsp+AC8h] [rbp+9C8h]
  unsigned int *v515; // [rsp+AD0h] [rbp+9D0h]
  int v516; // [rsp+AD8h] [rbp+9D8h]
  int *v517; // [rsp+AE0h] [rbp+9E0h]
  int v518; // [rsp+AE8h] [rbp+9E8h]
  __int64 v519; // [rsp+AF0h] [rbp+9F0h]
  int v520; // [rsp+AF8h] [rbp+9F8h]
  const wchar_t *v521; // [rsp+B00h] [rbp+A00h]
  unsigned int *v522; // [rsp+B08h] [rbp+A08h]
  int v523; // [rsp+B10h] [rbp+A10h]
  int *v524; // [rsp+B18h] [rbp+A18h]
  int v525; // [rsp+B20h] [rbp+A20h]
  __int64 v526; // [rsp+B28h] [rbp+A28h]
  int v527; // [rsp+B30h] [rbp+A30h]
  __int64 v528; // [rsp+B38h] [rbp+A38h]
  __int128 v529; // [rsp+B40h] [rbp+A40h]
  __int128 v530; // [rsp+B50h] [rbp+A50h]
  _DWORD v531[64]; // [rsp+B60h] [rbp+A60h] BYREF
  WCHAR Path[264]; // [rsp+C60h] [rbp+B60h] BYREF

  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_PowerManagementSupport,
      a3,
      this,
      *((unsigned __int8 *)this + 3053));
  }
  if ( !*((_BYTE *)this + 3053) )
  {
    WdLogSingleEntry0(3LL, a2, a3);
    WdLogGlobalForLineNumber = 4772;
    return 0LL;
  }
  v229 = 0;
  v248 = -1;
  v175 = -1;
  v209 = 2000;
  v212 = 35000;
  v184 = 35000;
  v176 = 2000;
  v214 = 50000;
  v187 = 50000;
  v215 = 100000;
  v188 = 100000;
  v220 = 300000;
  v206 = 300000;
  v221 = 17000;
  v205 = 17000;
  v216 = 200;
  v181 = 200;
  v217 = 200;
  v185 = 200;
  v219 = 100;
  v218 = 100;
  v222 = 25000;
  v207 = 25000;
  v224 = 300;
  v171 = 300;
  v225 = 700;
  v170 = 700;
  v226 = 900;
  v169 = 900;
  v227 = 500;
  v168 = 500;
  v233 = 140000;
  v194 = 140000;
  v234 = 200000;
  v196 = 200000;
  v235 = 250000;
  v197 = 250000;
  v236 = 250000;
  v203 = 250000;
  v213 = 2000;
  v186 = 2000;
  v223 = 2000;
  v189 = 2000;
  v237 = 10000;
  v191 = 10000;
  v210 = 80;
  v182 = 80;
  v211 = 15000;
  v183 = 15000;
  v228 = 3;
  v180 = 3;
  v178 = 0;
  v230 = 0;
  v179 = 0;
  v231 = 80;
  v190 = 80;
  v232 = 80000;
  v192 = 80000;
  v4 = *((_DWORD *)this + 779) < 2400;
  v238 = 60000;
  v193 = 60000;
  v239 = 60000;
  v195 = 60000;
  v241 = 30000;
  v200 = 30000;
  v244 = 30000;
  v208 = 30000;
  v245 = 80000;
  v204 = 80000;
  v240 = 15000;
  v199 = 15000;
  v242 = 80;
  v201 = 80;
  v243 = 15000;
  v202 = 15000;
  v198 = 1;
  v167 = 1;
  v173 = 1;
  v165 = 1;
  v172 = 0;
  v164 = 0;
  if ( v4 )
  {
    QueryTable.Name = L"UseSelfRefreshVRAMInS3";
    QueryTable.DefaultType = 67108868;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.EntryContext = &v167;
    QueryTable.Flags = 288;
    QueryTable.DefaultData = &v198;
    QueryTable.DefaultLength = 4;
    v254 = 0LL;
    v255 = 0;
    v256 = 0LL;
    v257 = 0LL;
    v258 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Power", &QueryTable, 0LL, 0LL);
  }
  else
  {
    v167 = (*((_DWORD *)this + 645) & 0x1000) == 0;
  }
  v259.QueryRoutine = 0LL;
  v259.Name = L"EnableRuntimePowerManagement";
  v259.EntryContext = &v165;
  v259.DefaultData = &v173;
  v262 = L"DisableDevicePowerRequired";
  v263 = &v164;
  v265 = (int *)&v172;
  v269 = L"DefaultLatencyToleranceOther";
  v270 = &v175;
  v272 = &v248;
  v276 = L"DefaultExpectedResidency";
  v277 = &v176;
  v279 = &v209;
  v283 = L"DefaultLatencyToleranceIdle0";
  v284 = &v182;
  v286 = &v210;
  v290 = L"DefaultLatencyToleranceIdle1";
  v291 = &v183;
  v293 = &v211;
  v297 = L"DefaultLatencyToleranceNoContext";
  v298 = &v184;
  v300 = &v212;
  v304 = L"DefaultLatencyToleranceIdle0MonitorOff";
  v305 = &v186;
  v307 = &v213;
  v259.Flags = 288;
  v259.DefaultType = 67108868;
  v259.DefaultLength = 4;
  v260 = 0LL;
  v261 = 288;
  v264 = 67108868;
  v266 = 4;
  v267 = 0LL;
  v268 = 288;
  v271 = 67108868;
  v273 = 4;
  v274 = 0LL;
  v275 = 288;
  v278 = 67108868;
  v280 = 4;
  v281 = 0LL;
  v282 = 288;
  v285 = 67108868;
  v287 = 4;
  v288 = 0LL;
  v289 = 288;
  v292 = 67108868;
  v294 = 4;
  v295 = 0LL;
  v296 = 288;
  v299 = 67108868;
  v301 = 4;
  v302 = 0LL;
  v303 = 288;
  v306 = 67108868;
  v308 = 4;
  v309 = 0LL;
  v310 = 288;
  v311 = L"DefaultLatencyToleranceIdle1MonitorOff";
  v312 = &v187;
  v314 = &v214;
  v318 = L"DefaultLatencyToleranceNoContextMonitorOff";
  v319 = &v188;
  v321 = &v215;
  v325 = L"DefaultLatencyToleranceTimerPeriod";
  v326 = &v181;
  v328 = &v216;
  v332 = L"DefaultIdleThresholdIdle0";
  v333 = &v185;
  v335 = &v217;
  v339 = L"DefaultIdleThresholdIdle0MonitorOff";
  v340 = &v218;
  v342 = &v219;
  v346 = L"MonitorLatencyTolerance";
  v347 = &v206;
  v349 = &v220;
  v353 = L"MonitorRefreshLatencyTolerance";
  v354 = &v205;
  v356 = &v221;
  v360 = L"DefaultPowerNotRequiredTimeout";
  v361 = &v207;
  v363 = &v222;
  v313 = 67108868;
  v315 = 4;
  v316 = 0LL;
  v317 = 288;
  v320 = 67108868;
  v322 = 4;
  v323 = 0LL;
  v324 = 288;
  v327 = 67108868;
  v329 = 4;
  v330 = 0LL;
  v331 = 288;
  v334 = 67108868;
  v336 = 4;
  v337 = 0LL;
  v338 = 288;
  v341 = 67108868;
  v343 = 4;
  v344 = 0LL;
  v345 = 288;
  v348 = 67108868;
  v350 = 4;
  v351 = 0LL;
  v352 = 288;
  v355 = 67108868;
  v357 = 4;
  v358 = 0LL;
  v359 = 288;
  v362 = 67108868;
  v364 = 4;
  v365 = 0LL;
  v366 = 288;
  v369 = 67108868;
  v367 = L"DefaultActiveIdleThreshold";
  v368 = &v189;
  v370 = &v223;
  v374 = L"ulow";
  v375 = &v171;
  v377 = &v224;
  v381 = L"uhigh";
  v382 = &v170;
  v384 = &v225;
  v388 = L"uglitch";
  v389 = &v169;
  v391 = &v226;
  v395 = L"uideal";
  v396 = &v168;
  v398 = &v227;
  v402 = L"lowdebounce";
  v403 = &v180;
  v405 = &v228;
  v409 = L"EnablePODebounce";
  v410 = &v178;
  v412 = &v229;
  v416 = L"DisablePStateManagement";
  v417 = &v179;
  v419 = &v230;
  v371 = 4;
  v372 = 0LL;
  v373 = 288;
  v376 = 67108868;
  v378 = 4;
  v379 = 0LL;
  v380 = 288;
  v383 = 67108868;
  v385 = 4;
  v386 = 0LL;
  v387 = 288;
  v390 = 67108868;
  v392 = 4;
  v393 = 0LL;
  v394 = 288;
  v397 = 67108868;
  v399 = 4;
  v400 = 0LL;
  v401 = 288;
  v404 = 67108868;
  v406 = 4;
  v407 = 0LL;
  v408 = 288;
  v411 = 67108868;
  v413 = 4;
  v414 = 0LL;
  v415 = 288;
  v418 = 67108868;
  v420 = 4;
  v421 = 0LL;
  v422 = 288;
  v423 = L"DefaultD3TransitionLatencyActivelyUsed";
  v424 = &v190;
  v426 = &v231;
  v430 = L"DefaultD3TransitionLatencyIdleShortTime";
  v431 = &v192;
  v433 = &v232;
  v437 = L"DefaultD3TransitionLatencyIdleLongTime";
  v438 = &v194;
  v440 = &v233;
  v444 = L"DefaultD3TransitionLatencyIdleVeryLongTime";
  v445 = &v196;
  v447 = &v234;
  v451 = L"DefaultD3TransitionLatencyIdleNoContext";
  v452 = &v197;
  v454 = &v235;
  v458 = L"DefaultD3TransitionLatencyIdleMonitorOff";
  v459 = &v203;
  v461 = &v236;
  v465 = L"DefaultD3TransitionIdleShortTimeThreshold";
  v466 = &v191;
  v468 = &v237;
  v472 = L"DefaultD3TransitionIdleLongTimeThreshold";
  v473 = &v193;
  v475 = &v238;
  v479 = L"DefaultD3TransitionIdleVeryLongTimeThreshold";
  v425 = 67108868;
  v427 = 4;
  v428 = 0LL;
  v429 = 288;
  v432 = 67108868;
  v434 = 4;
  v435 = 0LL;
  v436 = 288;
  v439 = 67108868;
  v441 = 4;
  v442 = 0LL;
  v443 = 288;
  v446 = 67108868;
  v448 = 4;
  v449 = 0LL;
  v450 = 288;
  v453 = 67108868;
  v455 = 4;
  v456 = 0LL;
  v457 = 288;
  v460 = 67108868;
  v462 = 4;
  v463 = 0LL;
  v464 = 288;
  v467 = 67108868;
  v469 = 4;
  v470 = 0LL;
  v471 = 288;
  v474 = 67108868;
  v476 = 4;
  v477 = 0LL;
  v478 = 288;
  v481 = 67108868;
  v480 = &v195;
  v488 = 67108868;
  v482 = &v239;
  v495 = 67108868;
  v486 = L"DefaultLatencyToleranceMemory";
  v502 = 67108868;
  v487 = &v199;
  v509 = 67108868;
  v489 = &v240;
  v493 = L"DefaultLatencyToleranceMemoryNoContext";
  v494 = &v200;
  v496 = &v241;
  v500 = L"DefaultMemoryRefreshLatencyToleranceActivelyUsed";
  v501 = &v201;
  v503 = &v242;
  v507 = L"DefaultMemoryRefreshLatencyToleranceIdleShortTime";
  v508 = &v202;
  v510 = &v243;
  v514 = L"DefaultMemoryRefreshLatencyToleranceNoContext";
  v515 = &v208;
  v517 = &v244;
  v521 = L"DefaultMemoryRefreshLatencyToleranceMonitorOff";
  v522 = &v204;
  v516 = 67108868;
  v523 = 67108868;
  v524 = &v245;
  v483 = 4;
  v484 = 0LL;
  v485 = 288;
  v490 = 4;
  v491 = 0LL;
  v492 = 288;
  v497 = 4;
  v498 = 0LL;
  v499 = 288;
  v504 = 4;
  v505 = 0LL;
  v506 = 288;
  v511 = 4;
  v512 = 0LL;
  v513 = 288;
  v518 = 4;
  v519 = 0LL;
  v520 = 288;
  v525 = 4;
  v526 = 0LL;
  v527 = 0;
  v528 = 0LL;
  v529 = 0LL;
  v530 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v259, 0LL, 0LL);
  if ( *((int *)this + 779) < 2400 )
  {
    v6 = *((_QWORD *)this + 27);
    v177 = 0LL;
    if ( (int)DpiGetPnpRegistryKeyName(v6, 2, (__int64 *)&v177) >= 0
      && (int)RtlStringCbCopyW(Path, 0x208uLL, *((unsigned __int16 **)v177 + 1)) >= 0
      && (int)RtlStringCbCatW(Path, v7, L"\\DxgkSettings") >= 0 )
    {
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Flags = 288;
      QueryTable.Name = L"UseSelfRefreshVRAMInS3";
      QueryTable.DefaultType = 67108868;
      QueryTable.EntryContext = &v167;
      QueryTable.DefaultLength = 4;
      QueryTable.DefaultData = &v198;
      v254 = 0LL;
      v255 = 0;
      v256 = 0LL;
      v257 = 0LL;
      v258 = 0LL;
      RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
    }
  }
  if ( !v165 )
  {
    return 0LL;
  }
  LODWORD(v8) = 0;
  v9 = 0;
  v10 = !v167;
  *((_BYTE *)this + 204) = v164 != 0;
  *((_BYTE *)this + 207) = !v10;
  v11 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
  v12 = *(_DWORD *)(*(_QWORD *)(v11 + 40) + 28LL);
  if ( v12 < 0x5019 )
  {
    NumDifferentPhysicalAdapters = 1;
  }
  else
  {
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  }
  v173 = NumDifferentPhysicalAdapters;
  LODWORD(v166) = 0;
  v14 = 0LL;
  while ( (unsigned int)v14 < NumDifferentPhysicalAdapters )
  {
    *(_QWORD *)&ObjectAttributes.Attributes = &v531[v14];
    memset(&ObjectAttributes, 0, 24);
    ObjectAttributes.Length = 6;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(ObjectAttributes.SecurityDescriptor) = 4;
    if ( DXGADAPTER::IsDxgmms2(this) && v12 >= 0x5019 )
    {
      LODWORD(ObjectAttributes.ObjectName) = 4;
      ObjectAttributes.RootDirectory = &v166;
    }
    AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo(v15, (struct _DXGKARG_QUERYADAPTERINFO *)&ObjectAttributes, v16);
    v8 = AdapterInfo;
    if ( AdapterInfo < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, AdapterInfo);
      WdLogGlobalForLineNumber = 4969;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DdiQueryAdapterInfo failed. Adapter: 0x%p Status: 0x%I64x",
        (__int64)this,
        v8,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v8;
    }
    v9 += v531[(unsigned int)v166];
    v14 = (unsigned int)(v166 + 1);
    LODWORD(v166) = v166 + 1;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    LODWORD(Environment) = v8;
    McTemplateK0pqq_EtwWriteTransfer(v11, &Dxgk_PowerManagementComponents, v5, this, Environment, v9);
  }
  if ( !v9 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 4984;
    return 0LL;
  }
  if ( v9 > 0xFFFF )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 4990;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport returned invalid number of power components:0x%I64x",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v8) = -1073741811;
    goto LABEL_212;
  }
  *((_DWORD *)this + 870) = v9;
  v19 = 520LL * v9;
  if ( !is_mul_ok(v9, 0x208uLL) )
  {
    v19 = -1LL;
  }
  v20 = operator new[](v19, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 417) = v20;
  if ( !v20 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v21 = L"Adapter 0x%I64x: Out of memory allocating m_pPowerComponents";
    WdLogGlobalForLineNumber = 5000;
LABEL_36:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v21, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v8) = -1073741801;
    goto LABEL_212;
  }
  v22 = (PO_FX_DEVICE_V1 *)operator new[](312 * v9 + 160, 0x4B677844u, POOL_FLAG_PAGED);
  v23 = v22;
  if ( !v22 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v21 = L"Adapter 0x%I64x: Out of memory allocating pRegistrationInfo";
    WdLogGlobalForLineNumber = 5017;
    goto LABEL_36;
  }
  v22->Version = 3;
  v22->ComponentActiveConditionCallback = (PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK)2;
  *(_QWORD *)&v22->Components[0].Id.Data1 = DxgkPowerRuntimeDeviceDirectedPowerUpCallback;
  *(_QWORD *)v22->Components[0].Id.Data4 = DxgkPowerRuntimeDeviceDirectedPowerDownCallback;
  v22->DevicePowerRequiredCallback = (PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK)DxgkPowerRuntimeComponentIdleStateCallback;
  v22->ComponentIdleConditionCallback = (PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK)DxgkPowerRuntimeComponentActiveCallback;
  v22->ComponentIdleStateCallback = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)DxgkPowerRuntimeComponentIdleCallback;
  v22->DevicePowerNotRequiredCallback = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)DxgkPowerRuntimeDevicePowerRequiredCallback;
  v22->PowerControlCallback = (PPO_FX_POWER_CONTROL_CALLBACK)DxgkPowerRuntimeDevicePowerNotRequiredCallback;
  v22->DeviceContext = DxgkPowerRuntimeControlCallback;
  v22[1].Version = v9;
  v24 = 0;
  v25 = (char *)v22 + 56 * v9;
  v22->Components[0].IdleStates = (PPO_FX_COMPONENT_IDLE_STATE)this;
  memset(&v251, 0, sizeof(v251));
  v251.Type = DXGKQAITYPE_POWERCOMPONENTINFO;
  v251.InputDataSize = 4;
  v249 = v25 + 104;
  v172 = 0;
  v251.OutputDataSize = 336;
  v26 = &v25[128 * v9 + 104 + 64 * v9];
  v27 = 0;
  v177 = v26;
  v28 = 0;
  v164 = 0;
  while ( 1 )
  {
    v165 = v28;
    if ( v28 >= NumDifferentPhysicalAdapters )
    {
      if ( *((_DWORD *)this + 872) == -1 && !*((_BYTE *)this + 3776) )
      {
        *((_QWORD *)this + 462) = 0LL;
      }
      if ( *((int *)this + 779) >= 1300 && v24 && !v179 )
      {
        if ( v171 <= 0x3E8
          && v170 <= 0x3E8
          && v169 <= 0x3E8
          && v168 <= 0x3E8
          && v171 < v168
          && v168 < v170
          && v170 < v169 )
        {
          v54 = 248LL * v24;
          v251.Type = DXGKQAITYPE_POWERCOMPONENTPSTATEINFO;
          v251.OutputDataSize = 136;
          if ( !is_mul_ok(v24, 0xF8uLL) )
          {
            v54 = -1LL;
          }
          v55 = operator new[](v54, 0x4B677844u, POOL_FLAG_NON_PAGED);
          *((_QWORD *)this + 567) = v55;
          *((_DWORD *)this + 1136) = v24;
          if ( !v55 )
          {
            WdLogSingleEntry1(6LL, (__int64)this);
            WdLogGlobalForLineNumber = 5334;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: Out of memory allocating m_NodePStateData",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v8) = -1073741801;
            goto LABEL_211;
          }
          v56 = 0;
          for ( i = 0LL; v56 < *((_DWORD *)this + 870); ++v56 )
          {
            v58 = *((_QWORD *)this + 417);
            v59 = 520LL * v56;
            if ( !*(_DWORD *)(v58 + v59 + 208) )
            {
              *(_QWORD *)(v58 + v59 + 512) = *((_QWORD *)this + 567) + 248LL * (unsigned int)i;
              i = (unsigned int)(i + 1);
            }
          }
          v60 = 0;
          *((_DWORD *)this + 1188) = v169;
          *((_DWORD *)this + 1189) = v170;
          *((_DWORD *)this + 1190) = v171;
          *((_DWORD *)this + 1191) = v168;
          *((_DWORD *)this + 1192) = v180;
          for ( j = 0LL; ; j = v60 )
          {
            LODWORD(v166) = v60;
            if ( (unsigned int)j >= v9 )
            {
              goto LABEL_137;
            }
            v62 = *(_QWORD *)(*((_QWORD *)this + 417) + 520 * j + 512);
            if ( v62 )
            {
              v251.pOutputData = *(void **)(*((_QWORD *)this + 417) + 520 * j + 512);
              v251.pInputData = &v166;
              v63 = DXGADAPTER::DdiQueryAdapterInfo(this, &v251, i);
              v67 = v63;
              if ( v63 < 0 )
              {
                v69 = WdLogNewEntry5_WdTrace(v65, v64, v66);
                v70 = (unsigned int)v166;
                *(_QWORD *)(v69 + 32) = v67;
                *(_QWORD *)(v69 + 24) = v70;
                v71 = 0;
                for ( WdLogGlobalForLineNumber = 5384; v71 < *((_DWORD *)this + 870); ++v71 )
                {
                  v72 = 520LL * v71;
                  v73 = *((_QWORD *)this + 417);
                  if ( !*(_DWORD *)(v73 + v72 + 208) )
                  {
                    *(_QWORD *)(v73 + v72 + 512) = 0LL;
                  }
                }
                v74 = (void *)*((_QWORD *)this + 567);
                *((_DWORD *)this + 1136) = 0;
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v74);
                *((_QWORD *)this + 567) = 0LL;
LABEL_137:
                for ( k = 0; ; ++k )
                {
                  if ( k >= *((_DWORD *)this + 1136) )
                  {
                    goto LABEL_151;
                  }
                  v76 = (unsigned int *)(*((_QWORD *)this + 567) + 248LL * k);
                  v77 = v76[36];
                  if ( *v76 > 0x20 )
                  {
                    break;
                  }
                  for ( m = 0; m < *v76; ++m )
                  {
                    v79 = m;
                    v80 = v76[m + 1];
                    if ( !v80 )
                    {
                      v83 = v76[36];
                      WdLogSingleEntry2(2LL, v77, m);
                      WdLogGlobalForLineNumber = 5452;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"P-State cannot specify 0 operating frequency. Component:0x%I64x, P-State:0x%I64x",
                        v83,
                        v79,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_57;
                    }
                    if ( m )
                    {
                      v81 = m - 1;
                      if ( v80 > v76[v81 + 1] )
                      {
                        v82 = v76[36];
                        WdLogSingleEntry3(2LL, v77, m, m - 1);
                        WdLogGlobalForLineNumber = 5462;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"P-States must have monotonically decreasing operating frequency. Component:0x%I64x, P-State1:0"
                           "x%I64x, P-State2:0x%I64x",
                          v82,
                          v79,
                          v81,
                          0LL,
                          0LL);
                        goto LABEL_57;
                      }
                    }
                  }
                }
                v84 = v76[36];
                WdLogSingleEntry1(2LL, v84);
                WdLogGlobalForLineNumber = 5439;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"P-State StateCount cannot be larger than DXGK_MAX_P_STATES. Component:0x%I64x",
                  v84,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_97:
                LODWORD(v8) = -1073741811;
                goto LABEL_211;
              }
              v68 = v166;
              *(_QWORD *)(v62 + 136) = this;
              *(_DWORD *)(v62 + 144) = v68;
              *(_QWORD *)(v62 + 152) = v62;
              KeInitializeSpinLock((PKSPIN_LOCK)(v62 + 160));
              *(_DWORD *)(v62 + 244) = -1;
              *(_BYTE *)(v62 + 240) = 0;
              v60 = v166;
            }
            ++v60;
          }
        }
        WdLogSingleEntry4(2LL, v171, v170, v169, v168);
        WdLogGlobalForLineNumber = 5318;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"P-State engine regkey validation error - low: 0x%I64x high: 0x%I64x glitch: 0x%I64x ideal: 0x%I64x",
          v171,
          v170,
          v169,
          v168,
          0LL);
        goto LABEL_97;
      }
LABEL_151:
      v85 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
      *((_DWORD *)this + 942) = v181;
      if ( v85 )
      {
        v86 = ADAPTER_RENDER::InitializePowerManagement(v85);
        v8 = v86;
        if ( v86 < 0 )
        {
          WdLogSingleEntry2(2LL, v86, 7LL);
          WdLogGlobalForLineNumber = 5478;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"InitializePowerManagement failed for render adapter:0x%I64x",
            v8,
            7LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_211;
        }
      }
      v87 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 404);
      if ( v87 )
      {
        v88 = ADAPTER_DISPLAY::InitializePowerManagement(v87);
        v8 = v88;
        if ( v88 < 0 )
        {
          v89 = 8LL;
          WdLogSingleEntry2(2LL, v88, 8LL);
          WdLogGlobalForLineNumber = 5488;
          v90 = L"InitializePowerManagement failed for display adapter:0x%I64x";
LABEL_210:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v90, v8, v89, 0LL, 0LL, 0LL);
          goto LABEL_211;
        }
      }
      v91 = (POHANDLE *)((char *)this + 3344);
      v92 = PoFxRegisterDevice(*((PDEVICE_OBJECT *)this + 27), v23, (POHANDLE *)this + 418);
      v8 = v92;
      if ( v92 < 0 )
      {
        WdLogSingleEntry1(2LL, v92);
        WdLogGlobalForLineNumber = 5496;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PoFxRegisterDevice failed with status:0x%I64x",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_211;
      }
      KeInitializeEvent((PRKEVENT)this + 146, SynchronizationEvent, 0);
      *((_QWORD *)this + 474) = (char *)this + 3784;
      *((_QWORD *)this + 473) = (char *)this + 3784;
      *((_BYTE *)this + 3772) = 0;
      TimeIncrement = KeQueryTimeIncrement();
      *((_QWORD *)this + 444) = 0LL;
      *((_QWORD *)this + 446) = 0LL;
      *((_QWORD *)this + 450) = 0LL;
      *((_QWORD *)this + 452) = 0LL;
      v94 = v183;
      *((_QWORD *)this + 441) = 10LL * v182;
      v95 = 5 * v94;
      v96 = v184;
      *((_QWORD *)this + 443) = 2 * v95;
      v97 = 10000LL * v185;
      *((_QWORD *)this + 445) = 10 * v96;
      v98 = (unsigned int)(v97 / TimeIncrement);
      v99 = v186;
      *((_QWORD *)this + 442) = v98;
      *((_QWORD *)this + 448) = v98;
      v100 = 5 * v99;
      v101 = v187;
      *((_QWORD *)this + 447) = 2 * v100;
      v102 = 5 * v101;
      v103 = v188;
      *((_QWORD *)this + 449) = 2 * v102;
      v104 = 5 * v103;
      v105 = v189;
      *((_QWORD *)this + 451) = 2 * v104;
      *((_QWORD *)this + 453) = (char *)this + 3528;
      v106 = 5 * v105;
      v107 = v190;
      *((_QWORD *)this + 485) = 2 * v106;
      v108 = 10000LL * v191;
      *((_QWORD *)this + 454) = 10 * v107;
      v109 = v192;
      *((_QWORD *)this + 455) = (unsigned int)(v108 / TimeIncrement);
      v110 = 10000LL * v193;
      *((_QWORD *)this + 456) = 10 * v109;
      v111 = v194;
      *((_QWORD *)this + 457) = (unsigned int)(v110 / TimeIncrement);
      v112 = 5 * v111;
      v113 = 10000LL * v195;
      *((_QWORD *)this + 458) = 2 * v112;
      v114 = v113;
      v115 = v196;
      *((_QWORD *)this + 459) = (unsigned int)(v114 / TimeIncrement);
      *((_QWORD *)this + 461) = 0LL;
      v163 = 0;
      v116 = 5 * v115;
      v117 = v197;
      *((_QWORD *)this + 460) = 2 * v116;
      v118 = 5 * v117;
      v119 = v203;
      *((_QWORD *)this + 463) = 2 * v118;
      v120 = 5 * v119;
      v121 = v199;
      *((_QWORD *)this + 464) = 2 * v120;
      v122 = 5 * v121;
      v123 = v200;
      *((_QWORD *)this + 465) = 2 * v122;
      v124 = 5 * v123;
      v125 = v201;
      *((_QWORD *)this + 466) = 2 * v124;
      v126 = 5 * v125;
      v127 = v202;
      *((_QWORD *)this + 467) = 2 * v126;
      v128 = 5 * v127;
      v129 = v208;
      *((_QWORD *)this + 468) = 2 * v128;
      v130 = 5 * v129;
      v131 = v204;
      *((_QWORD *)this + 469) = 2 * v130;
      *((_QWORD *)this + 470) = 10 * v131;
      *((_QWORD *)this + 479) = (char *)this + 3824;
      *((_QWORD *)this + 478) = (char *)this + 3824;
      KeInitializeSpinLock((PKSPIN_LOCK)this + 484);
      v132 = 0;
      while ( 1 )
      {
        v133 = (char *)this + 3856;
        v134 = (char *)this + 3840;
        v135 = *((_QWORD *)this + 417) + 520LL * v132;
        *(_BYTE *)(v135 + 356) = 1;
        v136 = (char *)(v135 + 424);
        *(_OWORD *)(v135 + 424) = 0LL;
        v137 = *(_DWORD *)(v135 + 208);
        if ( !v137 )
        {
          *(_BYTE *)(v135 + 357) = 1;
          v148 = (char **)*((_QWORD *)this + 483);
          if ( *v148 != v133 )
          {
LABEL_206:
            __fastfail(3u);
          }
          *(_QWORD *)v136 = v133;
          *(_QWORD *)(v135 + 432) = v148;
          *v148 = v136;
          *((_QWORD *)this + 483) = v136;
          v149 = 0LL;
          v150 = *(_DWORD *)(v135 + 8);
          for ( n = 1; n < v150; v149 = v152 )
          {
            v152 = *(_QWORD *)(v135 + 24LL * n + 16);
            if ( v149 >= v152 )
            {
              v152 = v149;
            }
            ++n;
          }
          *(_DWORD *)(v135 + 388) = 1;
          for ( ii = 0; ; ++ii )
          {
            if ( ii >= 2 )
            {
              goto LABEL_189;
            }
            if ( *((_QWORD *)this + 2 * ii + 441) >= v149 )
            {
              break;
            }
          }
          *(_DWORD *)(v135 + 388) = ii;
LABEL_189:
          v154 = *(_DWORD *)(v135 + 4);
          *(_DWORD *)(v135 + 384) = 2;
          DXGADAPTER::SetPowerComponentLatencyCB(this, v154, *(_QWORD *)(*((_QWORD *)this + 453) + 32LL));
          ++*((_DWORD *)this + 874);
          goto LABEL_190;
        }
        v138 = v137 - 1;
        if ( !v138 )
        {
          break;
        }
        v139 = v138 - 1;
        if ( !v139 )
        {
          v147 = v205;
LABEL_178:
          v144 = *(_DWORD *)(v135 + 4);
          v145 = 10 * v147;
          v143 = this;
LABEL_169:
          DXGADAPTER::SetPowerComponentLatencyCB(v143, v144, v145);
          goto LABEL_190;
        }
        v140 = v139 - 1;
        if ( !v140 )
        {
          v146 = (char **)*((_QWORD *)this + 481);
          if ( *v146 != v134 )
          {
            goto LABEL_206;
          }
          *(_QWORD *)v136 = v134;
          *(_QWORD *)(v135 + 432) = v146;
          *v146 = v136;
          *((_QWORD *)this + 481) = v136;
          if ( (*(_DWORD *)(v135 + 216) & 0x10) != 0 )
          {
            *(_BYTE *)(v135 + 360) = 1;
          }
          goto LABEL_190;
        }
        v141 = v140 - 1;
        if ( v141 )
        {
          v142 = v141 - 2;
          if ( v142 )
          {
            if ( v142 == 1 )
            {
              v163 = 1;
              if ( (*(_DWORD *)(v135 + 216) & 0x10) != 0 )
              {
                *(_BYTE *)(v135 + 360) = 1;
                *(_BYTE *)(v135 + 356) = 0;
                *(_DWORD *)(v135 + 344) = 1;
              }
              goto LABEL_190;
            }
            v143 = this;
            v144 = *(_DWORD *)(v135 + 4);
            if ( v175 == -1 )
            {
              v145 = -1LL;
            }
            else
            {
              v145 = 10LL * v175;
            }
            goto LABEL_169;
          }
        }
LABEL_190:
        if ( v176 == -1 )
        {
          v155 = -1LL;
        }
        else
        {
          v155 = 10000LL * v176;
        }
        DXGADAPTER::SetPowerComponentResidencyCB(this, *(_DWORD *)(v135 + 4), v155);
        KeInitializeSpinLock((PKSPIN_LOCK)(v135 + 504));
        if ( *(_DWORD *)(v135 + 8) <= 1u || (v156 = *(_QWORD *)(v135 + 48), v156 == -1) )
        {
          v157 = *((_QWORD *)this + 485);
        }
        else
        {
          v157 = *((_QWORD *)this + 485);
          if ( v156 > v157 )
          {
            v157 = *(_QWORD *)(v135 + 48);
          }
        }
        ++v132;
        *(_QWORD *)(v135 + 496) = v157;
        if ( v132 >= v9 )
        {
          DXGADAPTER::UpdateLatencyTolerances(this);
          PoFxSetDeviceIdleTimeout(*v91, 10LL * v207);
          if ( *((_DWORD *)this + 105) == 1297040209 && *((_DWORD *)this + 712) == 4608 )
          {
            KeInitializeEvent((PRKEVENT)((char *)this + 4024), SynchronizationEvent, 0);
            KeInitializeEvent((PRKEVENT)((char *)this + 4048), SynchronizationEvent, 0);
            KeInitializeEvent((PRKEVENT)((char *)this + 4072), SynchronizationEvent, 0);
            KeInitializeSpinLock((PKSPIN_LOCK)this + 512);
            *((_QWORD *)this + 515) = (char *)this + 4112;
            *((_QWORD *)this + 514) = (char *)this + 4112;
            InitializeSListHead((PSLIST_HEADER)this + 258);
            v158 = 0LL;
            v89 = 8LL;
            do
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)this + 258, (PSLIST_ENTRY)this + 2 * v158++ + 260);
            }
            while ( v158 != 8 );
            *(_QWORD *)&ObjectAttributes.Length = 48LL;
            *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.ObjectName = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v159 = PsCreateSystemThread(
                     (PHANDLE)this + 518,
                     0x1FFFFFu,
                     &ObjectAttributes,
                     0LL,
                     0LL,
                     (PKSTART_ROUTINE)DXGADAPTER::PowerRuntimeComponentIdleStateCallbackThread,
                     this);
            v8 = v159;
            if ( v159 < 0 )
            {
              WdLogSingleEntry2(2LL, v159, 8LL);
              v90 = L"InitializePowerManagement failed to create worker thread for display adapter:0x%I64x";
              WdLogGlobalForLineNumber = 5748;
              goto LABEL_210;
            }
            v91 = (POHANDLE *)((char *)this + 3344);
          }
          v160 = DpiEnablePowerManagement(*((_QWORD *)this + 27), (__int64)*v91, v163);
          v8 = v160;
          if ( v160 < 0 )
          {
            DXGADAPTER::DestroySerializeFStateTransitWorker(this);
            v89 = 9LL;
            WdLogSingleEntry2(2LL, v8, 9LL);
            v90 = L"Port power management enable failed:0x%I64x";
            WdLogGlobalForLineNumber = 5763;
            goto LABEL_210;
          }
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
          return 0LL;
        }
      }
      v147 = v206;
      goto LABEL_178;
    }
    v29 = v28;
    v30 = 0LL;
    v31 = v28 << 16;
    v252 = v29;
    v174 = 0;
    *((_WORD *)this + v29 + 1676) = v27;
    v247 = v31;
LABEL_42:
    if ( (unsigned int)v30 < v531[v29] )
    {
      break;
    }
    NumDifferentPhysicalAdapters = v173;
    v28 = v165 + 1;
  }
  v32 = v27;
  v33 = *((_QWORD *)this + 417) + 8LL;
  v34 = 520LL * v27;
  v246 = v30 + v31;
  v166 = v34;
  v251.pOutputData = (void *)(v34 + v33);
  v251.pInputData = &v246;
  v35 = DXGADAPTER::DdiQueryAdapterInfo(this, &v251, v30);
  v8 = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry2(2LL, v32, v35);
    WdLogGlobalForLineNumber = 5084;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport failed QueryAdapterInfo(DXGKQAITYPE_POWERCOMPONENTINFO). Component: 0x%I64x, Status: 0x%I64x",
      v32,
      v8,
      0LL,
      0LL,
      0LL);
    goto LABEL_211;
  }
  v36 = v174;
  v37 = v164;
  v38 = 56 * v32;
  *(_DWORD *)(v34 + *((_QWORD *)this + 417)) = v164;
  *(_WORD *)(*((_QWORD *)this + 417) + v34 + 4) = v36;
  *(_WORD *)(*((_QWORD *)this + 417) + v34 + 6) = v165;
  v39 = *((_QWORD *)this + 417) + v34;
  *((_DWORD *)&v23[1].DevicePowerRequiredCallback + 14 * v32 + 1) = *(_DWORD *)(v39 + 8);
  if ( (unsigned int)(*(_DWORD *)(v39 + 8) - 1) > 7 )
  {
    WdLogSingleEntry3(2LL, v32, *(unsigned int *)(v39 + 8), 0LL);
    v53 = *(unsigned int *)(v39 + 8);
    WdLogGlobalForLineNumber = 5098;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport returned invalid number of F states for component:0x%I64x 0x%I64x",
      v32,
      v53,
      0LL,
      0LL,
      0LL);
    goto LABEL_57;
  }
  *(_OWORD *)((char *)&v23[1].ComponentActiveConditionCallback + v38) = *(_OWORD *)(v39 + 220);
  *(_BYTE *)(v39 + 275) = 0;
  v40 = *(_DWORD *)(v39 + 216);
  if ( v40 >= 0x20 )
  {
    WdLogSingleEntry2(2LL, v32, 2LL);
    WdLogGlobalForLineNumber = 5112;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reserved flags are not zero. Component:0x%I64x",
      v32,
      2LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_57;
  }
  if ( (v40 & 4) != 0 )
  {
    *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v23[1].ComponentIdleStateCallback + v38) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v23[1].ComponentIdleStateCallback + v38) | 1);
  }
  if ( !v178 )
  {
    *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v23[1].ComponentIdleStateCallback + v38) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v23[1].ComponentIdleStateCallback + v38) | 2);
  }
  if ( (*(_DWORD *)(v39 + 216) & 0x10) != 0 )
  {
    if ( ((*(_DWORD *)(v39 + 208) - 3) & 0xFFFFFFFB) != 0 )
    {
      WdLogSingleEntry1(2LL, v32);
      v41 = L"Power component ActiveInD3 flag can only be used with DXGK_POWER_COMPONENT_MEMORY and DXGK_POWER_COMPONENT_S"
             "HARED. Component:0x%I64x";
      WdLogGlobalForLineNumber = 5131;
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v39 + 8) != 2 )
    {
      WdLogSingleEntry1(2LL, v32);
      v41 = L"F state count must be 2 when the ActiveInD3 flag is set. Component:0x%I64x";
      WdLogGlobalForLineNumber = 5137;
      goto LABEL_56;
    }
    if ( *(_QWORD *)(v39 + 40) )
    {
      WdLogSingleEntry1(2LL, v32);
      v41 = L"TransitionLatency for the F1 state must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
      WdLogGlobalForLineNumber = 5143;
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v39 + 276) )
    {
      WdLogSingleEntry1(2LL, v32);
      v41 = L"Provider count must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
      WdLogGlobalForLineNumber = 5149;
      goto LABEL_56;
    }
  }
  else if ( *(_DWORD *)(v39 + 276) > 0x10u )
  {
    WdLogSingleEntry2(2LL, v32, 3LL);
    WdLogGlobalForLineNumber = 5157;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid component ProviderCount. Component:0x%I64x",
      v32,
      3LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_57;
  }
  v42 = *(_DWORD *)(v39 + 208);
  if ( v42 != 4 )
  {
    if ( v42 == 6 )
    {
      if ( *((_DWORD *)this + 871) == -1 )
      {
        *((_DWORD *)this + 871) = v37;
        *((_QWORD *)this + 462) = *((_QWORD *)this + 417) + v166;
        if ( *(_DWORD *)(v39 + 8) == 2 )
        {
          *((_BYTE *)this + 3776) = 1;
        }
        else if ( *(_DWORD *)(v39 + 8) > 2u )
        {
          WdLogSingleEntry1(2LL, v32);
          v41 = L"F state count for the DXGK_POWER_COMPONENT_D3_TRANSITION component must be 1 or 2. Component:0x%I64x";
          WdLogGlobalForLineNumber = 5187;
          goto LABEL_56;
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v32);
        WdLogGlobalForLineNumber = 5171;
      }
    }
LABEL_69:
    v43 = v177;
    *(_DWORD *)((char *)&v23[1].PowerControlCallback + v38) = *(_DWORD *)(v39 + 276);
    memmove(v43, (const void *)(v39 + 280), 4LL * *(unsigned int *)(v39 + 276));
    v44 = v249;
    *(PVOID *)((char *)&v23[1].DeviceContext + v38) = v177;
    v45 = *(unsigned int *)(v39 + 276);
    *(PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *)((char *)&v23[1].DevicePowerNotRequiredCallback + v38) = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)v44;
    for ( jj = 0; jj < *(_DWORD *)(v39 + 8); ++jj )
    {
      *(_QWORD *)v44 = *(_QWORD *)(v39 + 24LL * jj + 16);
      *((_QWORD *)v44 + 1) = *(_QWORD *)(v39 + 24LL * jj + 24);
      *((_DWORD *)v44 + 4) = *(_DWORD *)(v39 + 24LL * jj + 32);
      if ( *(_QWORD *)(v39 + 24LL * jj + 16) == -1LL )
      {
        *(_QWORD *)v44 = -1LL;
      }
      if ( *(_QWORD *)(v39 + 24LL * jj + 24) == -1LL )
      {
        *((_QWORD *)v44 + 1) = -1LL;
      }
      if ( *(_DWORD *)(v39 + 24LL * jj + 32) == -1 )
      {
        *((_DWORD *)v44 + 4) = -1;
      }
      if ( jj )
      {
        v47 = *(_DWORD *)(v39 + 24LL * jj + 32);
        if ( v47 != -1 )
        {
          v48 = *(_DWORD *)(v39 + 24LL * (jj - 1) + 32);
          if ( v48 != -1 && v47 > v48 )
          {
            WdLogSingleEntry2(2LL, v32, 5LL);
            WdLogGlobalForLineNumber = 5261;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"NominalPower must be decreasing for higher F states. Component:0x%I64x",
              v32,
              5LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_97;
          }
        }
        v49 = *(_QWORD *)(v39 + 24LL * jj + 16);
        if ( v49 != -1LL )
        {
          v50 = *(_QWORD *)(v39 + 24LL * (jj - 1) + 16);
          if ( v50 != -1LL && v49 < v50 )
          {
            WdLogSingleEntry2(2LL, v32, 6LL);
            WdLogGlobalForLineNumber = 5269;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"TransitionLatency must be increasing for higher F states. Component:0x%I64x",
              v32,
              6LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_97;
          }
        }
      }
      else
      {
        if ( ((*(_QWORD *)(v39 + 16) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
          || ((*(_QWORD *)(v39 + 24) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          WdLogSingleEntry2(2LL, v32, 3LL);
          WdLogGlobalForLineNumber = 5244;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"TransitionLatency and ResidencyRequirement must be zero for the F0 state. Component:0x%I64x",
            v32,
            3LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_97;
        }
        if ( !*(_DWORD *)(v39 + 32) )
        {
          WdLogSingleEntry2(2LL, v32, 4LL);
          WdLogGlobalForLineNumber = 5250;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"NominalPower must not be zero for the F0 state. Component:0x%I64x",
            v32,
            4LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_97;
        }
      }
      v44 += 24;
      v249 = v44;
    }
    v51 = *(_DWORD *)(v39 + 208);
    v30 = (unsigned int)(v174 + 1);
    v27 = v164 + 1;
    v52 = v172 + 1;
    ++v174;
    v10 = v51 == 0;
    ++v164;
    v31 = v247;
    if ( !v10 )
    {
      v52 = v172;
    }
    v24 = v52;
    v172 = v52;
    v29 = v252;
    v177 = (char *)v177 + 4 * v45;
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 872) == -1 )
  {
    *((_DWORD *)this + 872) = v37;
    goto LABEL_69;
  }
  WdLogSingleEntry1(2LL, v32);
  v41 = L"DXGK_POWER_COMPONENT_MEMORY_REFRESH component is defined second time. Component:0x%I64x";
  WdLogGlobalForLineNumber = 5197;
LABEL_56:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v41, v32, 0LL, 0LL, 0LL, 0LL);
LABEL_57:
  LODWORD(v8) = -1073741811;
LABEL_211:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
LABEL_212:
  v161 = (POHANDLE)*((_QWORD *)this + 418);
  if ( v161 )
  {
    PoFxUnregisterDevice(v161);
    *((_QWORD *)this + 418) = 0LL;
  }
  return (unsigned int)v8;
}
