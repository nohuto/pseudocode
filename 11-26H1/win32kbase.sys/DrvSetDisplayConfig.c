/*
 * XREFs of DrvSetDisplayConfig
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettings
 *     InitVideo
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?CreatePathPersistentMonitorsIfNeeded@@YAJIPEBUD3DKMT_GETPATHSMODALITY@@PEAG@Z
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?DrvFunctionalizeBaseVidMode@@YAJAEBURETRY_MODE@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvIsModeChangeHandledByDispBroker@@YA_NXZ
 *     ?DrvSetDisplayConfigApplyDeviceHack@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetCcdRawmodeFlag@@YAIXZ
 *     ?NotifyStatusChange@?$AUTO_STATUS_CHANGE_NOTIFY@$03$04@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     __security_check_cookie
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall
 *     ApplyPathsModality
 *     DispBrokerGetCurrentMode
 *     DrvDxgkLogCodePointPacket
 *     DrvIsWddmDriverPresent
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GetPathsModality
 *     LogDiagSDC
 *     UserIsConsoleConnection
 *     UserIsWddmConnectedSession
 *     UserNotifyExternalMonitorConnectedStatus
 */

__int64 __fastcall DrvSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        char a6,
        __int64 a7,
        struct _DISPLAYCONFIG_CDS_REQUEST *a8,
        struct _MDEV *a9,
        struct _MDEV **a10,
        unsigned int *a11,
        unsigned int *a12,
        char *a13,
        _BYTE *a14,
        _BYTE *a15,
        __int64 a16,
        _DWORD *a17)
{
  struct _MDEV *v18; // rdi
  UINT32 v20; // r15d
  __int64 v21; // r13
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 UserSessionState; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  struct _DISPLAYCONFIG_CDS_REQUEST *v32; // rcx
  bool v33; // al
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // r14
  int v40; // edi
  __int64 DxgkWin32kInterface; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rbx
  char v46; // si
  char v47; // r13
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // edi
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rax
  int v59; // eax
  int v60; // edi
  char v61; // si
  unsigned int v62; // r13d
  unsigned int v63; // esi
  char *v64; // rbx
  unsigned int v65; // edx
  unsigned int v66; // eax
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int16 v72; // bx
  struct _DISPLAYCONFIG_CDS_REQUEST *v73; // r15
  char v74; // di
  unsigned __int16 v75; // si
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  bool v79; // r14
  unsigned int v80; // ebx
  __int64 v81; // rcx
  int v82; // ebx
  int v83; // eax
  __int16 v84; // si
  int PathPersistentMonitorsIfNeeded; // eax
  __int64 v86; // rcx
  int v87; // eax
  unsigned int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rcx
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v93; // r13
  __int64 v94; // rax
  __int64 v95; // rax
  int v96; // eax
  unsigned int v97; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v98; // rcx
  unsigned int v99; // ebx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 (__fastcall *v102)(__int64, PVOID); // rax
  int v103; // eax
  __int64 v104; // rcx
  unsigned int v105; // ebx
  __int64 v106; // rax
  unsigned int v107; // edi
  int v108; // r9d
  __int64 v109; // rcx
  bool v110; // zf
  int v111; // eax
  struct _MDEV **v112; // rbx
  int v113; // edi
  struct _MDEV *v114; // rsi
  char v115; // di
  __int64 v116; // rax
  int v117; // eax
  char v118; // al
  struct _MDEV **v119; // rdi
  struct _MDEV *v120; // rbx
  int v121; // ebx
  int v122; // eax
  int v123; // eax
  __int64 v124; // rcx
  __int64 v125; // rsi
  __int64 v126; // rax
  char *v127; // rcx
  int v128; // edi
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  PVOID v132; // rdx
  char v133; // r10
  unsigned int v134; // ecx
  unsigned int v135; // r9d
  __int64 v136; // rax
  int v137; // eax
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rcx
  char v141; // al
  char v142; // di
  char v143; // bl
  struct _DISPLAYCONFIG_CDS_REQUEST *v144; // rax
  _DWORD *v145; // r15
  unsigned int v146; // ebx
  __int64 v147; // rcx
  struct D3DKMT_GETPATHSMODALITY **v149; // [rsp+20h] [rbp-E0h]
  enum _DXGK_DIAG_SDC_STAGE *v150; // [rsp+28h] [rbp-D8h]
  bool v151; // [rsp+60h] [rbp-A0h]
  char v152; // [rsp+61h] [rbp-9Fh]
  unsigned int v153; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v154; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v155; // [rsp+69h] [rbp-97h]
  char v156; // [rsp+6Ah] [rbp-96h]
  bool v157; // [rsp+6Bh] [rbp-95h]
  char v158; // [rsp+6Ch] [rbp-94h]
  char v159; // [rsp+6Dh] [rbp-93h]
  char v160; // [rsp+6Eh] [rbp-92h] BYREF
  char v161; // [rsp+6Fh] [rbp-91h] BYREF
  bool v162[4]; // [rsp+70h] [rbp-90h] BYREF
  int v163; // [rsp+74h] [rbp-8Ch] BYREF
  bool v164; // [rsp+78h] [rbp-88h]
  char v165; // [rsp+79h] [rbp-87h]
  int v166; // [rsp+7Ch] [rbp-84h]
  unsigned int v167; // [rsp+80h] [rbp-80h]
  unsigned int v168; // [rsp+84h] [rbp-7Ch]
  unsigned int v169; // [rsp+88h] [rbp-78h]
  struct _MDEV *v170; // [rsp+90h] [rbp-70h]
  unsigned int v171; // [rsp+98h] [rbp-68h]
  int v172; // [rsp+9Ch] [rbp-64h]
  int v173; // [rsp+A0h] [rbp-60h]
  __int64 v174; // [rsp+A8h] [rbp-58h]
  unsigned int v175; // [rsp+B0h] [rbp-50h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v176; // [rsp+B8h] [rbp-48h]
  struct _DISPLAYCONFIG_CDS_REQUEST *v177; // [rsp+C0h] [rbp-40h]
  int v178; // [rsp+C8h] [rbp-38h]
  int v179; // [rsp+CCh] [rbp-34h]
  struct _MDEV **v180; // [rsp+D0h] [rbp-30h]
  _QWORD v181[6]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID Buffer[2]; // [rsp+110h] [rbp+10h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v183; // [rsp+120h] [rbp+20h] BYREF
  char v184; // [rsp+128h] [rbp+28h]
  void *v185; // [rsp+130h] [rbp+30h] BYREF
  int v186; // [rsp+140h] [rbp+40h]
  void *v187; // [rsp+148h] [rbp+48h]
  __int64 v188; // [rsp+150h] [rbp+50h]
  __int64 v189; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v190; // [rsp+160h] [rbp+60h]
  unsigned int *v191; // [rsp+168h] [rbp+68h]
  unsigned int *v192; // [rsp+170h] [rbp+70h]
  _BYTE *v193; // [rsp+178h] [rbp+78h]
  _BYTE *v194; // [rsp+180h] [rbp+80h]
  __int64 v195; // [rsp+188h] [rbp+88h]
  char *v196; // [rsp+190h] [rbp+90h]
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v197; // [rsp+198h] [rbp+98h] BYREF
  __int64 v198; // [rsp+1ACh] [rbp+ACh]
  int v199; // [rsp+1B4h] [rbp+B4h]
  __int64 retaddr; // [rsp+208h] [rbp+108h]

  v18 = a9;
  v187 = a5;
  v177 = a8;
  v191 = a11;
  v192 = a12;
  v196 = a13;
  v194 = a15;
  v188 = a16;
  v169 = a1;
  v190 = a17;
  v167 = a4;
  v176 = a2;
  v170 = a9;
  v180 = a10;
  v193 = a14;
  v179 = 2;
  v168 = 0;
  v20 = 0;
  v164 = 0;
  v174 = *(_QWORD *)(W32GetSessionState(a14) + 88);
  LODWORD(v21) = -5;
  v161 = 0;
  v158 = 0;
  v22 = *(_DWORD *)(v174 + 1148);
  v155 = 0;
  v151 = v22 != 0;
  v154 = 0;
  v159 = 0;
  v153 = 0;
  v166 = -5;
  v163 = -5;
  v175 = v22 != 0 ? 3 : 0;
  v171 = 0;
  v165 = 0;
  WdLogSingleEntry1(4LL, a3);
  WdLogGlobalForLineNumber = 15387;
  v195 = DrvDxgkLogCodePointPacket(120LL, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v24, v23, v25);
  DisplayScenarioJournalBegin(a3, a4, *(unsigned __int16 *)(UserSessionState + 70120));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v169, v169, (__int64)v176);
  v189 = retaddr;
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v189, 4);
  v27 = v174;
  *a10 = 0LL;
  if ( *(_DWORD *)(v27 + 1220) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15434;
  }
  if ( (a3 & 0x1000) != 0 && a6 )
  {
    WdDiagNotifyUser(40LL, 3LL, 0LL, 0LL);
  }
  v157 = (a4 & 2) != 0 && (a3 & 0x88F) == 0x88F;
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v181);
  v181[0] = &off_140260B08;
  v183 = 0LL;
  v184 = 0;
  v185 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession(v29, v28, v30)
    || !(unsigned int)DrvIsWddmDriverPresent(v31)
    || (a4 & 1) != 0 )
  {
    if ( (a4 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15502;
    }
    v121 = a4 & 1;
    LODWORD(v39) = DrvChangeDisplayFallback(
                     v187,
                     BYTE1(a3) & 1,
                     v121,
                     a9,
                     a10,
                     (enum _DXGK_DIAG_SDC_STAGE *)&v153,
                     (bool *)&v154,
                     &v163);
    if ( (int)v39 >= 0 )
    {
      v122 = v153;
      if ( v121 )
      {
        v122 = 30;
      }
      v153 = v122;
    }
    v155 = v154;
    v166 = v163;
    goto LABEL_259;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v33 = DrvIsModeChangeHandledByDispBroker();
    v36 = 0LL;
    if ( v33 || (a3 & 0x10000) != 0 )
    {
      LODWORD(v39) = -1073741811;
      v153 = 37;
      goto LABEL_266;
    }
    v37 = v174;
    if ( *(_DWORD *)(v174 + 1148) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15540;
    }
    LODWORD(v39) = GetPathsModality(v36, (char **)Buffer, 0xFu, 0);
    if ( (int)v39 < 0 )
    {
      v153 = 2;
LABEL_259:
      v45 = 0LL;
      goto LABEL_260;
    }
    v40 = *((_DWORD *)Buffer[0] + 8) & 0xF;
    if ( v40 == 1 || v40 == 8 )
    {
      v18 = v170;
      LODWORD(v39) = -1073741637;
      v153 = 25;
      goto LABEL_267;
    }
    v156 = 1;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v38);
    LOBYTE(v42) = v40 == 4;
    LOBYTE(v43) = 1;
    (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 528))(v43, v42);
    v45 = 0LL;
    if ( v40 == 4 )
    {
      LODWORD(v39) = 0;
      v153 = 26;
      v46 = 1;
      goto LABEL_280;
    }
    a3 = 132;
    v47 = -124;
    goto LABEL_32;
  }
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( (a3 & 0xF) == 0xF )
    {
      if ( (a4 & 0x20) == 0 || (v32 = v177, (*((_DWORD *)v177 + 3) & 1) == 0) )
      {
        v53 = DxDdGetDxgkWin32kInterface(v32);
        v156 = (*(__int64 (**)(void))(v53 + 536))();
        if ( v156 )
        {
          a3 = a3 & 0xFFFFFFF0 | 4;
        }
        goto LABEL_42;
      }
    }
    else
    {
      v32 = v177;
    }
    if ( (a3 & 0x200) != 0
      || (a4 & 0x20) != 0 && (*((_DWORD *)v32 + 3) & 1) != 0
      || (a3 & 0x1F) != 0 && (a3 & 0x40) == 0 )
    {
      v45 = 0LL;
      v156 = 0;
      v56 = DxDdGetDxgkWin32kInterface(v32);
      (*(void (__fastcall **)(_QWORD, _QWORD))(v56 + 528))(0LL, 0LL);
      goto LABEL_43;
    }
    v55 = DxDdGetDxgkWin32kInterface(v32);
    v156 = (*(__int64 (**)(void))(v55 + 536))();
