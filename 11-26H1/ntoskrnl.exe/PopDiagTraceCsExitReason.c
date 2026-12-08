/*
 * XREFs of PopDiagTraceCsExitReason
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     SSHSupportIsPlatformAoAc
 */

char __fastcall PopDiagTraceCsExitReason(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int8 v4; // cl
  unsigned int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // r15d
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  int v13; // ecx
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  int v15; // ebx
  bool v16; // zf
  BOOLEAN v17; // al
  int IsEnabledDeviceUsageNoInline; // eax
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+31h] [rbp-CFh] BYREF
  char v22; // [rsp+32h] [rbp-CEh] BYREF
  BOOL v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch] BYREF
  int v40; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h] BYREF
  BOOL v42; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+84h] [rbp-7Ch] BYREF
  int v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+8Ch] [rbp-74h] BYREF
  int v46; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+94h] [rbp-6Ch] BYREF
  int v48; // [rsp+98h] [rbp-68h] BYREF
  int v49; // [rsp+9Ch] [rbp-64h] BYREF
  int v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A4h] [rbp-5Ch] BYREF
  BOOL v52; // [rsp+A8h] [rbp-58h] BYREF
  int v53; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v56; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-28h] BYREF
  int v60; // [rsp+E0h] [rbp-20h] BYREF
  int v61; // [rsp+E4h] [rbp-1Ch] BYREF
  int v62; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v65; // [rsp+100h] [rbp+0h] BYREF
  __int64 v66; // [rsp+108h] [rbp+8h] BYREF
  __int64 v67; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v68; // [rsp+118h] [rbp+18h] BYREF
  __int64 v69; // [rsp+120h] [rbp+20h] BYREF
  __int64 v70; // [rsp+128h] [rbp+28h] BYREF
  __int64 v71; // [rsp+130h] [rbp+30h] BYREF
  __int64 v72; // [rsp+138h] [rbp+38h] BYREF
  __int64 v73; // [rsp+140h] [rbp+40h] BYREF
  __int64 v74; // [rsp+148h] [rbp+48h] BYREF
  __int64 v75; // [rsp+150h] [rbp+50h] BYREF
  __int64 v76; // [rsp+158h] [rbp+58h] BYREF
  __int64 v77; // [rsp+160h] [rbp+60h] BYREF
  __int64 v78; // [rsp+168h] [rbp+68h] BYREF
  __int64 v79; // [rsp+170h] [rbp+70h] BYREF
  __int64 v80; // [rsp+178h] [rbp+78h] BYREF
  __int64 v81; // [rsp+180h] [rbp+80h] BYREF
  ULONGLONG v82; // [rsp+188h] [rbp+88h] BYREF
  __int64 v83; // [rsp+190h] [rbp+90h] BYREF
  __int64 v84; // [rsp+198h] [rbp+98h] BYREF
  __int64 v85; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v86; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v87; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v88; // [rsp+1B8h] [rbp+B8h] BYREF
  ULONGLONG v89; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v90; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v91; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v92; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v93; // [rsp+1E0h] [rbp+E0h] BYREF
  ULONGLONG v94; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v95[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v96; // [rsp+210h] [rbp+110h]
  __int64 v97; // [rsp+218h] [rbp+118h]
  int *v98; // [rsp+220h] [rbp+120h]
  __int64 v99; // [rsp+228h] [rbp+128h]
  __int64 *v100; // [rsp+230h] [rbp+130h]
  __int64 v101; // [rsp+238h] [rbp+138h]
  __int64 *v102; // [rsp+240h] [rbp+140h]
  __int64 v103; // [rsp+248h] [rbp+148h]
  __int64 *v104; // [rsp+250h] [rbp+150h]
  __int64 v105; // [rsp+258h] [rbp+158h]
  ULONGLONG *v106; // [rsp+260h] [rbp+160h]
  __int64 v107; // [rsp+268h] [rbp+168h]
  __int64 *v108; // [rsp+270h] [rbp+170h]
  __int64 v109; // [rsp+278h] [rbp+178h]
  __int64 *v110; // [rsp+280h] [rbp+180h]
  __int64 v111; // [rsp+288h] [rbp+188h]
  __int64 *v112; // [rsp+290h] [rbp+190h]
  __int64 v113; // [rsp+298h] [rbp+198h]
  BOOL *v114; // [rsp+2A0h] [rbp+1A0h]
  __int64 v115; // [rsp+2A8h] [rbp+1A8h]
  int *v116; // [rsp+2B0h] [rbp+1B0h]
  __int64 v117; // [rsp+2B8h] [rbp+1B8h]
  ULONGLONG *v118; // [rsp+2C0h] [rbp+1C0h]
  __int64 v119; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v120; // [rsp+2D0h] [rbp+1D0h]
  __int64 v121; // [rsp+2D8h] [rbp+1D8h]
  int *v122; // [rsp+2E0h] [rbp+1E0h]
  __int64 v123; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v124; // [rsp+2F0h] [rbp+1F0h]
  __int64 v125; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v126; // [rsp+300h] [rbp+200h]
  __int64 v127; // [rsp+308h] [rbp+208h]
  BOOL *v128; // [rsp+310h] [rbp+210h]
  __int64 v129; // [rsp+318h] [rbp+218h]
  int *v130; // [rsp+320h] [rbp+220h]
  __int64 v131; // [rsp+328h] [rbp+228h]
  __int64 *v132; // [rsp+330h] [rbp+230h]
  __int64 v133; // [rsp+338h] [rbp+238h]
  __int64 *v134; // [rsp+340h] [rbp+240h]
  __int64 v135; // [rsp+348h] [rbp+248h]
  int *v136; // [rsp+350h] [rbp+250h]
  __int64 v137; // [rsp+358h] [rbp+258h]
  int *v138; // [rsp+360h] [rbp+260h]
  __int64 v139; // [rsp+368h] [rbp+268h]
  int *v140; // [rsp+370h] [rbp+270h]
  __int64 v141; // [rsp+378h] [rbp+278h]
  int *v142; // [rsp+380h] [rbp+280h]
  __int64 v143; // [rsp+388h] [rbp+288h]
  BOOL *v144; // [rsp+390h] [rbp+290h]
  __int64 v145; // [rsp+398h] [rbp+298h]
  __int64 *v146; // [rsp+3A0h] [rbp+2A0h]
  __int64 v147; // [rsp+3A8h] [rbp+2A8h]
  ULONGLONG *v148; // [rsp+3B0h] [rbp+2B0h]
  __int64 v149; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v150; // [rsp+3C0h] [rbp+2C0h]
  __int64 v151; // [rsp+3C8h] [rbp+2C8h]
  int *v152; // [rsp+3D0h] [rbp+2D0h]
  __int64 v153; // [rsp+3D8h] [rbp+2D8h]
  int *v154; // [rsp+3E0h] [rbp+2E0h]
  __int64 v155; // [rsp+3E8h] [rbp+2E8h]
  int *v156; // [rsp+3F0h] [rbp+2F0h]
  __int64 v157; // [rsp+3F8h] [rbp+2F8h]
  BOOL *v158; // [rsp+400h] [rbp+300h]
  __int64 v159; // [rsp+408h] [rbp+308h]
  __int64 *v160; // [rsp+410h] [rbp+310h]
  __int64 v161; // [rsp+418h] [rbp+318h]
  ULONGLONG *v162; // [rsp+420h] [rbp+320h]
  __int64 v163; // [rsp+428h] [rbp+328h]
  __int64 *v164; // [rsp+430h] [rbp+330h]
  __int64 v165; // [rsp+438h] [rbp+338h]
  __int64 *v166; // [rsp+440h] [rbp+340h]
  __int64 v167; // [rsp+448h] [rbp+348h]
  __int64 *v168; // [rsp+450h] [rbp+350h]
  __int64 v169; // [rsp+458h] [rbp+358h]
  __int64 *v170; // [rsp+460h] [rbp+360h]
  __int64 v171; // [rsp+468h] [rbp+368h]
  int *v172; // [rsp+470h] [rbp+370h]
  __int64 v173; // [rsp+478h] [rbp+378h]
  int *v174; // [rsp+480h] [rbp+380h]
  __int64 v175; // [rsp+488h] [rbp+388h]
  char *v176; // [rsp+490h] [rbp+390h]
  __int64 v177; // [rsp+498h] [rbp+398h]
  __int64 v178; // [rsp+508h] [rbp+408h] BYREF

  v178 = a2;
  v25 = *(_DWORD *)a1;
  v57 = *(_QWORD *)(a1 + 32);
  v56 = *(_QWORD *)(a1 + 40);
  v58 = *(_QWORD *)(a1 + 48);
  v26 = *(_DWORD *)(a1 + 56);
  v55 = *(_QWORD *)(a1 + 64);
  v59 = *(_QWORD *)(a1 + 72);
  v54 = *(_QWORD *)(a1 + 88);
  v63 = *(_QWORD *)(a1 + 96);
  v66 = *(_QWORD *)(a1 + 104);
  v67 = *(_QWORD *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 144);
  v4 = *(_BYTE *)(a1 + 136);
  v64 = v3;
  v20 = v4 >> 1;
  v27 = *(_DWORD *)(a1 + 128);
  v65 = *(_QWORD *)(a1 + 168);
  v28 = v4 & 1;
  v5 = *(unsigned __int8 *)(a1 + 137);
  LOBYTE(v3) = *(_BYTE *)(a1 + 137);
  v23 = 0;
  v30 = v3 & 1;
  v69 = *(_QWORD *)(a1 + 248);
  v68 = *(_QWORD *)(a1 + 256);
  v70 = *(_QWORD *)(a1 + 264);
  v71 = *(_QWORD *)(a1 + 272);
  v72 = *(_QWORD *)(a1 + 280);
  v60 = *(_DWORD *)(a1 + 200);
  v61 = *(_DWORD *)(a1 + 204);
  v32 = (unsigned __int8)PopConsoleExternalDisplayConnected;
  v31 = (unsigned __int8)PopLidOpened;
  v62 = *(unsigned __int8 *)(a1 + 208);
  v33 = *(_DWORD *)(a1 + 212);
  v34 = *(_DWORD *)(a1 + 216);
  v35 = *(_DWORD *)(a1 + 240);
  v36 = *(_DWORD *)(a1 + 344);
  v53 = 0;
  v29 = (v5 >> 1) & 1;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(a1 + 456);
    v7 = *(_QWORD *)(a1 + 464);
    v8 = *(_DWORD *)(a1 + 488);
    v9 = *(_QWORD *)(a1 + 472);
    v10 = *(_QWORD *)(a1 + 480);
    v24 = *(_DWORD *)(a1 + 448);
  }
  else
  {
    v6 = 0LL;
    v24 = 0;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( v57 )
  {
    v11 = v54;
  }
  else
  {
    v58 = 0LL;
    v11 = 0LL;
    v56 = 0LL;
    v55 = 0LL;
    v59 = 0LL;
    v54 = 0LL;
  }
  v23 = v11 != 0;
  Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x380uLL, 'PEVT');
  LOBYTE(v13) = 0;
  UserData = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)&Pool2->Size = 4LL;
    Pool2->Ptr = (ULONGLONG)&v25;
    Pool2[1].Ptr = (ULONGLONG)&v58;
    *(_QWORD *)&Pool2[1].Size = 8LL;
    Pool2[2].Ptr = (ULONGLONG)&v59;
    *(_QWORD *)&Pool2[2].Size = 8LL;
    Pool2[3].Ptr = (ULONGLONG)&v55;
    *(_QWORD *)&Pool2[3].Size = 8LL;
    Pool2[4].Ptr = (ULONGLONG)&v56;
    *(_QWORD *)&Pool2[4].Size = 8LL;
    Pool2[5].Ptr = (ULONGLONG)&v57;
    *(_QWORD *)&Pool2[5].Size = 8LL;
    Pool2[6].Ptr = (ULONGLONG)&v26;
    *(_QWORD *)&Pool2[6].Size = 4LL;
    Pool2[7].Ptr = (ULONGLONG)&v20;
    *(_QWORD *)&Pool2[7].Size = 1LL;
    Pool2[8].Ptr = (ULONGLONG)&v23;
    *(_QWORD *)&Pool2[8].Size = 4LL;
    Pool2[9].Ptr = (ULONGLONG)&v27;
    *(_QWORD *)&Pool2[9].Size = 4LL;
    Pool2[10].Ptr = (ULONGLONG)&v54;
    *(_QWORD *)&Pool2[10].Size = 8LL;
    Pool2[11].Ptr = (ULONGLONG)&v63;
    *(_QWORD *)&Pool2[11].Size = 8LL;
    Pool2[12].Ptr = (ULONGLONG)&v28;
    *(_QWORD *)&Pool2[12].Size = 4LL;
    Pool2[13].Ptr = (ULONGLONG)&v64;
    *(_QWORD *)&Pool2[13].Size = 8LL;
    Pool2[14].Ptr = (ULONGLONG)&v65;
    *(_QWORD *)&Pool2[14].Size = 8LL;
    Pool2[15].Ptr = (ULONGLONG)&v29;
    *(_QWORD *)&Pool2[15].Size = 4LL;
    Pool2[16].Ptr = (ULONGLONG)&v30;
    *(_QWORD *)&Pool2[16].Size = 4LL;
    Pool2[17].Ptr = (ULONGLONG)&v66;
    *(_QWORD *)&Pool2[17].Size = 8LL;
    Pool2[18].Ptr = (ULONGLONG)&v60;
    *(_QWORD *)&Pool2[18].Size = 4LL;
    Pool2[19].Ptr = (ULONGLONG)&v61;
    *(_QWORD *)&Pool2[19].Size = 4LL;
    Pool2[20].Ptr = (ULONGLONG)&v31;
    *(_QWORD *)&Pool2[20].Size = 4LL;
    Pool2[21].Ptr = (ULONGLONG)&v32;
    *(_QWORD *)&Pool2[21].Size = 4LL;
    Pool2[22].Ptr = (ULONGLONG)&v178;
    *(_QWORD *)&Pool2[22].Size = 1LL;
    Pool2[23].Ptr = (ULONGLONG)&v62;
    *(_QWORD *)&Pool2[23].Size = 4LL;
    Pool2[24].Ptr = (ULONGLONG)&v33;
    *(_QWORD *)&Pool2[24].Size = 4LL;
    Pool2[25].Ptr = (ULONGLONG)&v34;
    *(_QWORD *)&Pool2[25].Size = 4LL;
    Pool2[26].Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
    v39 = 0;
    *(_QWORD *)&Pool2[26].Size = 8LL;
    Pool2[27].Ptr = 0xFFFFF780000002C4uLL;
    *(_QWORD *)&Pool2[27].Size = 4LL;
    Pool2[28].Ptr = (ULONGLONG)&v35;
    *(_QWORD *)&Pool2[28].Size = 4LL;
    Pool2[29].Ptr = (ULONGLONG)&v67;
    *(_QWORD *)&Pool2[29].Size = 8LL;
    Pool2[30].Ptr = (ULONGLONG)&v68;
    *(_QWORD *)&Pool2[30].Size = 8LL;
    Pool2[31].Ptr = (ULONGLONG)&v69;
    *(_QWORD *)&Pool2[31].Size = 8LL;
    Pool2[32].Ptr = (ULONGLONG)&v70;
    *(_QWORD *)&Pool2[32].Size = 8LL;
    Pool2[33].Ptr = (ULONGLONG)&v71;
    *(_QWORD *)&Pool2[33].Size = 8LL;
    Pool2[34].Ptr = (ULONGLONG)&v72;
    *(_QWORD *)&Pool2[34].Size = 8LL;
    v53 = *(unsigned __int8 *)(a1 + 288);
    Pool2[35].Ptr = (ULONGLONG)&v53;
    *(_QWORD *)&Pool2[35].Size = 4LL;
    Pool2[36].Ptr = a1 + 304;
    *(_QWORD *)&Pool2[36].Size = 4LL;
    Pool2[37].Ptr = a1 + 308;
    *(_QWORD *)&Pool2[37].Size = 4LL;
    Pool2[38].Ptr = a1 + 296;
    *(_QWORD *)&Pool2[38].Size = 8LL;
    Pool2[39].Ptr = a1 + 328;
    *(_QWORD *)&Pool2[39].Size = 4LL;
    Pool2[40].Ptr = a1 + 332;
    *(_QWORD *)&Pool2[40].Size = 4LL;
    Pool2[41].Ptr = a1 + 320;
    *(_QWORD *)&Pool2[41].Size = 8LL;
    Pool2[42].Ptr = a1 + 312;
    *(_QWORD *)&Pool2[42].Size = 4LL;
    Pool2[43].Ptr = a1 + 316;
    *(_QWORD *)&Pool2[43].Size = 4LL;
    Pool2[44].Ptr = a1 + 336;
    *(_QWORD *)&Pool2[44].Size = 4LL;
    Pool2[45].Ptr = a1 + 340;
    *(_QWORD *)&Pool2[45].Size = 4LL;
    Pool2[46].Ptr = a1 + 236;
    *(_QWORD *)&Pool2[46].Size = 4LL;
    Pool2[47].Ptr = (ULONGLONG)&v36;
    *(_QWORD *)&Pool2[47].Size = 4LL;
    Pool2[48].Ptr = a1 + 400;
    *(_QWORD *)&Pool2[48].Size = 8LL;
    Pool2[49].Ptr = a1 + 408;
    *(_QWORD *)&Pool2[49].Size = 8LL;
    Pool2[50].Ptr = a1 + 416;
    *(_QWORD *)&Pool2[50].Size = 8LL;
    Pool2[51].Ptr = a1 + 424;
    *(_QWORD *)&Pool2[51].Size = 8LL;
    Pool2[52].Ptr = a1 + 432;
    *(_QWORD *)&Pool2[52].Size = 4LL;
    v16 = PopDiagHandleRegistered == 0;
    Pool2[53].Ptr = a1 + 436;
    *(_QWORD *)&Pool2[53].Size = 4LL;
    Pool2[54].Ptr = a1 + 440;
    *(_QWORD *)&Pool2[54].Size = 4LL;
    Pool2[55].Ptr = a1 + 444;
    *(_QWORD *)&Pool2[55].Size = 4LL;
    if ( !v16 )
    {
      v17 = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CS_EXIT_REASON);
      LOBYTE(v13) = 0;
      if ( v17 )
      {
        if ( SSHSupportIsPlatformAoAc() )
        {
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_CS_EXIT_REASON, 0LL, v13 + 56, UserData);
          LOBYTE(v13) = 0;
        }
      }
    }
    if ( PopDiagSleepStudyHandleRegistered != (_BYTE)v13
      && EtwEventEnabled(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_EXIT_REASON)
      && SSHSupportIsPlatformAoAc() )
    {
      EtwWrite(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_EXIT_REASON, 0LL, 0x38u, UserData);
    }
    ExFreePoolWithTag(UserData, 'PEVT');
    v15 = v39;
  }
  else
  {
    v15 = -1073741670;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
      if ( (_BYTE)IsEnabledDeviceUsageNoInline )
      {
        v90 = PopWnfCsEnterScenarioId;
        v96 = &v90;
        v39 = v25;
        v98 = &v39;
        v91 = v58;
        v100 = &v91;
        v92 = v59;
        v102 = &v92;
        v93 = v55;
        v104 = &v93;
        v94 = v56;
        v106 = &v94;
        v108 = (__int64 *)&v24;
        v110 = &v78;
        v112 = &v79;
        v114 = (BOOL *)&v80;
        v116 = (int *)&v81;
        v82 = PopQpcFrequency;
        v118 = &v82;
        v120 = (__int64 *)&v40;
        v83 = v57;
        v122 = (int *)&v83;
        v41 = v26;
        v124 = (__int64 *)&v41;
        v22 = v20;
        v126 = (__int64 *)&v22;
        v42 = v23;
        v128 = &v42;
        v97 = 8LL;
        v99 = 4LL;
        v101 = 8LL;
        v103 = 8LL;
        v105 = 8LL;
        v107 = 8LL;
        v109 = 4LL;
        v78 = v6;
        v111 = 8LL;
        v79 = v7;
        v113 = 8LL;
        v80 = v9;
        v115 = 8LL;
        v81 = v10;
        v117 = 8LL;
        v119 = 8LL;
        v40 = v8;
        v121 = 4LL;
        v123 = 8LL;
        v125 = 4LL;
        v127 = 1LL;
        v129 = 4LL;
        v43 = v27;
        v130 = &v43;
        v84 = v54;
        v132 = &v84;
        v85 = v63;
        v134 = &v85;
        v44 = v28;
        v136 = &v44;
        v77 = v64;
        v138 = (int *)&v77;
        v86 = v65;
        v140 = (int *)&v86;
        v45 = v29;
        v142 = &v45;
        v46 = v30;
        v144 = &v46;
        v87 = v66;
        v146 = &v87;
        v47 = v31;
        v148 = (ULONGLONG *)&v47;
        v48 = v32;
        v150 = (__int64 *)&v48;
        v49 = v33;
        v152 = &v49;
        v50 = v34;
        v154 = &v50;
        v156 = &v51;
        v52 = v35;
        v158 = &v52;
        v88 = v67;
        v160 = &v88;
        v89 = v68;
        v131 = 4LL;
        v133 = 8LL;
        v135 = 8LL;
        v137 = 4LL;
        v139 = 8LL;
        v141 = 8LL;
        v143 = 4LL;
        v145 = 4LL;
        v147 = 8LL;
        v149 = 4LL;
        v151 = 4LL;
        v153 = 4LL;
        v155 = 4LL;
        v51 = v15;
        v157 = 4LL;
        v159 = 4LL;
        v161 = 8LL;
        v162 = &v89;
        v73 = v69;
        v164 = &v73;
        v74 = v70;
        v166 = &v74;
        v75 = v71;
        v168 = &v75;
        v76 = v72;
        v170 = &v76;
        v37 = v36;
        v172 = &v37;
        v38 = *(_DWORD *)(a1 + 348);
        v174 = &v38;
        v21 = *(_BYTE *)(a1 + 225);
        v176 = &v21;
        v163 = 8LL;
        v165 = 8LL;
        v167 = 8LL;
        v169 = 8LL;
        v171 = 8LL;
        v173 = 4LL;
        v175 = 4LL;
        v177 = 1LL;
        LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                                 (__int64)&dword_140E075F8,
                                                 (unsigned __int8 *)byte_14004CC30,
                                                 0LL,
                                                 0LL,
                                                 0x2Bu,
                                                 v95);
      }
    }
  }
  else if ( (unsigned int)dword_140E075F8 > 5 )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      v76 = PopWnfCsEnterScenarioId;
      v96 = &v76;
      v38 = v25;
      v98 = &v38;
      v75 = v58;
      v100 = &v75;
      v74 = v59;
      v102 = &v74;
      v73 = v55;
      v104 = &v73;
      v89 = v56;
      v106 = &v89;
      v88 = v57;
      v108 = &v88;
      v37 = v26;
      v110 = (__int64 *)&v37;
      v21 = v20;
      v112 = (__int64 *)&v21;
      v52 = v23;
      v114 = &v52;
      v51 = v27;
      v116 = &v51;
      v87 = v54;
      v118 = (ULONGLONG *)&v87;
      v86 = v63;
      v120 = &v86;
      v50 = v28;
      v122 = &v50;
      v77 = v64;
      v124 = &v77;
      v85 = v65;
      v126 = &v85;
      v97 = 8LL;
      v99 = 4LL;
      v101 = 8LL;
      v103 = 8LL;
      v105 = 8LL;
      v107 = 8LL;
      v109 = 8LL;
      v111 = 4LL;
      v113 = 1LL;
      v115 = 4LL;
      v117 = 4LL;
      v119 = 8LL;
      v121 = 8LL;
      v123 = 4LL;
      v125 = 8LL;
      v127 = 8LL;
      v49 = v29;
      v128 = &v49;
      v48 = v30;
      v130 = &v48;
      v84 = v66;
      v132 = &v84;
      v47 = v31;
      v134 = (__int64 *)&v47;
      v46 = v32;
      v136 = &v46;
      v45 = v33;
      v138 = &v45;
      v44 = v34;
      v140 = &v44;
      v142 = &v43;
      v42 = v35;
      v144 = &v42;
      v83 = v67;
      v146 = &v83;
      v82 = v68;
      v148 = &v82;
      v81 = v69;
      v150 = &v81;
      v80 = v70;
      v152 = (int *)&v80;
      v79 = v71;
      v154 = (int *)&v79;
      v78 = v72;
      v156 = (int *)&v78;
      v41 = v36;
      v158 = &v41;
      v40 = *(_DWORD *)(a1 + 348);
      v129 = 4LL;
      v131 = 4LL;
      v133 = 8LL;
      v135 = 4LL;
      v137 = 4LL;
      v139 = 4LL;
      v141 = 4LL;
      v43 = v15;
      v143 = 4LL;
      v145 = 4LL;
      v147 = 8LL;
      v149 = 8LL;
      v151 = 8LL;
      v153 = 8LL;
      v155 = 8LL;
      v157 = 8LL;
      v159 = 4LL;
      v160 = (__int64 *)&v40;
      v161 = 4LL;
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                               (__int64)&dword_140E075F8,
                                               (unsigned __int8 *)&word_14004C97E,
                                               0LL,
                                               0LL,
                                               0x23u,
                                               v95);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
