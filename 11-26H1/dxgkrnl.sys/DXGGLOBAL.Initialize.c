/*
 * XREFs of ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callees:
 *     ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 *     ??0DXGSESSIONMGR@@QEAA@XZ
 *     ??0RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CsExitInitiatedWnfSubscription@DXGGLOBAL@@QEAAJXZ
 *     ?ExpandTable@HMGRTABLE@@QEAAEXZ
 *     ?Init@RAPID_HPD_MANAGER_2@@QEAAJXZ
 *     ?Initialize@DisplayDiagnostics@@QEAAXXZ
 *     ?InitializeBootSettings@DXGVALIDATION@@QEAAXXZ
 *     ?InitializeResourceManagerSid@DXGGLOBAL@@AEAAXXZ
 *     ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 *     ?RegisterDxgKernelProcessExtensions@@YAJXZ
 *     ?SetNodeUsageTelemetryTimer@DXGGLOBAL@@AEAAXXZ
 *     ?SubscribeWNFForCSAccounting@DXGGLOBAL@@QEAAXXZ
 *     __security_check_cookie
 *     CreateDxgkSharedObjectTypes
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DXGGLOBAL::Initialize(DXGGLOBAL *this)
{
  __int64 v1; // rdi
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  NTSTATUS v6; // eax
  __int64 v7; // r15
  const wchar_t *v8; // r9
  NTSTATUS v10; // eax
  _ERESOURCE *v11; // rax
  NTSTATUS v12; // eax
  unsigned __int32 v13; // ebx
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  RAPID_HPD_MANAGER_2 *v16; // rax
  RAPID_HPD_MANAGER_2 *v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int DxgkSharedObjectTypes; // eax
  int v25; // ecx
  int v26; // edx
  POOL_FLAGS v27; // rbx
  PVOID v28; // rax
  __int64 v29; // rax
  PVOID v30; // rax
  __int64 v31; // rax
  DXGSESSIONMGR *v32; // rax
  DXGSESSIONMGR *v33; // rax
  int v34; // ecx
  __int64 v35; // rbx
  SIZE_T v36; // rax
  ULONG *v37; // rax
  char *v38; // rax
  _BYTE *v39; // rbx
  NTSTATUS v40; // eax
  __int64 v41; // rbx
  NTSTATUS v42; // eax
  const wchar_t *v43; // r9
  NTSTATUS v44; // eax
  _QWORD *v45; // rbx
  NTSTATUS v46; // eax
  __int64 v47; // rdi
  char OutputBuffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v49; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v50; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v52; // [rsp+60h] [rbp-A0h] BYREF
  int v53; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-94h] BYREF
  int v56; // [rsp+70h] [rbp-90h] BYREF
  int v57; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h] BYREF
  int v59; // [rsp+7Ch] [rbp-84h] BYREF
  int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch] BYREF
  int v66; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+9Ch] [rbp-64h] BYREF
  int v68; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+A4h] [rbp-5Ch] BYREF
  int v70; // [rsp+A8h] [rbp-58h] BYREF
  int v71; // [rsp+ACh] [rbp-54h] BYREF
  int v72; // [rsp+B0h] [rbp-50h] BYREF
  int v73; // [rsp+B4h] [rbp-4Ch] BYREF
  int v74; // [rsp+B8h] [rbp-48h] BYREF
  int v75; // [rsp+BCh] [rbp-44h] BYREF
  int v76; // [rsp+C0h] [rbp-40h] BYREF
  int v77; // [rsp+C4h] [rbp-3Ch] BYREF
  int v78; // [rsp+C8h] [rbp-38h] BYREF
  int v79; // [rsp+CCh] [rbp-34h] BYREF
  int v80; // [rsp+D0h] [rbp-30h] BYREF
  int v81; // [rsp+D4h] [rbp-2Ch] BYREF
  int v82; // [rsp+D8h] [rbp-28h] BYREF
  int v83; // [rsp+DCh] [rbp-24h] BYREF
  int v84; // [rsp+E0h] [rbp-20h] BYREF
  int v85; // [rsp+E4h] [rbp-1Ch] BYREF
  struct _UNICODE_STRING v86; // [rsp+E8h] [rbp-18h] BYREF
  struct _UNICODE_STRING v87; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v88; // [rsp+108h] [rbp+8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+110h] [rbp+10h] BYREF
  __int64 v90; // [rsp+148h] [rbp+48h]
  int v91; // [rsp+150h] [rbp+50h]
  const wchar_t *v92; // [rsp+158h] [rbp+58h]
  int *v93; // [rsp+160h] [rbp+60h]
  int v94; // [rsp+168h] [rbp+68h]
  int *v95; // [rsp+170h] [rbp+70h]
  int v96; // [rsp+178h] [rbp+78h]
  __int64 v97; // [rsp+180h] [rbp+80h]
  int v98; // [rsp+188h] [rbp+88h]
  const wchar_t *v99; // [rsp+190h] [rbp+90h]
  unsigned int *v100; // [rsp+198h] [rbp+98h]
  int v101; // [rsp+1A0h] [rbp+A0h]
  int *v102; // [rsp+1A8h] [rbp+A8h]
  int v103; // [rsp+1B0h] [rbp+B0h]
  __int64 v104; // [rsp+1B8h] [rbp+B8h]
  int v105; // [rsp+1C0h] [rbp+C0h]
  const wchar_t *v106; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v107; // [rsp+1D0h] [rbp+D0h]
  int v108; // [rsp+1D8h] [rbp+D8h]
  int *v109; // [rsp+1E0h] [rbp+E0h]
  int v110; // [rsp+1E8h] [rbp+E8h]
  __int64 v111; // [rsp+1F0h] [rbp+F0h]
  int v112; // [rsp+1F8h] [rbp+F8h]
  const wchar_t *v113; // [rsp+200h] [rbp+100h]
  int *v114; // [rsp+208h] [rbp+108h]
  int v115; // [rsp+210h] [rbp+110h]
  int *v116; // [rsp+218h] [rbp+118h]
  int v117; // [rsp+220h] [rbp+120h]
  __int64 v118; // [rsp+228h] [rbp+128h]
  int v119; // [rsp+230h] [rbp+130h]
  const wchar_t *v120; // [rsp+238h] [rbp+138h]
  int *v121; // [rsp+240h] [rbp+140h]
  int v122; // [rsp+248h] [rbp+148h]
  int *v123; // [rsp+250h] [rbp+150h]
  int v124; // [rsp+258h] [rbp+158h]
  __int64 v125; // [rsp+260h] [rbp+160h]
  int v126; // [rsp+268h] [rbp+168h]
  const wchar_t *v127; // [rsp+270h] [rbp+170h]
  int *v128; // [rsp+278h] [rbp+178h]
  int v129; // [rsp+280h] [rbp+180h]
  int *v130; // [rsp+288h] [rbp+188h]
  int v131; // [rsp+290h] [rbp+190h]
  __int64 v132; // [rsp+298h] [rbp+198h]
  int v133; // [rsp+2A0h] [rbp+1A0h]
  const wchar_t *v134; // [rsp+2A8h] [rbp+1A8h]
  int *v135; // [rsp+2B0h] [rbp+1B0h]
  int v136; // [rsp+2B8h] [rbp+1B8h]
  int *v137; // [rsp+2C0h] [rbp+1C0h]
  int v138; // [rsp+2C8h] [rbp+1C8h]
  __int64 v139; // [rsp+2D0h] [rbp+1D0h]
  int v140; // [rsp+2D8h] [rbp+1D8h]
  const wchar_t *v141; // [rsp+2E0h] [rbp+1E0h]
  int *v142; // [rsp+2E8h] [rbp+1E8h]
  int v143; // [rsp+2F0h] [rbp+1F0h]
  int *v144; // [rsp+2F8h] [rbp+1F8h]
  int v145; // [rsp+300h] [rbp+200h]
  __int64 v146; // [rsp+308h] [rbp+208h]
  int v147; // [rsp+310h] [rbp+210h]
  const wchar_t *v148; // [rsp+318h] [rbp+218h]
  int *v149; // [rsp+320h] [rbp+220h]
  int v150; // [rsp+328h] [rbp+228h]
  int *v151; // [rsp+330h] [rbp+230h]
  int v152; // [rsp+338h] [rbp+238h]
  __int64 v153; // [rsp+340h] [rbp+240h]
  int v154; // [rsp+348h] [rbp+248h]
  const wchar_t *v155; // [rsp+350h] [rbp+250h]
  unsigned int *v156; // [rsp+358h] [rbp+258h]
  int v157; // [rsp+360h] [rbp+260h]
  int *v158; // [rsp+368h] [rbp+268h]
  int v159; // [rsp+370h] [rbp+270h]
  __int64 v160; // [rsp+378h] [rbp+278h]
  int v161; // [rsp+380h] [rbp+280h]
  const wchar_t *v162; // [rsp+388h] [rbp+288h]
  int *v163; // [rsp+390h] [rbp+290h]
  int v164; // [rsp+398h] [rbp+298h]
  int *v165; // [rsp+3A0h] [rbp+2A0h]
  int v166; // [rsp+3A8h] [rbp+2A8h]
  __int64 v167; // [rsp+3B0h] [rbp+2B0h]
  int v168; // [rsp+3B8h] [rbp+2B8h]
  const wchar_t *v169; // [rsp+3C0h] [rbp+2C0h]
  unsigned int *v170; // [rsp+3C8h] [rbp+2C8h]
  int v171; // [rsp+3D0h] [rbp+2D0h]
  int *v172; // [rsp+3D8h] [rbp+2D8h]
  int v173; // [rsp+3E0h] [rbp+2E0h]
  __int64 v174; // [rsp+3E8h] [rbp+2E8h]
  int v175; // [rsp+3F0h] [rbp+2F0h]
  const wchar_t *v176; // [rsp+3F8h] [rbp+2F8h]
  int *v177; // [rsp+400h] [rbp+300h]
  int v178; // [rsp+408h] [rbp+308h]
  int *v179; // [rsp+410h] [rbp+310h]
  int v180; // [rsp+418h] [rbp+318h]
  __int64 v181; // [rsp+420h] [rbp+320h]
  int v182; // [rsp+428h] [rbp+328h]
  const wchar_t *v183; // [rsp+430h] [rbp+330h]
  unsigned int *v184; // [rsp+438h] [rbp+338h]
  int v185; // [rsp+440h] [rbp+340h]
  int *v186; // [rsp+448h] [rbp+348h]
  int v187; // [rsp+450h] [rbp+350h]
  __int64 v188; // [rsp+458h] [rbp+358h]
  int v189; // [rsp+460h] [rbp+360h]
  const wchar_t *v190; // [rsp+468h] [rbp+368h]
  int *v191; // [rsp+470h] [rbp+370h]
  int v192; // [rsp+478h] [rbp+378h]
  int *v193; // [rsp+480h] [rbp+380h]
  int v194; // [rsp+488h] [rbp+388h]
  __int64 v195; // [rsp+490h] [rbp+390h]
  int v196; // [rsp+498h] [rbp+398h]
  const wchar_t *v197; // [rsp+4A0h] [rbp+3A0h]
  int *v198; // [rsp+4A8h] [rbp+3A8h]
  int v199; // [rsp+4B0h] [rbp+3B0h]
  int *v200; // [rsp+4B8h] [rbp+3B8h]
  int v201; // [rsp+4C0h] [rbp+3C0h]
  __int64 v202; // [rsp+4C8h] [rbp+3C8h]
  int v203; // [rsp+4D0h] [rbp+3D0h]
  const wchar_t *v204; // [rsp+4D8h] [rbp+3D8h]
  unsigned int *v205; // [rsp+4E0h] [rbp+3E0h]
  int v206; // [rsp+4E8h] [rbp+3E8h]
  __int64 v207; // [rsp+4F0h] [rbp+3F0h]
  int v208; // [rsp+4F8h] [rbp+3F8h]
  __int64 v209; // [rsp+500h] [rbp+400h]
  int v210; // [rsp+508h] [rbp+408h]
  const wchar_t *v211; // [rsp+510h] [rbp+410h]
  unsigned int *v212; // [rsp+518h] [rbp+418h]
  int v213; // [rsp+520h] [rbp+420h]
  __int64 v214; // [rsp+528h] [rbp+428h]
  int v215; // [rsp+530h] [rbp+430h]
  __int64 v216; // [rsp+538h] [rbp+438h]
  int v217; // [rsp+540h] [rbp+440h]
  const wchar_t *v218; // [rsp+548h] [rbp+448h]
  unsigned int *v219; // [rsp+550h] [rbp+450h]
  int v220; // [rsp+558h] [rbp+458h]
  __int64 v221; // [rsp+560h] [rbp+460h]
  int v222; // [rsp+568h] [rbp+468h]
  __int64 v223; // [rsp+570h] [rbp+470h]
  int v224; // [rsp+578h] [rbp+478h]
  const wchar_t *v225; // [rsp+580h] [rbp+480h]
  unsigned int *v226; // [rsp+588h] [rbp+488h]
  int v227; // [rsp+590h] [rbp+490h]
  __int64 v228; // [rsp+598h] [rbp+498h]
  int v229; // [rsp+5A0h] [rbp+4A0h]
  __int64 v230; // [rsp+5A8h] [rbp+4A8h]
  int v231; // [rsp+5B0h] [rbp+4B0h]
  const wchar_t *v232; // [rsp+5B8h] [rbp+4B8h]
  unsigned int *v233; // [rsp+5C0h] [rbp+4C0h]
  int v234; // [rsp+5C8h] [rbp+4C8h]
  __int64 v235; // [rsp+5D0h] [rbp+4D0h]
  int v236; // [rsp+5D8h] [rbp+4D8h]
  __int64 v237; // [rsp+5E0h] [rbp+4E0h]
  int v238; // [rsp+5E8h] [rbp+4E8h]
  const wchar_t *v239; // [rsp+5F0h] [rbp+4F0h]
  unsigned int *v240; // [rsp+5F8h] [rbp+4F8h]
  int v241; // [rsp+600h] [rbp+500h]
  __int64 v242; // [rsp+608h] [rbp+508h]
  int v243; // [rsp+610h] [rbp+510h]
  __int64 v244; // [rsp+618h] [rbp+518h]
  int v245; // [rsp+620h] [rbp+520h]
  const wchar_t *v246; // [rsp+628h] [rbp+528h]
  int *v247; // [rsp+630h] [rbp+530h]
  int v248; // [rsp+638h] [rbp+538h]
  __int64 v249; // [rsp+640h] [rbp+540h]
  int v250; // [rsp+648h] [rbp+548h]
  __int64 v251; // [rsp+650h] [rbp+550h]
  int v252; // [rsp+658h] [rbp+558h]
  const wchar_t *v253; // [rsp+660h] [rbp+560h]
  int *v254; // [rsp+668h] [rbp+568h]
  int v255; // [rsp+670h] [rbp+570h]
  __int64 v256; // [rsp+678h] [rbp+578h]
  int v257; // [rsp+680h] [rbp+580h]
  __int64 v258; // [rsp+688h] [rbp+588h]
  int v259; // [rsp+690h] [rbp+590h]
  const wchar_t *v260; // [rsp+698h] [rbp+598h]
  int *v261; // [rsp+6A0h] [rbp+5A0h]
  int v262; // [rsp+6A8h] [rbp+5A8h]
  __int64 v263; // [rsp+6B0h] [rbp+5B0h]
  int v264; // [rsp+6B8h] [rbp+5B8h]
  __int64 v265; // [rsp+6C0h] [rbp+5C0h]
  int v266; // [rsp+6C8h] [rbp+5C8h]
  __int64 v267; // [rsp+6D0h] [rbp+5D0h]
  __int128 v268; // [rsp+6D8h] [rbp+5D8h]
  __int128 v269; // [rsp+6E8h] [rbp+5E8h]
  _BYTE v270[96]; // [rsp+700h] [rbp+600h] BYREF
  __int128 v271; // [rsp+760h] [rbp+660h]
  __int128 v272; // [rsp+770h] [rbp+670h]
  _OWORD v273[2]; // [rsp+780h] [rbp+680h]
  _OWORD v274[2]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wchar_t v275; // [rsp+7C0h] [rbp+6C0h]

  v1 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
  memset(v270, 0, 0x58uLL);
  v2 = *(_OWORD *)&v270[16];
  *(_OWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 64LL) = *(_OWORD *)v270;
  v3 = *(_OWORD *)&v270[32];
  *(_OWORD *)(v1 + 80) = v2;
  v4 = *(_OWORD *)&v270[48];
  *(_OWORD *)(v1 + 96) = v3;
  v5 = *(_OWORD *)&v270[64];
  *(_OWORD *)(v1 + 112) = v4;
  *(_QWORD *)&v4 = *(_QWORD *)&v270[80];
  *(_OWORD *)(v1 + 128) = v5;
  *(_QWORD *)(v1 + 144) = v4;
  g_WindowsSubsystem = ZwAllocateVirtualMemory;
  qword_14016AC98 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_14016ACA0 = (__int64)ZwFreeVirtualMemory;
  qword_14016ACA8 = (__int64)MmMapViewOfSection;
  qword_14016ACB0 = (__int64)MmUnmapViewOfSection;
  qword_14016ACB8 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_14016ACC0 = (__int64)MmUnmapLockedPages;
  g_WslSubsystem = ZwAllocateVirtualMemory;
  qword_14016AC60 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_14016AC68 = (__int64)ZwFreeVirtualMemory;
  qword_14016AC70 = (__int64)MmMapViewOfSection;
  qword_14016AC78 = (__int64)MmUnmapViewOfSection;
  qword_14016AC80 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_14016AC88 = (__int64)MmUnmapLockedPages;
  v6 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 305472), 0LL, 0LL, NonPagedPoolNx, 0, 0x10uLL, 'KgxD', 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v6);
    v8 = L"DXGGlobal 0x%I64x: Unable to initialize the lookaside list for lock order tracker, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1866;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v1, v7, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  *(_BYTE *)(v1 + 305456) = 1;
  v10 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 160), 0LL, 0LL, NonPagedPoolNx, 0, 0xA0uLL, 'WkxD', 0);
  v7 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v10);
    v8 = L"DXGGlobal 0x%I64x: Unable to initialize m_VmBusPacketWorkItemList, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1878;
    goto LABEL_3;
  }
  *(_BYTE *)(v1 + 1363) = 1;
  if ( !HMGRTABLE::ExpandTable((HMGRTABLE *)(v1 + 344)) )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1890;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed the initial shared resource handle table expansion, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v11 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *(_QWORD *)(v1 + 608) = v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(3LL, v1, -1073741801LL);
    WdLogGlobalForLineNumber = 1903;
    return 3221225495LL;
  }
  v12 = ExInitializeResourceLite(v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3LL, v1, v12);
    WdLogGlobalForLineNumber = 1913;
    return v13;
  }
  v14 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1152), 0LL, 0LL, PagedPool, 0, 0x5F8uLL, 'KgxD', 0);
  v13 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry3(3LL, v1, v14, 0LL);
    WdLogGlobalForLineNumber = 1922;
    return v13;
  }
  *(_BYTE *)(v1 + 1361) = 1;
  v15 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1248), 0LL, 0LL, PagedPool, 0, 0x5E0uLL, 'KgxD', 0);
  v13 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry3(3LL, v1, v15, 0LL);
    WdLogGlobalForLineNumber = 1932;
    return v13;
  }
  *(_BYTE *)(v1 + 1362) = 1;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = (RAPID_HPD_MANAGER_2 *)operator new(0x138uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( v16 )
    {
      v17 = RAPID_HPD_MANAGER_2::RAPID_HPD_MANAGER_2(v16);
    }
    else
    {
      v17 = 0LL;
    }
    *(_QWORD *)(v1 + 305752) = v17;
    if ( !v17 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1945;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate Rapid HPD Manager V2",
        1945LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v18 = RAPID_HPD_MANAGER_2::Init(v17);
    v7 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 1952;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initialize Rapid HPD Manager V2. Status: 0x%I64x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v7;
    }
  }
  v88 = 0x4000000LL;
  v58 = 0;
  v72 = 0;
  v59 = 0;
  v73 = 1;
  v55 = 0;
  v74 = 32;
  v54 = 0;
  v61 = 0;
  v75 = 0;
  v76 = 0;
  v62 = 0;
  v63 = 0;
  v77 = 0;
  v78 = 0;
  v64 = 0;
  v79 = 0;
  v65 = 0;
  v80 = 0;
  v60 = 0;
  v66 = 0;
  v68 = 0;
  if ( g_bSkuSupportMultipleUsers )
  {
    v19 = g_IsInternalReleaseOrDbg != 0 ? 0x100000 : 0x80000;
  }
  else
  {
    v19 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  v81 = v19;
  if ( g_bSkuSupportMultipleUsers )
  {
    v20 = g_IsInternalReleaseOrDbg != 0 ? 8 : 4;
  }
  else
  {
    v20 = 2;
  }
  v70 = v20;
  if ( g_bSkuSupportMultipleUsers )
  {
    v21 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  else
  {
    v21 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x4000;
  }
  v82 = v21;
  v50 = v21;
  v83 = 300;
  v52 = 300;
  v49 = v19;
  v71 = 1;
  v51 = v20;
  v53 = 1;
  v84 = 5000;
  v56 = 0;
  v85 = 15000;
  v57 = 0;
  v67 = *(_DWORD *)(v1 + 305968);
  QueryTable.Name = L"TerminationListSizeLimit";
  QueryTable.EntryContext = &v58;
  QueryTable.DefaultData = &v88;
  v92 = L"ValidateWDDMCaps";
  v93 = &v59;
  v95 = &v72;
  v99 = L"WDDM2LockManagement";
  v100 = &v55;
  v102 = &v73;
  v106 = L"MaximumAdapterCount";
  v107 = &v54;
  v109 = &v74;
  v113 = L"InvestigationDebugParameter";
  v114 = &v61;
  v116 = &v75;
  v120 = L"EnableIgnoreWin32ProcessStatus";
  v121 = &v62;
  v123 = &v76;
  v127 = L"EnableHMDTestMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v90 = 0LL;
  v91 = 288;
  v94 = 67108868;
  v96 = 4;
  v97 = 0LL;
  v98 = 288;
  v101 = 67108868;
  v103 = 4;
  v104 = 0LL;
  v105 = 288;
  v108 = 67108868;
  v110 = 4;
  v111 = 0LL;
  v112 = 288;
  v115 = 67108868;
  v117 = 4;
  v118 = 0LL;
  v119 = 288;
  v122 = 67108868;
  v124 = 4;
  v125 = 0LL;
  v126 = 288;
  v129 = 67108868;
  v128 = &v63;
  v130 = &v77;
  v134 = L"PreserveFirmwareMode";
  v135 = &v64;
  v137 = &v78;
  v141 = L"PreventFullscreenWireFormatChange";
  v142 = &v65;
  v144 = &v79;
  v148 = L"EnableFuzzing";
  v149 = &v60;
  v151 = &v80;
  v155 = L"InternalDiagnosticsBufferSize";
  v156 = &v49;
  v158 = &v81;
  v162 = L"InternalDiagnosticsBufferMultiplier";
  v163 = &v51;
  v165 = &v70;
  v169 = L"ExternalDiagnosticsBufferSize";
  v170 = &v50;
  v172 = &v82;
  v176 = L"ExternalDiagnosticsBufferMultiplier";
  v177 = &v53;
  v179 = &v71;
  v183 = L"DiagnosticsBufferExpansionTime";
  v131 = 4;
  v132 = 0LL;
  v133 = 288;
  v136 = 67108868;
  v138 = 4;
  v139 = 0LL;
  v140 = 288;
  v143 = 67108868;
  v145 = 4;
  v146 = 0LL;
  v147 = 288;
  v150 = 67108868;
  v152 = 4;
  v153 = 0LL;
  v154 = 288;
  v157 = 67108868;
  v159 = 4;
  v160 = 0LL;
  v161 = 288;
  v164 = 67108868;
  v166 = 4;
  v167 = 0LL;
  v168 = 288;
  v171 = 67108868;
  v173 = 4;
  v174 = 0LL;
  v175 = 288;
  v178 = 67108868;
  v180 = 4;
  v181 = 0LL;
  v182 = 288;
  v184 = &v52;
  v186 = &v83;
  v190 = L"RapidHpdTimeoutInMilliseconds";
  v191 = &v56;
  v193 = &v84;
  v197 = L"RapidHpdMaxChainInMilliseconds";
  v198 = &v57;
  v200 = &v85;
  v204 = L"ForceUsb4MonitorSupport";
  v205 = &g_bDbgForceUsb4MonitorSupport;
  v211 = L"Usb4MonitorTargetId";
  v212 = &g_DbgUsb4MonitorTargetId;
  v218 = L"Usb4MonitorDpcdUSB4_Driver_ID";
  v219 = &g_DbgUsb4MonitorDpcdUSB4_Driver_ID;
  v225 = L"Usb4MonitorDpcdDP_IN_Adapter_Number";
  v226 = &g_DbgUsb4MonitorDpcdDP_IN_Adapter_Number;
  v232 = L"Usb4MonitorPowerOnDelayInSeconds";
  v233 = &g_DbgUsb4MonitorPowerOnDelayInSeconds;
  v239 = L"TreatUsb4MonitorAsNormal";
  v240 = &g_bDbgTreatUsb4MonitorAsNormal;
  v185 = 67108868;
  v187 = 4;
  v188 = 0LL;
  v189 = 288;
  v192 = 67108868;
  v194 = 4;
  v195 = 0LL;
  v196 = 288;
  v199 = 67108868;
  v201 = 4;
  v202 = 0LL;
  v203 = 288;
  v206 = 67108868;
  v207 = 0LL;
  v208 = 0;
  v209 = 0LL;
  v210 = 288;
  v213 = 67108868;
  v214 = 0LL;
  v215 = 0;
  v216 = 0LL;
  v217 = 288;
  v220 = 67108868;
  v221 = 0LL;
  v222 = 0;
  v223 = 0LL;
  v224 = 288;
  v227 = 67108868;
  v228 = 0LL;
  v229 = 0;
  v230 = 0LL;
  v231 = 288;
  v234 = 67108868;
  v235 = 0LL;
  v236 = 0;
  v237 = 0LL;
  v238 = 288;
  v241 = 67108868;
  v242 = 0LL;
  v243 = 0;
  v244 = 0LL;
  v245 = 288;
  v248 = 67108868;
  v252 = 288;
  v246 = L"AllowAdvancedEtwLogging";
  v255 = 67108868;
  v247 = &v66;
  v259 = 288;
  v253 = L"NodeUsageTelemetryTimerInterval";
  v262 = 67108868;
  v254 = &v67;
  v249 = 0LL;
  v260 = L"NativeFenceDebugTest";
  v261 = &v68;
  v250 = 0;
  v251 = 0LL;
  v256 = 0LL;
  v257 = 0;
  v258 = 0LL;
  v263 = 0LL;
  v264 = 0;
  v265 = 0LL;
  v266 = 0;
  v267 = 0LL;
  v268 = 0LL;
  v269 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) < 0 )
  {
    *(_QWORD *)(v1 + 920) = 0x4000000LL;
    *(_DWORD *)(v1 + 1380) = 32;
    *(_BYTE *)(v1 + 928) = 0;
    *(_DWORD *)(v1 + 1376) = 1;
    *(_DWORD *)(v1 + 1664) = 0;
    *(_DWORD *)(v1 + 1680) = 0;
  }
  else
  {
    *(_QWORD *)(v1 + 920) = v58;
    *(_BYTE *)(v1 + 928) = v59 != 0;
    *(_BYTE *)(v1 + 304898) = v60 != 0;
    v22 = 1;
    if ( v55 < 2 )
    {
      v22 = v55;
    }
    *(_DWORD *)(v1 + 1376) = v22;
    v23 = v54;
    if ( v54 >= 4 )
    {
      if ( v54 > 0x400 )
      {
        v23 = 1024;
        v54 = 1024;
      }
    }
    else
    {
      v23 = 4;
      v54 = 4;
    }
    *(_DWORD *)(v1 + 1380) = v23;
    *(_DWORD *)(v1 + 1664) = v61;
    *(_DWORD *)(v1 + 1680) = v62;
    *(_BYTE *)(v1 + 304897) = v63 == 1;
    *(_BYTE *)(v1 + 304952) = v64 != 0;
    *(_BYTE *)(v1 + 304953) = v65 != 0;
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v56 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 305752) + 84LL) = v56;
      }
      if ( v57 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 305752) + 88LL) = v57;
      }
    }
    else
    {
      if ( v56 )
      {
        *(_DWORD *)(v1 + 305680) = v56;
      }
      if ( v57 )
      {
        *(_DWORD *)(v1 + 305684) = v57;
      }
    }
    if ( !g_IsInternalRelease && !g_OSTestSigningEnabled )
    {
      g_bDbgForceUsb4MonitorSupport = 0;
      g_bDbgTreatUsb4MonitorAsNormal = 0;
      g_DbgUsb4MonitorPowerOnDelayInSeconds = 0;
    }
    *(_BYTE *)(v1 + 305760) = v66 != 0;
    *(_DWORD *)(v1 + 305968) = v67;
    DXGGLOBAL::SetNodeUsageTelemetryTimer((DXGGLOBAL *)v1);
    *(_BYTE *)(v1 + 305976) = v68 != 0;
  }
  *(_OWORD *)v270 = *(_OWORD *)L"\\REGISTRY\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_DWORD *)(v1 + 912) = 0;
  *(_OWORD *)&v270[32] = *(_OWORD *)L"E\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  v69 = 0;
  *(_OWORD *)&v270[16] = *(_OWORD *)L"Y\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v87.Length = 9830548LL;
  *(_OWORD *)&v270[64] = *(_OWORD *)L"Set001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v86.Length = 2228256LL;
  *(_OWORD *)&v270[48] = *(_OWORD *)L"\\ControlSet001\\Control\\Terminal Server\\WinStations";
  v271 = *(_OWORD *)L"erminal Server\\WinStations";
  v273[0] = *(_OWORD *)L"inStations";
  *(_QWORD *)((char *)v273 + 14) = *(_QWORD *)L"ons";
  v87.Buffer = (wchar_t *)v270;
  *(_OWORD *)&v270[80] = *(_OWORD *)L"ontrol\\Terminal Server\\WinStations";
  v275 = aDwmframeinterv[16];
  v272 = *(_OWORD *)L"Server\\WinStations";
  v86.Buffer = (wchar_t *)v274;
  v274[0] = *(_OWORD *)L"DWMFRAMEINTERVAL";
  v274[1] = *(_OWORD *)L"INTERVAL";
  if ( (int)ReadRegistryDwordKeyValue(&v87, &v86, &v69) >= 0 && v69 )
  {
    *(_DWORD *)(v1 + 305216) = v69;
  }
  DxgkSharedObjectTypes = CreateDxgkSharedObjectTypes();
  v13 = DxgkSharedObjectTypes;
  if ( DxgkSharedObjectTypes < 0 )
  {
    WdLogSingleEntry1(3LL, DxgkSharedObjectTypes);
    WdLogGlobalForLineNumber = 2243;
    return v13;
  }
  v25 = v51;
  if ( !v51 || ((v51 - 1) & v51) != 0 )
  {
    v25 = v70;
    v51 = v70;
  }
  v26 = v53;
  if ( !v53 || ((v53 - 1) & v53) != 0 )
  {
    v26 = v71;
    v53 = v71;
  }
  if ( !g_OSTestSigningEnabled )
  {
    if ( v49 < 0x1000 || v49 * v25 > 0x1000000 )
    {
      v49 = 0x1000000;
      v51 = 1;
    }
    if ( v50 < 0x1000 || v50 * v26 > 0x1000000 )
    {
      v50 = 0x1000000;
      v53 = 1;
    }
  }
  if ( v52 > 0xE10 )
  {
    v52 = 3600;
  }
  v27 = (-(__int64)(g_IsInternalReleaseOrDbg != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  v28 = operator new(0x70uLL, 0x4B677844u, v27);
  if ( v28 )
  {
    v29 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v28, v49, v51, v27, v52);
  }
  else
  {
    v29 = 0LL;
  }
  *(_QWORD *)(v1 + 968) = v29;
  v30 = operator new(0x70uLL, 0x4B677844u, v27);
  if ( v30 )
  {
    v31 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v30, v50, v53, v27, v52);
  }
  else
  {
    v31 = 0LL;
  }
  *(_QWORD *)(v1 + 976) = v31;
  if ( !*(_QWORD *)(v1 + 968) )
  {
    WdLogSingleEntry1(6LL, v49);
    WdLogGlobalForLineNumber = 2297;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for internal diagnostics buffers (SmallInternalDiagnosticsSize = 0x%I64x).",
      v49,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( !v31 )
  {
    WdLogSingleEntry1(6LL, v50);
    WdLogGlobalForLineNumber = 2303;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for external diagnostics buffers (SmallExternalDiagnosticsSize = 0x%I64x).",
      v50,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v32 = (DXGSESSIONMGR *)operator new(0x1C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v32 )
  {
    v33 = DXGSESSIONMGR::DXGSESSIONMGR(v32);
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(v1 + 984) = v33;
  if ( !v33 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2310;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl session manager.",
      2310LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v34 = *(_DWORD *)(v1 + 1380);
  v35 = (unsigned int)(v34 + 31) >> 5;
  v36 = 4LL * ((unsigned int)v35 + ((unsigned int)(1055 - v34) >> 5));
  if ( !is_mul_ok((unsigned int)v35 + ((unsigned int)(1055 - v34) >> 5), 4uLL) )
  {
    v36 = -1LL;
  }
  v37 = (ULONG *)operator new[](v36, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(v1 + 904) = v37;
  if ( !v37 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2319;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl adapter ordinal bits.",
      2319LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 872), v37, *(_DWORD *)(v1 + 1380));
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 888), (PULONG)(*(_QWORD *)(v1 + 904) + 4 * v35), 1024 - *(_DWORD *)(v1 + 1380));
  if ( (int)DXGPROCESS::CreateDxgProcess((struct DXGPROCESS **)(v1 + 1384), 0LL, 0LL, 0, 0LL) < 0 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2333;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for system process.",
      2333LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( PsInitialSystemProcess != *(PEPROCESS *)(*(_QWORD *)(v1 + 1384) + 56LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2336;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsInitialSystemProcess == m_pSystemDxgProcess->GetEProcess()",
      2336LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v38 = (char *)operator new(0x280uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v39 = v38;
  if ( v38 )
  {
    *v38 = 1;
    *((_QWORD *)v38 + 2) = 0LL;
    *((_QWORD *)v38 + 3) = 0LL;
    *((_QWORD *)v38 + 4) = 0LL;
    *((_DWORD *)v38 + 10) = 0;
    *((_DWORD *)v38 + 11) = 69;
    *((_DWORD *)v38 + 12) = 1;
    *((_DWORD *)v38 + 158) = 0;
    memset(v38 + 56, 0, 0x240uLL);
    *v39 = 0;
  }
  else
  {
    v39 = 0LL;
  }
  *(_QWORD *)(v1 + 1480) = v39;
  if ( !v39 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2341;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to Qdc cache.", 2341LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  KeInitializeSpinLock(&qword_14016AB90);
  DXGVALIDATION::InitializeBootSettings((DXGVALIDATION *)(v1 + 1668));
  DXGGLOBAL::CsExitInitiatedWnfSubscription((DXGGLOBAL *)v1);
  KeInitializeTimer((PKTIMER)(v1 + 1920));
  KeInitializeDpc((PRKDPC)(v1 + 1984), (PKDEFERRED_ROUTINE)CsExitInitiatedReleaseComponentReferences, (PVOID)v1);
  OutputBuffer[0] = 0;
  v40 = ZwPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer, 1u);
  if ( v40 >= 0 )
  {
    if ( OutputBuffer[0] )
    {
      DXGGLOBAL::SubscribeWNFForCSAccounting((PVOID *)v1);
    }
  }
  else
  {
    v41 = v40;
    WdLogSingleEntry1(2LL, v40);
    WdLogGlobalForLineNumber = 2378;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get the platformInformation. Status : 0x%I64x",
      v41,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v1 + 2072) = v1;
  *(_QWORD *)(v1 + 2064) = CsExitInitiatedReleaseComponentReferencesPassiveLevel;
  *(_QWORD *)(v1 + 2048) = 0LL;
  DXGGLOBAL::InitializeResourceManagerSid((DXGGLOBAL *)v1);
  *(_DWORD *)(v1 + 304884) &= ~1u;
  *(_DWORD *)(v1 + 304872) = 10;
  *(_DWORD *)(v1 + 304876) = 50;
  *(_DWORD *)(v1 + 304880) = 30;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1768));
  DisplayDiagnostics::Initialize((PVOID *)(v1 + 305024));
  v42 = PoRegisterPowerSettingCallback(
          0LL,
          &GUID_ADVANCED_COLOR_QUALITY_BIAS,
          DXGGLOBAL::AdvancedColorPowerSettingsCallback,
          (PVOID)v1,
          0LL);
  v7 = v42;
  if ( v42 < 0 )
  {
    WdLogSingleEntry1(2LL, v42);
    v43 = L"PoRegisterPowerSettingCallback for GUID_HDR_DISPLAY_QUALITY_BIAS failed with status:0x%I64x";
    WdLogGlobalForLineNumber = 2415;
LABEL_111:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v43, v7, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  v44 = PoRegisterPowerSettingCallback(0LL, &GUID_ACDC_POWER_SOURCE, DXGGLOBAL::AcDcPowerSourceCallback, (PVOID)v1, 0LL);
  v7 = v44;
  if ( v44 < 0 )
  {
    WdLogSingleEntry1(2LL, v44);
    v43 = L"PoRegisterPowerSettingCallback for GUID_ACDC_POWER_SOURCE failed with status:0x%I64x";
    WdLogGlobalForLineNumber = 2425;
    goto LABEL_111;
  }
  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    return RegisterDxgKernelProcessExtensions();
  }
  v45 = (_QWORD *)(v1 + 305240);
  v46 = PoRegisterForEffectivePowerModeNotifications(
          2u,
          DXGGLOBAL::EffectivePowerModeChangeCallback,
          0LL,
          (PO_EPM_HANDLE *)(v1 + 305240),
          0LL);
  v47 = v46;
  if ( v46 >= 0 )
  {
    return RegisterDxgKernelProcessExtensions();
  }
  *v45 = 0LL;
  WdLogSingleEntry1(2LL, v46);
  WdLogGlobalForLineNumber = 2441;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"PoRegisterForEffectivePowerModeNotifications failed with status:0x%x",
    v47,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v47;
}