LABEL_42:
    v45 = 0LL;
LABEL_43:
    v50 = a3 & 0x80;
    v47 = a3;
    if ( (a3 & 0x10000) != 0 )
    {
      v54 = DxDdGetDxgkWin32kInterface(v44);
      v45 = 0LL;
      LODWORD(v39) = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(v54 + 728))(
                       a7,
                       v50 != 0 ? 2031616 : 0x20000,
                       &v185);
      if ( (int)v39 < 0 )
      {
        v153 = 42;
        goto LABEL_260;
      }
    }
    goto LABEL_33;
  }
  v45 = 0LL;
  if ( DrvIsModeChangeHandledByDispBroker() || (a3 & 0x10000) != 0 )
  {
    LODWORD(v39) = -1073741811;
    v153 = 38;
    goto LABEL_266;
  }
  v156 = 0;
  v49 = DxDdGetDxgkWin32kInterface(v48);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v49 + 528))(0LL, 0LL) )
  {
    LODWORD(v39) = 0;
    v153 = 18;
    v46 = 1;
    goto LABEL_280;
  }
  a3 = 2191;
  v47 = -113;
LABEL_32:
  v50 = 128;
LABEL_33:
  v51 = DxDdGetDxgkWin32kInterface(v44);
  LODWORD(v39) = (*(__int64 (**)(void))(v51 + 272))();
  if ( (int)v39 < 0 )
  {
    v153 = 12;
    v20 = 6;
    goto LABEL_260;
  }
  v184 = 1;
  if ( v50 )
  {
    v57 = 1LL;
    if ( !v156 && (a3 & 0xF) != 0 && (v167 & 0x20) == 0 )
    {
      v57 = 3LL;
    }
    v58 = DxDdGetDxgkWin32kInterface(v52);
    v59 = (*(__int64 (__fastcall **)(__int64))(v58 + 296))(v57);
    LODWORD(v39) = v59;
    if ( v59 < 0 )
    {
      WdLogSingleEntry1(4LL, v59);
      WdLogGlobalForLineNumber = 15746;
      DrvDxgkLogCodePointPacket(4LL, v39, 0, 0);
      LODWORD(v39) = 0;
    }
  }
  LOBYTE(v45) = (a3 & 0x240) == 512;
  v152 = v45;
  v60 = a3 & 0x10000;
  v178 = v47 & 0xF;
  v61 = v151;
  v172 = a3 & 0x10000;
  v186 = a3 & 0x80;
  while ( 1 )
  {
    WdLogSingleEntry2(4LL, v168, (int)v39);
    WdLogGlobalForLineNumber = 15769;
    v62 = 0;
    v159 = 0;
    v160 = 0;
    v155 = 0;
    v154 = 0;
    v161 = 0;
    FreePathsModality((char *)Buffer[0]);
    FreePathsModality((char *)Buffer[1]);
    Buffer[1] = 0LL;
    Buffer[0] = 0LL;
    if ( v61 )
    {
      break;
    }
    if ( v178 )
    {
      if ( (!DrvIsModeChangeHandledByDispBroker() || (a3 & 0xA8F) == 0x88F) && !v60 )
      {
        v72 = v167;
        v73 = v177;
        if ( (v167 & 0x20) != 0 && *((_QWORD *)v177 + 2) )
        {
          v74 = 1;
          v75 = 1;
        }
        else
        {
          v74 = 0;
          v75 = 0;
        }
        if ( v156 || (v152 = 1, (a3 & 0x40) != 0) )
        {
          v152 = 0;
        }
        if ( (unsigned int)DispBrokerGetCurrentMode(v71, v70, v34) )
        {
          v152 = 0;
          if ( v74 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15912;
          }
          if ( UserIsConsoleConnection(v77, v76, v78) && (v72 & 0xC00) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15913;
          }
          DrvDxgkLogCodePointPacket(127LL, 0, 0, 0);
          v79 = v157;
          v80 = (v72 & 0x800) != 0 ? 0x10000000 : 64;
          if ( !v157 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15931;
          }
          v164 = v79;
          DisplayScenarioJournalCCDRetrieval(16LL);
        }
        else
        {
          v81 = (v72 & 0x20) != 0 ? 0x9000 : 0;
          if ( !v74 || (*((_DWORD *)v73 + 3) & 1) != 0 )
          {
            v82 = a3 & 0xF;
          }
          else
          {
            v82 = 0x2000000;
          }
          v80 = v81 | v82;
          if ( (v80 & 0x2000000) != 0 && (a3 & 0xF) != 0xF )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15957;
          }
        }
        LODWORD(v39) = GetPathsModality(v81, (char **)Buffer, v80, v75);
        if ( (int)v39 < 0 )
        {
          v153 = 2;
          goto LABEL_115;
        }
        if ( !*((_WORD *)Buffer[0] + 10) )
        {
          v20 = 7;
          LODWORD(v39) = -1071774922;
LABEL_73:
          v153 = 2;
LABEL_74:
          LOBYTE(v45) = v152;
LABEL_75:
          v61 = v151;
          goto LABEL_76;
        }
        DrvSetDisplayConfigApplyDeviceHack((struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
        if ( v74 )
        {
          v83 = *((_DWORD *)v73 + 3);
          if ( (v83 & 1) == 0 || (v152 = 1, (v83 & 2) == 0) )
          {
            v152 = 0;
          }
          LODWORD(v39) = DrvValidateAndApplyDevMode(v73, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          if ( (int)v39 < 0 )
          {
            v87 = *((_DWORD *)v73 + 8);
            v20 = *((_DWORD *)v73 + 9);
            v166 = v87;
            v163 = v87;
            v88 = 2;
            if ( (_DWORD)v39 == -1073741266 )
            {
              v88 = 23;
            }
            v153 = v88;
            goto LABEL_74;
          }
          v62 = *((_DWORD *)v73 + 3) & 1;
        }
        v60 = v172;
        v20 = 10;
LABEL_125:
        LOBYTE(v45) = v152;
LABEL_126:
        v84 = v167;
LABEL_127:
        if ( (a3 & 0x800) != 0 )
        {
          *(_WORD *)v162 = 0;
          PathPersistentMonitorsIfNeeded = CreatePathPersistentMonitorsIfNeeded(
                                             v69,
                                             (const struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                                             (unsigned __int16 *)v162);
          LODWORD(v39) = PathPersistentMonitorsIfNeeded;
          if ( PathPersistentMonitorsIfNeeded < 0 )
          {
            WdLogSingleEntry1(2LL, PathPersistentMonitorsIfNeeded);
            WdLogGlobalForLineNumber = 16183;
            v153 = 10;
            goto LABEL_75;
          }
          v95 = DxDdGetDxgkWin32kInterface(v86);
          v96 = (*(__int64 (__fastcall **)(__int64, PVOID))(v95 + 176))(0x80000000LL, Buffer[0]);
          LODWORD(v39) = v96;
          if ( v96 == -1073741266 )
          {
            WdLogSingleEntry2(4LL, v168, -1073741266LL);
            WdLogGlobalForLineNumber = 16195;
            v153 = 23;
            goto LABEL_75;
          }
          if ( v96 < 0 )
          {
            WdLogSingleEntry1(2LL, v96);
            WdLogGlobalForLineNumber = 16203;
            v153 = 22;
            goto LABEL_75;
          }
          if ( *(_WORD *)v162 )
          {
            WdLogSingleEntry2(3LL, v168, v96);
            WdLogGlobalForLineNumber = 16218;
            LODWORD(v39) = -1073741266;
            goto LABEL_75;
          }
        }
        if ( *((_WORD *)Buffer[0] + 10) )
        {
          v97 = GetCcdRawmodeFlag(v69) | 0x8000;
          if ( (v84 & 0x20) != 0 )
          {
            v98 = v177;
            if ( !*((_QWORD *)v177 + 2)
              || (v98 = (struct _DISPLAYCONFIG_CDS_REQUEST *)*((unsigned int *)v177 + 3), ((unsigned __int8)v98 & 4) != 0) )
            {
              v97 |= 0x20000u;
            }
          }
          v99 = v97 | 0x1000000;
          if ( !v60 )
          {
            v99 = v97;
          }
          v100 = DxDdGetDxgkWin32kInterface(v98);
          v101 = v99;
          LODWORD(v101) = v99 | 0x20000000;
          v102 = *(__int64 (__fastcall **)(__int64, PVOID))(v100 + 152);
          if ( (v84 & 0x800) == 0 )
          {
            v101 = v99;
          }
          v103 = v102(v101, Buffer[0]);
          LODWORD(v39) = v103;
          if ( v103 < 0 )
          {
            WdLogSingleEntry2(4LL, (__int64)Buffer[0], v103);
            WdLogGlobalForLineNumber = 16263;
            v153 = 11;
LABEL_115:
            v20 = 7;
            goto LABEL_74;
          }
        }
        v153 = 18;
        v20 = 10;
        v173 = 10;
        if ( v186 )
        {
          *(_DWORD *)v162 = GetPathsModality(v69, (char **)&Buffer[1], 0x100040u, 0);
          LODWORD(v39) = *(_DWORD *)v162;
          if ( *(int *)v162 < 0 )
          {
            v153 = 13;
            goto LABEL_115;
          }
          v105 = (16 * (a3 & 0x1000)) | 0x4000;
          if ( (a3 & 0x1100) == 0 )
          {
            v105 = 16 * (a3 & 0x1000);
          }
          if ( v105 )
          {
            v106 = DxDdGetDxgkWin32kInterface(v104);
            *(_DWORD *)v162 = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v106 + 144))(v105, Buffer[0], 0LL);
            LODWORD(v39) = *(_DWORD *)v162;
            if ( *(int *)v162 < 0 )
            {
              v20 = v173;
              v153 = 14;
              goto LABEL_74;
            }
          }
          if ( (v167 & 0x10) != 0 )
          {
            v105 |= 0x400000u;
          }
          v107 = v105 | 0x1000000;
          v108 = 0;
          v109 = *(_QWORD *)(v174 + 1184);
          if ( !v172 )
          {
            v107 = v105;
          }
          while ( v109 )
          {
            v110 = (*(_DWORD *)(v109 + 160) & 0x800000) == 0;
            v111 = v108 + 1;
            v109 = *(_QWORD *)(v109 + 128);
            if ( v110 )
            {
              v111 = v108;
            }
            v108 = v111;
          }
          DisplayScenarioJournalSetExpectedPathModality(
            296 * (unsigned int)*((unsigned __int16 *)Buffer[0] + 10),
            *((unsigned __int16 *)Buffer[0] + 10),
            (__int64)Buffer[0] + 56);
          v112 = v180;
          v179 = ApplyPathsModality(
                   (__int64)Buffer[0],
                   v107,
                   (a3 & 0x1100) != 0,
                   v187,
                   (unsigned int *)v170,
                   &v160,
                   &v161,
                   v180,
                   v162,
                   &v153,
                   v188);
          v113 = v179;
          v166 = v179;
          v163 = v179;
          if ( v179 < 0 )
          {
            v20 = 5;
            LODWORD(v39) = *(_DWORD *)v162;
            v159 = v160;
            goto LABEL_74;
          }
          if ( v179 == 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16369;
          }
          LODWORD(v39) = *(_DWORD *)v162;
          v114 = 0LL;
          if ( *(int *)v162 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16370;
          }
          v159 = v160;
          if ( v160 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16371;
          }
          if ( v113 == 2 )
          {
            if ( (a3 & 0x1100) != 0 || *v112 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 16375;
            }
            v115 = 1;
            v155 = 1;
            v154 = 1;
            goto LABEL_216;
          }
          if ( !*v112 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16386;
          }
          v115 = v155;
          v170 = 0LL;
        }
        else
        {
          if ( (a3 & 0x40) == 0 )
          {
            WdLogSingleEntry1(1LL, a3);
            WdLogGlobalForLineNumber = 16405;
            LODWORD(v39) = -1073741811;
            v153 = 21;
            goto LABEL_74;
          }
          v115 = v155;
          v166 = 0;
          v163 = 0;
LABEL_216:
          v114 = v170;
        }
        LOBYTE(v45) = v152;
        v20 = 10;
        if ( v152 )
        {
          v116 = DxDdGetDxgkWin32kInterface(v69);
          v117 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v116 + 176))(v62, Buffer[0]);
          LODWORD(v39) = v117;
          if ( a6 )
          {
            if ( v117 == -1073741266 )
            {
              if ( (a3 & 0x10) != 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 16431;
              }
              WdLogSingleEntry2(4LL, v168, -1073741266LL);
              WdLogGlobalForLineNumber = 16435;
              if ( !v115 )
              {
                if ( v114 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 16443;
                }
                v158 = 1;
                v170 = *v180;
                *v180 = 0LL;
              }
              v153 = 24;
              v20 = 9;
            }
            else
            {
              v20 = 10;
              if ( v117 < 0 )
              {
                v153 = 29;
                v20 = 9;
                LODWORD(v39) = 0;
              }
            }
          }
          else
          {
            if ( v117 < 0 )
            {
              WdLogSingleEntry1(2LL, v117);
              WdLogGlobalForLineNumber = 16424;
              LODWORD(v39) = 0;
            }
            v20 = 10;
          }
        }
        goto LABEL_75;
      }
      LODWORD(v39) = -1073741811;
      v153 = 39;
    }
    else if ( (a3 & 0x10) != 0 )
    {
      if ( DrvIsModeChangeHandledByDispBroker() || v60 )
      {
        LODWORD(v39) = -1073741811;
        v153 = 40;
      }
      else
      {
        LODWORD(v39) = AllocatePathModalityForDisplayConfig(v169, v176, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
        if ( (int)v39 >= 0 )
        {
          LODWORD(v39) = ConvertDisplayConfigToPathModality(
                           v169,
                           v176,
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           0LL);
          if ( (int)v39 >= 0 )
          {
            v90 = DxDdGetDxgkWin32kInterface(v89);
            LODWORD(v39) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v90 + 144))(
                             a3 & 0x2000 | 0x2F,
                             Buffer[0],
                             0LL);
            if ( (int)v39 >= 0 )
            {
              if ( v156 || (a3 & 0x40) != 0 )
              {
                LOBYTE(v45) = 0;
                v152 = 0;
              }
              else
              {
                v69 = 1LL;
                LOBYTE(v45) = 1;
                v152 = 1;
              }
              goto LABEL_126;
            }
            v153 = 5;
          }
          else
          {
            v153 = 4;
          }
        }
        else
        {
          v153 = 3;
        }
      }
    }
    else
    {
      if ( (a3 & 0x20) != 0 )
      {
        v84 = v167;
        v162[0] = 0;
        if ( (v167 & 8) != 0 )
        {
          v91 = SetDisplayConfigHandleOnlyProvidedPath(
                  v176,
                  (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                  v162,
                  (enum _DXGK_DIAG_SDC_STAGE *)&v153);
LABEL_152:
          LODWORD(v39) = v91;
          if ( v91 < 0 )
          {
            goto LABEL_75;
          }
        }
        else
        {
          if ( v60 )
          {
            v91 = SetDisplayConfigHandleBrokerProvidedPaths(
                    (__int64)v185,
                    0,
                    v169,
                    v176,
                    (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                    v162,
                    (enum _DXGK_DIAG_SDC_STAGE *)&v153);
            goto LABEL_152;
          }
          v93 = v176;
          LODWORD(v39) = AllocatePathModalityForDisplayConfig(v169, v176, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          if ( (int)v39 < 0 )
          {
            v153 = 6;
            goto LABEL_75;
          }
          LODWORD(v39) = ConvertDisplayConfigToPathModality(
                           v169,
                           v93,
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           v162);
          if ( (int)v39 < 0 )
          {
            v153 = 7;
            goto LABEL_75;
          }
        }
        if ( v162[0] )
        {
          if ( DrvIsModeChangeHandledByDispBroker() )
          {
            LODWORD(v39) = -1073741811;
            v153 = 41;
            goto LABEL_75;
          }
          LODWORD(v39) = SetDisplayConfigHandlePreferredScaling(
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           (enum _DXGK_DIAG_SDC_STAGE *)&v153);
          if ( (int)v39 < 0 )
          {
            goto LABEL_75;
          }
        }
        v94 = DxDdGetDxgkWin32kInterface(v92);
        LODWORD(v39) = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(v94 + 144))(256LL, Buffer[0], 0LL);
        if ( (int)v39 < 0 )
        {
          v153 = 8;
          goto LABEL_75;
        }
        v62 = 1;
        goto LABEL_127;
      }
      WdLogSingleEntry1(1LL, a3);
      WdLogGlobalForLineNumber = 16166;
      LODWORD(v39) = -1073741811;
      v153 = 9;
    }
LABEL_76:
    v66 = ++v168;
    if ( v164 )
    {
      v45 = 0LL;
      if ( !v157 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16475;
      }
      DisplayScenarioJournalRetry((unsigned int)v39);
      goto LABEL_260;
    }
    if ( (_DWORD)v39 == -1073741266 )
    {
      if ( !v61 && v66 < 4 )
      {
        v67 = 3221226030LL;
        goto LABEL_246;
      }
      v45 = 0LL;
    }
    else
    {
      v45 = 0LL;
      if ( (int)v39 >= 0 )
      {
        goto LABEL_235;
      }
    }
    if ( !v157 )
    {
      goto LABEL_260;
    }
    v61 = 1;
    v151 = 1;
    v67 = (unsigned int)v39;
    v152 = 0;
LABEL_246:
    DisplayScenarioJournalRetry(v67);
    v60 = v172;
  }
  if ( v178 != 15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15791;
  }
  if ( (_BYTE)v45 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15792;
  }
  v63 = v175;
  if ( v175 < 6 )
  {
    v64 = (char *)&unk_14027B9E0 + 12 * v175;
    DrvDxgkLogCodePointPacket(75LL, *((_DWORD *)v64 + 1), *((_DWORD *)v64 + 2), 0);
    if ( *v64 )
    {
      v175 = v63 + 1;
      LODWORD(v39) = GetPathsModality(0LL, (char **)Buffer, 0xFu, 0);
      v171 = 0;
      if ( (int)v39 < 0 )
      {
        goto LABEL_73;
      }
    }
    else
    {
      v65 = v171++;
      LODWORD(v39) = DrvCreatePathModalityFromAllPaths(&v183, v65, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      if ( (int)v39 < 0 )
      {
        v171 = 0;
        v175 = v63 + 1;
        goto LABEL_73;
      }
      if ( *((_WORD *)Buffer[0] + 10) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 15844;
      }
    }
    v68 = DrvFunctionalizeBaseVidMode((const struct RETRY_MODE *)v64, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
    LODWORD(v39) = v68;
    if ( v68 < 0 )
    {
      WdLogSingleEntry1(2LL, v68);
      WdLogGlobalForLineNumber = 15863;
      goto LABEL_73;
    }
    goto LABEL_125;
  }
  v45 = 0LL;
  if ( (int)v39 < 0 )
  {
    goto LABEL_261;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 15799;
LABEL_260:
  if ( (int)v39 >= 0 )
  {
LABEL_235:
    v118 = v158;
    goto LABEL_236;
  }
LABEL_261:
  v118 = v158;
  if ( v158 )
  {
    v153 = 29;
    LODWORD(v39) = 0;
    v20 = 9;
    v166 = 0;
    LODWORD(v21) = 0;
    v163 = 0;
  }
  else
  {
    LODWORD(v21) = v166;
  }
  if ( (int)v39 >= 0 )
  {
LABEL_236:
    if ( !v118 || (v119 = v180, *v180) )
    {
      LODWORD(v21) = v166;
    }
    else
    {
      v120 = v170;
      if ( !v170 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16524;
      }
      LODWORD(v21) = v166;
      *v119 = v120;
      v45 = 0LL;
      if ( (_DWORD)v21 == 2 )
      {
        LODWORD(v21) = 0;
      }
      v163 = v21;
    }
    goto LABEL_278;
  }
  v18 = v170;
LABEL_266:
  v37 = v174;
LABEL_267:
  if ( !v157 )
  {
    v45 = 0LL;
LABEL_278:
    v46 = v155;
    goto LABEL_279;
  }
  if ( a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16542;
  }
  v123 = DrvChangeDisplayFallback(
           v187,
           BYTE1(a3) & 1,
           1,
           v18,
           v180,
           (enum _DXGK_DIAG_SDC_STAGE *)&v153,
           (bool *)&v154,
           &v163);
  v39 = v123;
  if ( v123 >= 0 )
  {
    v20 = 10;
    v153 = 31;
    goto LABEL_273;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 16561;
  if ( *(_BYTE *)(v37 + 1352) )
  {
LABEL_273:
    LODWORD(v21) = v163;
  }
  else
  {
    v125 = (int)v153;
    *(_BYTE *)(v37 + 1352) = 1;
    v21 = v163;
    v126 = DxDdGetDxgkWin32kInterface(v124);
    LOBYTE(v150) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64, _DWORD))(v126 + 720))(
      400LL,
      22LL,
      v39,
      v21,
      v125,
      (_DWORD)v150);
  }
  v46 = v154;
  v45 = 0LL;
LABEL_279:
  if ( (_DWORD)v39 == -1073741811 )
  {
    goto LABEL_306;
  }
LABEL_280:
  FreePathsModality((char *)Buffer[1]);
  Buffer[1] = 0LL;
  if ( (int)SetDisplayConfigGetActualPathsModality((struct D3DKMT_GETPATHSMODALITY **)&Buffer[1]) < 0 )
  {
    goto LABEL_301;
  }
  DisplayScenarioJournalSetActualPathModality(
    296 * (unsigned int)*((unsigned __int16 *)Buffer[1] + 10),
    *((unsigned __int16 *)Buffer[1] + 10),
    (__int64)Buffer[1] + 56);
  v127 = (char *)Buffer[1];
  v128 = 0;
  if ( !*((_WORD *)Buffer[1] + 10) )
  {
    goto LABEL_288;
  }
  while ( 2 )
  {
    v129 = *(_QWORD *)&v127[v45 + 56];
    if ( v129 >= 0 || (v129 & 0x1000000000LL) != 0 )
    {
LABEL_287:
      ++v128;
      v45 += 296LL;
      if ( v128 >= *((unsigned __int16 *)v127 + 10) )
      {
        goto LABEL_288;
      }
      continue;
    }
    break;
  }
  v198 = 0LL;
  v199 = 0;
  v197.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
  v197.size = 32;
  v197.adapterId = *(LUID *)&v127[v45 + 72];
  v197.id = *(_DWORD *)&v127[v45 + 84];
  if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v197, 0) < 0 || (v198 & 1) == 0 )
  {
    v127 = (char *)Buffer[1];
    goto LABEL_287;
  }
  v165 = 1;
