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
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r14
  int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  int v17; // ebx
  bool v18; // zf
  BOOLEAN v19; // al
  int IsEnabledDeviceUsageNoInline; // eax
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+31h] [rbp-CFh] BYREF
  char v24; // [rsp+32h] [rbp-CEh] BYREF
  BOOL v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+5Ch] [rbp-A4h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+64h] [rbp-9Ch] BYREF
  int v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+6Ch] [rbp-94h] BYREF
  int v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  int v43; // [rsp+7Ch] [rbp-84h] BYREF
  BOOL v44; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+84h] [rbp-7Ch] BYREF
  int v46; // [rsp+88h] [rbp-78h] BYREF
  int v47; // [rsp+8Ch] [rbp-74h] BYREF
  int v48; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+94h] [rbp-6Ch] BYREF
  int v50; // [rsp+98h] [rbp-68h] BYREF
  int v51; // [rsp+9Ch] [rbp-64h] BYREF
  int v52; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+A4h] [rbp-5Ch] BYREF
  BOOL v54; // [rsp+A8h] [rbp-58h] BYREF
  int v55; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-28h] BYREF
  int v62; // [rsp+E0h] [rbp-20h] BYREF
  int v63; // [rsp+E4h] [rbp-1Ch] BYREF
  int v64; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v67; // [rsp+100h] [rbp+0h] BYREF
  __int64 v68; // [rsp+108h] [rbp+8h] BYREF
  __int64 v69; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v70; // [rsp+118h] [rbp+18h] BYREF
  __int64 v71; // [rsp+120h] [rbp+20h] BYREF
  __int64 v72; // [rsp+128h] [rbp+28h] BYREF
  __int64 v73; // [rsp+130h] [rbp+30h] BYREF
  __int64 v74; // [rsp+138h] [rbp+38h] BYREF
  __int64 v75; // [rsp+140h] [rbp+40h] BYREF
  __int64 v76; // [rsp+148h] [rbp+48h] BYREF
  __int64 v77; // [rsp+150h] [rbp+50h] BYREF
  __int64 v78; // [rsp+158h] [rbp+58h] BYREF
  __int64 v79; // [rsp+160h] [rbp+60h] BYREF
  __int64 v80; // [rsp+168h] [rbp+68h] BYREF
  __int64 v81; // [rsp+170h] [rbp+70h] BYREF
  __int64 v82; // [rsp+178h] [rbp+78h] BYREF
  __int64 v83; // [rsp+180h] [rbp+80h] BYREF
  ULONGLONG v84; // [rsp+188h] [rbp+88h] BYREF
  __int64 v85; // [rsp+190h] [rbp+90h] BYREF
  __int64 v86; // [rsp+198h] [rbp+98h] BYREF
  __int64 v87; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v88; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v89; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v90; // [rsp+1B8h] [rbp+B8h] BYREF
  ULONGLONG v91; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v92; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v93; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v94; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v95; // [rsp+1E0h] [rbp+E0h] BYREF
  ULONGLONG v96; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v97[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  int *v100; // [rsp+220h] [rbp+120h]
  __int64 v101; // [rsp+228h] [rbp+128h]
  __int64 *v102; // [rsp+230h] [rbp+130h]
  __int64 v103; // [rsp+238h] [rbp+138h]
  __int64 *v104; // [rsp+240h] [rbp+140h]
  __int64 v105; // [rsp+248h] [rbp+148h]
  __int64 *v106; // [rsp+250h] [rbp+150h]
  __int64 v107; // [rsp+258h] [rbp+158h]
  ULONGLONG *v108; // [rsp+260h] [rbp+160h]
  __int64 v109; // [rsp+268h] [rbp+168h]
  __int64 *v110; // [rsp+270h] [rbp+170h]
  __int64 v111; // [rsp+278h] [rbp+178h]
  __int64 *v112; // [rsp+280h] [rbp+180h]
  __int64 v113; // [rsp+288h] [rbp+188h]
  __int64 *v114; // [rsp+290h] [rbp+190h]
  __int64 v115; // [rsp+298h] [rbp+198h]
  BOOL *v116; // [rsp+2A0h] [rbp+1A0h]
  __int64 v117; // [rsp+2A8h] [rbp+1A8h]
  int *v118; // [rsp+2B0h] [rbp+1B0h]
  __int64 v119; // [rsp+2B8h] [rbp+1B8h]
  ULONGLONG *v120; // [rsp+2C0h] [rbp+1C0h]
  __int64 v121; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v122; // [rsp+2D0h] [rbp+1D0h]
  __int64 v123; // [rsp+2D8h] [rbp+1D8h]
  int *v124; // [rsp+2E0h] [rbp+1E0h]
  __int64 v125; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v126; // [rsp+2F0h] [rbp+1F0h]
  __int64 v127; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v128; // [rsp+300h] [rbp+200h]
  __int64 v129; // [rsp+308h] [rbp+208h]
  BOOL *v130; // [rsp+310h] [rbp+210h]
  __int64 v131; // [rsp+318h] [rbp+218h]
  int *v132; // [rsp+320h] [rbp+220h]
  __int64 v133; // [rsp+328h] [rbp+228h]
  __int64 *v134; // [rsp+330h] [rbp+230h]
  __int64 v135; // [rsp+338h] [rbp+238h]
  __int64 *v136; // [rsp+340h] [rbp+240h]
  __int64 v137; // [rsp+348h] [rbp+248h]
  int *v138; // [rsp+350h] [rbp+250h]
  __int64 v139; // [rsp+358h] [rbp+258h]
  __int64 *v140; // [rsp+360h] [rbp+260h]
  __int64 v141; // [rsp+368h] [rbp+268h]
  int *v142; // [rsp+370h] [rbp+270h]
  __int64 v143; // [rsp+378h] [rbp+278h]
  int *v144; // [rsp+380h] [rbp+280h]
  __int64 v145; // [rsp+388h] [rbp+288h]
  BOOL *v146; // [rsp+390h] [rbp+290h]
  __int64 v147; // [rsp+398h] [rbp+298h]
  __int64 *v148; // [rsp+3A0h] [rbp+2A0h]
  __int64 v149; // [rsp+3A8h] [rbp+2A8h]
  ULONGLONG *v150; // [rsp+3B0h] [rbp+2B0h]
  __int64 v151; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v152; // [rsp+3C0h] [rbp+2C0h]
  __int64 v153; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v154; // [rsp+3D0h] [rbp+2D0h]
  __int64 v155; // [rsp+3D8h] [rbp+2D8h]
  int *v156; // [rsp+3E0h] [rbp+2E0h]
  __int64 v157; // [rsp+3E8h] [rbp+2E8h]
  int *v158; // [rsp+3F0h] [rbp+2F0h]
  __int64 v159; // [rsp+3F8h] [rbp+2F8h]
  BOOL *v160; // [rsp+400h] [rbp+300h]
  __int64 v161; // [rsp+408h] [rbp+308h]
  __int64 *v162; // [rsp+410h] [rbp+310h]
  __int64 v163; // [rsp+418h] [rbp+318h]
  ULONGLONG *v164; // [rsp+420h] [rbp+320h]
  __int64 v165; // [rsp+428h] [rbp+328h]
  __int64 *v166; // [rsp+430h] [rbp+330h]
  __int64 v167; // [rsp+438h] [rbp+338h]
  __int64 *v168; // [rsp+440h] [rbp+340h]
  __int64 v169; // [rsp+448h] [rbp+348h]
  __int64 *v170; // [rsp+450h] [rbp+350h]
  __int64 v171; // [rsp+458h] [rbp+358h]
  __int64 *v172; // [rsp+460h] [rbp+360h]
  __int64 v173; // [rsp+468h] [rbp+368h]
  int *v174; // [rsp+470h] [rbp+370h]
  __int64 v175; // [rsp+478h] [rbp+378h]
  int *v176; // [rsp+480h] [rbp+380h]
  __int64 v177; // [rsp+488h] [rbp+388h]
  char *v178; // [rsp+490h] [rbp+390h]
  __int64 v179; // [rsp+498h] [rbp+398h]
  __int64 v180; // [rsp+508h] [rbp+408h] BYREF

  v180 = a2;
  v27 = *(_DWORD *)a1;
  v59 = *(_QWORD *)(a1 + 32);
  v58 = *(_QWORD *)(a1 + 40);
  v60 = *(_QWORD *)(a1 + 48);
  v28 = *(_DWORD *)(a1 + 56);
  v57 = *(_QWORD *)(a1 + 64);
  v61 = *(_QWORD *)(a1 + 72);
  v56 = *(_QWORD *)(a1 + 88);
  v65 = *(_QWORD *)(a1 + 96);
  v68 = *(_QWORD *)(a1 + 104);
  v69 = *(_QWORD *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 144);
  v4 = *(_BYTE *)(a1 + 136);
  v66 = v3;
  v22 = v4 >> 1;
  v29 = *(_DWORD *)(a1 + 128);
  v67 = *(_QWORD *)(a1 + 168);
  v30 = v4 & 1;
  v5 = *(unsigned __int8 *)(a1 + 137);
  LOBYTE(v3) = *(_BYTE *)(a1 + 137);
  v25 = 0;
  v32 = v3 & 1;
  v6 = (v5 >> 1) & 1;
  v71 = *(_QWORD *)(a1 + 248);
  v70 = *(_QWORD *)(a1 + 256);
  v72 = *(_QWORD *)(a1 + 264);
  v73 = *(_QWORD *)(a1 + 272);
  v74 = *(_QWORD *)(a1 + 280);
  v62 = *(_DWORD *)(a1 + 200);
  v63 = *(_DWORD *)(a1 + 204);
  v34 = (unsigned __int8)PopConsoleExternalDisplayConnected;
  v33 = (unsigned __int8)PopLidOpened;
  v64 = *(unsigned __int8 *)(a1 + 208);
  v35 = *(_DWORD *)(a1 + 212);
  v36 = *(_DWORD *)(a1 + 216);
  v37 = *(_DWORD *)(a1 + 240);
  v38 = *(_DWORD *)(a1 + 344);
  v55 = 0;
  v31 = v6;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v6, a2) )
  {
    v7 = *(_QWORD *)(a1 + 456);
    v8 = *(_QWORD *)(a1 + 464);
    v9 = *(_DWORD *)(a1 + 488);
    v10 = *(_QWORD *)(a1 + 472);
    v11 = *(_QWORD *)(a1 + 480);
    v26 = *(_DWORD *)(a1 + 448);
  }
  else
  {
    v7 = 0LL;
    v26 = 0;
    v8 = 0LL;
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
  }
  if ( v59 )
  {
    v12 = v56;
  }
  else
  {
    v60 = 0LL;
    v12 = 0LL;
    v58 = 0LL;
    v57 = 0LL;
    v61 = 0LL;
    v56 = 0LL;
  }
  v25 = v12 != 0;
  Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x380uLL, 'PEVT');
  v15 = 0LL;
  UserData = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)&Pool2->Size = 4LL;
    Pool2->Ptr = (ULONGLONG)&v27;
    Pool2[1].Ptr = (ULONGLONG)&v60;
    *(_QWORD *)&Pool2[1].Size = 8LL;
    Pool2[2].Ptr = (ULONGLONG)&v61;
    *(_QWORD *)&Pool2[2].Size = 8LL;
    Pool2[3].Ptr = (ULONGLONG)&v57;
    *(_QWORD *)&Pool2[3].Size = 8LL;
    Pool2[4].Ptr = (ULONGLONG)&v58;
    *(_QWORD *)&Pool2[4].Size = 8LL;
    Pool2[5].Ptr = (ULONGLONG)&v59;
    *(_QWORD *)&Pool2[5].Size = 8LL;
    Pool2[6].Ptr = (ULONGLONG)&v28;
    *(_QWORD *)&Pool2[6].Size = 4LL;
    Pool2[7].Ptr = (ULONGLONG)&v22;
    *(_QWORD *)&Pool2[7].Size = 1LL;
    Pool2[8].Ptr = (ULONGLONG)&v25;
    *(_QWORD *)&Pool2[8].Size = 4LL;
    Pool2[9].Ptr = (ULONGLONG)&v29;
    *(_QWORD *)&Pool2[9].Size = 4LL;
    Pool2[10].Ptr = (ULONGLONG)&v56;
    *(_QWORD *)&Pool2[10].Size = 8LL;
    Pool2[11].Ptr = (ULONGLONG)&v65;
    *(_QWORD *)&Pool2[11].Size = 8LL;
    Pool2[12].Ptr = (ULONGLONG)&v30;
    *(_QWORD *)&Pool2[12].Size = 4LL;
    Pool2[13].Ptr = (ULONGLONG)&v66;
    *(_QWORD *)&Pool2[13].Size = 8LL;
    Pool2[14].Ptr = (ULONGLONG)&v67;
    *(_QWORD *)&Pool2[14].Size = 8LL;
    Pool2[15].Ptr = (ULONGLONG)&v31;
    *(_QWORD *)&Pool2[15].Size = 4LL;
    Pool2[16].Ptr = (ULONGLONG)&v32;
    *(_QWORD *)&Pool2[16].Size = 4LL;
    Pool2[17].Ptr = (ULONGLONG)&v68;
    *(_QWORD *)&Pool2[17].Size = 8LL;
    Pool2[18].Ptr = (ULONGLONG)&v62;
    *(_QWORD *)&Pool2[18].Size = 4LL;
    Pool2[19].Ptr = (ULONGLONG)&v63;
    *(_QWORD *)&Pool2[19].Size = 4LL;
    Pool2[20].Ptr = (ULONGLONG)&v33;
    *(_QWORD *)&Pool2[20].Size = 4LL;
    Pool2[21].Ptr = (ULONGLONG)&v34;
    *(_QWORD *)&Pool2[21].Size = 4LL;
    Pool2[22].Ptr = (ULONGLONG)&v180;
    *(_QWORD *)&Pool2[22].Size = 1LL;
    Pool2[23].Ptr = (ULONGLONG)&v64;
    *(_QWORD *)&Pool2[23].Size = 4LL;
    Pool2[24].Ptr = (ULONGLONG)&v35;
    *(_QWORD *)&Pool2[24].Size = 4LL;
    Pool2[25].Ptr = (ULONGLONG)&v36;
    *(_QWORD *)&Pool2[25].Size = 4LL;
    Pool2[26].Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
    v41 = 0;
    *(_QWORD *)&Pool2[26].Size = 8LL;
    Pool2[27].Ptr = 0xFFFFF780000002C4uLL;
    *(_QWORD *)&Pool2[27].Size = 4LL;
    Pool2[28].Ptr = (ULONGLONG)&v37;
    *(_QWORD *)&Pool2[28].Size = 4LL;
    Pool2[29].Ptr = (ULONGLONG)&v69;
    *(_QWORD *)&Pool2[29].Size = 8LL;
    Pool2[30].Ptr = (ULONGLONG)&v70;
    *(_QWORD *)&Pool2[30].Size = 8LL;
    Pool2[31].Ptr = (ULONGLONG)&v71;
    *(_QWORD *)&Pool2[31].Size = 8LL;
    Pool2[32].Ptr = (ULONGLONG)&v72;
    *(_QWORD *)&Pool2[32].Size = 8LL;
    Pool2[33].Ptr = (ULONGLONG)&v73;
    *(_QWORD *)&Pool2[33].Size = 8LL;
    Pool2[34].Ptr = (ULONGLONG)&v74;
    *(_QWORD *)&Pool2[34].Size = 8LL;
    v55 = *(unsigned __int8 *)(a1 + 288);
    Pool2[35].Ptr = (ULONGLONG)&v55;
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
    Pool2[47].Ptr = (ULONGLONG)&v38;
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
    v18 = PopDiagHandleRegistered == 0;
    Pool2[53].Ptr = a1 + 436;
    *(_QWORD *)&Pool2[53].Size = 4LL;
    Pool2[54].Ptr = a1 + 440;
    *(_QWORD *)&Pool2[54].Size = 4LL;
    Pool2[55].Ptr = a1 + 444;
    *(_QWORD *)&Pool2[55].Size = 4LL;
    if ( !v18 )
    {
      v19 = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CS_EXIT_REASON);
      LOBYTE(v15) = 0;
      if ( v19 )
      {
        if ( SSHSupportIsPlatformAoAc() )
        {
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_CS_EXIT_REASON, 0LL, v15 + 56, UserData);
          LOBYTE(v15) = 0;
        }
      }
    }
    if ( PopDiagSleepStudyHandleRegistered != (_BYTE)v15
      && EtwEventEnabled(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_EXIT_REASON)
      && SSHSupportIsPlatformAoAc() )
    {
      EtwWrite(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_EXIT_REASON, 0LL, 0x38u, UserData);
    }
    ExFreePoolWithTag(UserData, 'PEVT');
    v17 = v41;
  }
  else
  {
    v17 = -1073741670;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v15, v14);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
      if ( (_BYTE)IsEnabledDeviceUsageNoInline )
      {
        v92 = PopWnfCsEnterScenarioId;
        v98 = &v92;
        v41 = v27;
        v100 = &v41;
        v93 = v60;
        v102 = &v93;
        v94 = v61;
        v104 = &v94;
        v95 = v57;
        v106 = &v95;
        v96 = v58;
        v108 = &v96;
        v110 = (__int64 *)&v26;
        v112 = &v80;
        v114 = &v81;
        v116 = (BOOL *)&v82;
        v118 = (int *)&v83;
        v84 = PopQpcFrequency;
        v120 = &v84;
        v122 = (__int64 *)&v42;
        v85 = v59;
        v124 = (int *)&v85;
        v43 = v28;
        v126 = (__int64 *)&v43;
        v24 = v22;
        v128 = (__int64 *)&v24;
        v44 = v25;
        v130 = &v44;
        v99 = 8LL;
        v101 = 4LL;
        v103 = 8LL;
        v105 = 8LL;
        v107 = 8LL;
        v109 = 8LL;
        v111 = 4LL;
        v80 = v7;
        v113 = 8LL;
        v81 = v8;
        v115 = 8LL;
        v82 = v10;
        v117 = 8LL;
        v83 = v11;
        v119 = 8LL;
        v121 = 8LL;
        v42 = v9;
        v123 = 4LL;
        v125 = 8LL;
        v127 = 4LL;
        v129 = 1LL;
        v131 = 4LL;
        v45 = v29;
        v132 = &v45;
        v86 = v56;
        v134 = &v86;
        v87 = v65;
        v136 = &v87;
        v46 = v30;
        v138 = &v46;
        v79 = v66;
        v140 = &v79;
        v88 = v67;
        v142 = (int *)&v88;
        v47 = v31;
        v144 = &v47;
        v48 = v32;
        v146 = &v48;
        v89 = v68;
        v148 = &v89;
        v49 = v33;
        v150 = (ULONGLONG *)&v49;
        v50 = v34;
        v152 = (__int64 *)&v50;
        v51 = v35;
        v154 = (__int64 *)&v51;
        v52 = v36;
        v156 = &v52;
        v158 = &v53;
        v54 = v37;
        v160 = &v54;
        v90 = v69;
        v162 = &v90;
        v91 = v70;
        v133 = 4LL;
        v135 = 8LL;
        v137 = 8LL;
        v139 = 4LL;
        v141 = 8LL;
        v143 = 8LL;
        v145 = 4LL;
        v147 = 4LL;
        v149 = 8LL;
        v151 = 4LL;
        v153 = 4LL;
        v155 = 4LL;
        v157 = 4LL;
        v53 = v17;
        v159 = 4LL;
        v161 = 4LL;
        v163 = 8LL;
        v164 = &v91;
        v75 = v71;
        v166 = &v75;
        v76 = v72;
        v168 = &v76;
        v77 = v73;
        v170 = &v77;
        v78 = v74;
        v172 = &v78;
        v39 = v38;
        v174 = &v39;
        v40 = *(_DWORD *)(a1 + 348);
        v176 = &v40;
        v23 = *(_BYTE *)(a1 + 225);
        v178 = &v23;
        v165 = 8LL;
        v167 = 8LL;
        v169 = 8LL;
        v171 = 8LL;
        v173 = 8LL;
        v175 = 4LL;
        v177 = 4LL;
        v179 = 1LL;
        LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                                 (__int64)&dword_140E075F8,
                                                 (unsigned __int8 *)byte_14004CC30,
                                                 0LL,
                                                 0LL,
                                                 0x2Bu,
                                                 v97);
      }
    }
  }
  else if ( (unsigned int)dword_140E075F8 > 5 )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      v78 = PopWnfCsEnterScenarioId;
      v98 = &v78;
      v40 = v27;
      v100 = &v40;
      v77 = v60;
      v102 = &v77;
      v76 = v61;
      v104 = &v76;
      v75 = v57;
      v106 = &v75;
      v91 = v58;
      v108 = &v91;
      v90 = v59;
      v110 = &v90;
      v39 = v28;
      v112 = (__int64 *)&v39;
      v23 = v22;
      v114 = (__int64 *)&v23;
      v54 = v25;
      v116 = &v54;
      v53 = v29;
      v118 = &v53;
      v89 = v56;
      v120 = (ULONGLONG *)&v89;
      v88 = v65;
      v122 = &v88;
      v52 = v30;
      v124 = &v52;
      v79 = v66;
      v126 = &v79;
      v87 = v67;
      v128 = &v87;
      v99 = 8LL;
      v101 = 4LL;
      v103 = 8LL;
      v105 = 8LL;
      v107 = 8LL;
      v109 = 8LL;
      v111 = 8LL;
      v113 = 4LL;
      v115 = 1LL;
      v117 = 4LL;
      v119 = 4LL;
      v121 = 8LL;
      v123 = 8LL;
      v125 = 4LL;
      v127 = 8LL;
      v129 = 8LL;
      v51 = v31;
      v130 = &v51;
      v50 = v32;
      v132 = &v50;
      v86 = v68;
      v134 = &v86;
      v49 = v33;
      v136 = (__int64 *)&v49;
      v48 = v34;
      v138 = &v48;
      v47 = v35;
      v140 = (__int64 *)&v47;
      v46 = v36;
      v142 = &v46;
      v144 = &v45;
      v44 = v37;
      v146 = &v44;
      v85 = v69;
      v148 = &v85;
      v84 = v70;
      v150 = &v84;
      v83 = v71;
      v152 = &v83;
      v82 = v72;
      v154 = &v82;
      v81 = v73;
      v156 = (int *)&v81;
      v80 = v74;
      v158 = (int *)&v80;
      v43 = v38;
      v160 = &v43;
      v42 = *(_DWORD *)(a1 + 348);
      v131 = 4LL;
      v133 = 4LL;
      v135 = 8LL;
      v137 = 4LL;
      v139 = 4LL;
      v141 = 4LL;
      v143 = 4LL;
      v45 = v17;
      v145 = 4LL;
      v147 = 4LL;
      v149 = 8LL;
      v151 = 8LL;
      v153 = 8LL;
      v155 = 8LL;
      v157 = 8LL;
      v159 = 8LL;
      v161 = 4LL;
      v162 = (__int64 *)&v42;
      v163 = 4LL;
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                               (__int64)&dword_140E075F8,
                                               (unsigned __int8 *)&word_14004C97E,
                                               0LL,
                                               0LL,
                                               0x23u,
                                               v97);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