LABEL_288:
  if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && (a3 & 0x80) != 0
    && UserIsConsoleConnection(v131, v130, v34) )
  {
    v132 = Buffer[1];
    v133 = 0;
    v134 = 0;
    v135 = *((unsigned __int16 *)Buffer[1] + 10);
    if ( (_WORD)v135 )
    {
      while ( 1 )
      {
        v34 = 296LL * v134;
        v136 = *(_QWORD *)((char *)Buffer[1] + v34 + 56);
        if ( v136 < 0 && (v136 & 0x1800000000000000LL) == 0 )
        {
          v137 = *(_DWORD *)((char *)Buffer[1] + v34 + 144);
          if ( v137 != 0x80000000 && ((v137 - 11) & 0xFFFFFFFD) != 0 )
          {
            break;
          }
        }
        if ( ++v134 >= v135 )
        {
          goto LABEL_300;
        }
      }
      v133 = 1;
    }
LABEL_300:
    LOBYTE(v132) = v133;
    v138 = v167 >> 11;
    LOBYTE(v138) = (v167 & 0x800) != 0;
    UserNotifyExternalMonitorConnectedStatus(v138, (__int64)v132, v34);
  }
LABEL_301:
  if ( *v180 )
  {
    v139 = *((_QWORD *)*v180 + 5);
    if ( v139 )
    {
      v140 = *(_QWORD *)(v139 + 2568);
      if ( v140 )
      {
        if ( v140 != -4 )
        {
          DisplayScenarioJounralSetTSDDDState((*(_DWORD *)(v140 + 160) & 0x2000000) != 0);
        }
      }
    }
  }
LABEL_306:
  if ( v191 )
  {
    *v191 = v168;
  }
  if ( v192 )
  {
    *v192 = v153;
  }
  if ( v196 )
  {
    if ( v158 || (v141 = 1, !v46) )
    {
      v141 = 0;
    }
    *v196 = v141;
  }
  v142 = v159;
  if ( v193 )
  {
    *v193 = v159;
  }
  if ( v194 )
  {
    *v194 = v161;
  }
  v143 = v167;
  if ( (v167 & 0x20) != 0 )
  {
    v144 = v177;
    *((_DWORD *)v177 + 8) = v21;
    *((_DWORD *)v144 + 9) = v20;
    if ( (int)v39 >= 0 != (int)v21 >= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16695;
    }
    *(_QWORD *)&v197.size = 20LL;
    v197.type = 0;
    v197.adapterId.HighPart = v21;
    v197.id = v20;
    DisplayScenarioJournalSetSpecializedData((__int64)&v197);
  }
  v145 = v190;
  v110 = (v143 & 0x40) == 0;
  v146 = v168;
  if ( v110 )
  {
    LogDiagSDC(v169, (__int64)v176, a3, v39, v168, v153, v195, v46, v190);
  }
  v147 = *(_QWORD *)(v174 + 1856);
  if ( v147 )
  {
    DisplayScenarioJournalSetUniqueness(*(unsigned int *)(v147 + 1573024), *(unsigned int *)(v147 + 1573008));
  }
  LOBYTE(v35) = v142;
  LOBYTE(v34) = v46;
  LODWORD(v150) = v179;
  LOBYTE(v149) = v165;
  DisplayScenarioJournalSetResult(v153, v146, v34, v35, (__int64)v149, (__int64)v150, (__int64)v145);
  DisplayScenarioJournalFinalize(v188, (unsigned int)v39);
  WdLogSingleEntry1(4LL, (int)v39);
  WdLogGlobalForLineNumber = 16726;
  DrvSetDisplayConfig_::_2_::_AUTO::__AUTO((AUTO_TGO *)v181);
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v189, 5);
  return (unsigned int)v39;
}
