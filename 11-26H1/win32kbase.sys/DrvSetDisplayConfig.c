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
  __int64 UserSessionState; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  struct _DISPLAYCONFIG_CDS_REQUEST *v31; // rcx
  bool v32; // al
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r14
  int v39; // edi
  __int64 DxgkWin32kInterface; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  char v45; // si
  char v46; // r13
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // edi
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rax
  int v58; // eax
  unsigned int v59; // edi
  char v60; // si
  unsigned int v61; // r13d
  unsigned int v62; // esi
  char *v63; // rbx
  unsigned int v64; // edx
  unsigned int v65; // eax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int16 v71; // bx
  struct _DISPLAYCONFIG_CDS_REQUEST *v72; // r15
  char v73; // di
  unsigned __int16 v74; // si
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  bool v78; // r14
  unsigned int v79; // ebx
  __int64 v80; // rcx
  unsigned int v81; // ebx
  int v82; // eax
  __int16 v83; // si
  int PathPersistentMonitorsIfNeeded; // eax
  __int64 v85; // rcx
  int v86; // eax
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // eax
  __int64 v91; // rcx
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v92; // r13
  __int64 v93; // rax
  __int64 v94; // rax
  int v95; // eax
  unsigned int v96; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v97; // rcx
  unsigned int v98; // ebx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 (__fastcall *v101)(__int64, PVOID); // rax
  int v102; // eax
  __int64 v103; // rcx
  unsigned int v104; // ebx
  __int64 v105; // rax
  unsigned int v106; // edi
  int v107; // r9d
  __int64 v108; // rcx
  bool v109; // zf
  int v110; // eax
  struct _MDEV **v111; // rbx
  int v112; // edi
  struct _MDEV *v113; // rsi
  char v114; // di
  __int64 v115; // rax
  int v116; // eax
  char v117; // al
  struct _MDEV **v118; // rdi
  struct _MDEV *v119; // rbx
  unsigned int v120; // ebx
  int v121; // eax
  int v122; // eax
  __int64 v123; // rcx
  __int64 v124; // rsi
  __int64 v125; // rax
  char *v126; // rcx
  int v127; // edi
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  PVOID v131; // rdx
  char v132; // r10
  unsigned int v133; // ecx
  unsigned int v134; // r9d
  __int64 v135; // rax
  int v136; // eax
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rcx
  char v140; // al
  char v141; // di
  char v142; // bl
  struct _DISPLAYCONFIG_CDS_REQUEST *v143; // rax
  _DWORD *v144; // r15
  unsigned int v145; // ebx
  __int64 v146; // rcx
  struct D3DKMT_GETPATHSMODALITY **v148; // [rsp+20h] [rbp-E0h]
  enum _DXGK_DIAG_SDC_STAGE *v149; // [rsp+28h] [rbp-D8h]
  bool v150; // [rsp+60h] [rbp-A0h]
  char v151; // [rsp+61h] [rbp-9Fh]
  unsigned int v152; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v153; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v154; // [rsp+69h] [rbp-97h]
  char v155; // [rsp+6Ah] [rbp-96h]
  bool v156; // [rsp+6Bh] [rbp-95h]
  char v157; // [rsp+6Ch] [rbp-94h]
  char v158; // [rsp+6Dh] [rbp-93h]
  char v159; // [rsp+6Eh] [rbp-92h] BYREF
  char v160; // [rsp+6Fh] [rbp-91h] BYREF
  bool v161[4]; // [rsp+70h] [rbp-90h] BYREF
  int v162; // [rsp+74h] [rbp-8Ch] BYREF
  bool v163; // [rsp+78h] [rbp-88h]
  char v164; // [rsp+79h] [rbp-87h]
  int v165; // [rsp+7Ch] [rbp-84h]
  unsigned int v166; // [rsp+80h] [rbp-80h]
  unsigned int v167; // [rsp+84h] [rbp-7Ch]
  unsigned int v168; // [rsp+88h] [rbp-78h]
  struct _MDEV *v169; // [rsp+90h] [rbp-70h]
  unsigned int v170; // [rsp+98h] [rbp-68h]
  unsigned int v171; // [rsp+9Ch] [rbp-64h]
  int v172; // [rsp+A0h] [rbp-60h]
  __int64 v173; // [rsp+A8h] [rbp-58h]
  unsigned int v174; // [rsp+B0h] [rbp-50h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v175; // [rsp+B8h] [rbp-48h]
  struct _DISPLAYCONFIG_CDS_REQUEST *v176; // [rsp+C0h] [rbp-40h]
  int v177; // [rsp+C8h] [rbp-38h]
  int v178; // [rsp+CCh] [rbp-34h]
  struct _MDEV **v179; // [rsp+D0h] [rbp-30h]
  _QWORD v180[6]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID Buffer[2]; // [rsp+110h] [rbp+10h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v182; // [rsp+120h] [rbp+20h] BYREF
  char v183; // [rsp+128h] [rbp+28h]
  void *v184; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v185; // [rsp+140h] [rbp+40h]
  void *v186; // [rsp+148h] [rbp+48h]
  __int64 v187; // [rsp+150h] [rbp+50h]
  __int64 v188; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v189; // [rsp+160h] [rbp+60h]
  unsigned int *v190; // [rsp+168h] [rbp+68h]
  unsigned int *v191; // [rsp+170h] [rbp+70h]
  _BYTE *v192; // [rsp+178h] [rbp+78h]
  _BYTE *v193; // [rsp+180h] [rbp+80h]
  __int64 v194; // [rsp+188h] [rbp+88h]
  char *v195; // [rsp+190h] [rbp+90h]
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v196; // [rsp+198h] [rbp+98h] BYREF
  __int64 v197; // [rsp+1ACh] [rbp+ACh]
  int v198; // [rsp+1B4h] [rbp+B4h]
  __int64 retaddr; // [rsp+208h] [rbp+108h]

  v18 = a9;
  v186 = a5;
  v176 = a8;
  v190 = a11;
  v191 = a12;
  v195 = a13;
  v193 = a15;
  v187 = a16;
  v168 = a1;
  v189 = a17;
  v166 = a4;
  v175 = a2;
  v169 = a9;
  v179 = a10;
  v192 = a14;
  v178 = 2;
  v167 = 0;
  v20 = 0;
  v163 = 0;
  v173 = *(_QWORD *)(W32GetSessionState(a14) + 88);
  LODWORD(v21) = -5;
  v160 = 0;
  v157 = 0;
  v22 = *(_DWORD *)(v173 + 1148);
  v154 = 0;
  v150 = v22 != 0;
  v153 = 0;
  v158 = 0;
  v152 = 0;
  v165 = -5;
  v162 = -5;
  v174 = v22 != 0 ? 3 : 0;
  v170 = 0;
  v164 = 0;
  WdLogSingleEntry1(4LL, a3);
  WdLogGlobalForLineNumber = 15387;
  v194 = DrvDxgkLogCodePointPacket(120LL, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v24, v23);
  DisplayScenarioJournalBegin(a3, a4, *(unsigned __int16 *)(UserSessionState + 70120));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v168, v168, (__int64)v175);
  v188 = retaddr;
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v188, 4);
  v26 = v173;
  *a10 = 0LL;
  if ( *(_DWORD *)(v26 + 1220) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15434;
  }
  if ( (a3 & 0x1000) != 0 && a6 )
  {
    WdDiagNotifyUser(40LL, 3LL, 0LL, 0LL);
  }
  v156 = (a4 & 2) != 0 && (a3 & 0x88F) == 0x88F;
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v180);
  v180[0] = &off_140260B08;
  v182 = 0LL;
  v183 = 0;
  v184 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession(v28, v27, v29)
    || !(unsigned int)DrvIsWddmDriverPresent(v30)
    || (a4 & 1) != 0 )
  {
    if ( (a4 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15502;
    }
    v120 = a4 & 1;
    LODWORD(v38) = DrvChangeDisplayFallback(
                     v186,
                     BYTE1(a3) & 1,
                     v120,
                     a9,
                     a10,
                     (enum _DXGK_DIAG_SDC_STAGE *)&v152,
                     (bool *)&v153,
                     &v162);
    if ( (int)v38 >= 0 )
    {
      v121 = v152;
      if ( v120 )
      {
        v121 = 30;
      }
      v152 = v121;
    }
    v154 = v153;
    v165 = v162;
    goto LABEL_259;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v32 = DrvIsModeChangeHandledByDispBroker();
    v35 = 0LL;
    if ( v32 || (a3 & 0x10000) != 0 )
    {
      LODWORD(v38) = -1073741811;
      v152 = 37;
      goto LABEL_266;
    }
    v36 = v173;
    if ( *(_DWORD *)(v173 + 1148) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15540;
    }
    LODWORD(v38) = GetPathsModality(v35, (char **)Buffer, 0xFu, 0);
    if ( (int)v38 < 0 )
    {
      v152 = 2;
LABEL_259:
      v44 = 0LL;
      goto LABEL_260;
    }
    v39 = *((_DWORD *)Buffer[0] + 8) & 0xF;
    if ( v39 == 1 || v39 == 8 )
    {
      v18 = v169;
      LODWORD(v38) = -1073741637;
      v152 = 25;
      goto LABEL_267;
    }
    v155 = 1;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v37);
    LOBYTE(v41) = v39 == 4;
    LOBYTE(v42) = 1;
    (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 528))(v42, v41);
    v44 = 0LL;
    if ( v39 == 4 )
    {
      LODWORD(v38) = 0;
      v152 = 26;
      v45 = 1;
      goto LABEL_280;
    }
    a3 = 132;
    v46 = -124;
    goto LABEL_32;
  }
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( (a3 & 0xF) == 0xF )
    {
      if ( (a4 & 0x20) == 0 || (v31 = v176, (*((_DWORD *)v176 + 3) & 1) == 0) )
      {
        v52 = DxDdGetDxgkWin32kInterface(v31);
        v155 = (*(__int64 (**)(void))(v52 + 536))();
        if ( v155 )
        {
          a3 = a3 & 0xFFFFFFF0 | 4;
        }
        goto LABEL_42;
      }
    }
    else
    {
      v31 = v176;
    }
    if ( (a3 & 0x200) != 0
      || (a4 & 0x20) != 0 && (*((_DWORD *)v31 + 3) & 1) != 0
      || (a3 & 0x1F) != 0 && (a3 & 0x40) == 0 )
    {
      v44 = 0LL;
      v155 = 0;
      v55 = DxDdGetDxgkWin32kInterface(v31);
      (*(void (__fastcall **)(_QWORD, _QWORD))(v55 + 528))(0LL, 0LL);
      goto LABEL_43;
    }
    v54 = DxDdGetDxgkWin32kInterface(v31);
    v155 = (*(__int64 (**)(void))(v54 + 536))();
LABEL_42:
    v44 = 0LL;
LABEL_43:
    v49 = a3 & 0x80;
    v46 = a3;
    if ( (a3 & 0x10000) != 0 )
    {
      v53 = DxDdGetDxgkWin32kInterface(v43);
      v44 = 0LL;
      LODWORD(v38) = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(v53 + 728))(
                       a7,
                       v49 != 0 ? 2031616 : 0x20000,
                       &v184);
      if ( (int)v38 < 0 )
      {
        v152 = 42;
        goto LABEL_260;
      }
    }
    goto LABEL_33;
  }
  v44 = 0LL;
  if ( DrvIsModeChangeHandledByDispBroker() || (a3 & 0x10000) != 0 )
  {
    LODWORD(v38) = -1073741811;
    v152 = 38;
    goto LABEL_266;
  }
  v155 = 0;
  v48 = DxDdGetDxgkWin32kInterface(v47);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v48 + 528))(0LL, 0LL) )
  {
    LODWORD(v38) = 0;
    v152 = 18;
    v45 = 1;
    goto LABEL_280;
  }
  a3 = 2191;
  v46 = -113;
LABEL_32:
  v49 = 128;
LABEL_33:
  v50 = DxDdGetDxgkWin32kInterface(v43);
  LODWORD(v38) = (*(__int64 (**)(void))(v50 + 272))();
  if ( (int)v38 < 0 )
  {
    v152 = 12;
    v20 = 6;
    goto LABEL_260;
  }
  v183 = 1;
  if ( v49 )
  {
    v56 = 1LL;
    if ( !v155 && (a3 & 0xF) != 0 && (v166 & 0x20) == 0 )
    {
      v56 = 3LL;
    }
    v57 = DxDdGetDxgkWin32kInterface(v51);
    v58 = (*(__int64 (__fastcall **)(__int64))(v57 + 296))(v56);
    LODWORD(v38) = v58;
    if ( v58 < 0 )
    {
      WdLogSingleEntry1(4LL, v58);
      WdLogGlobalForLineNumber = 15746;
      DrvDxgkLogCodePointPacket(4LL, v38, 0, 0);
      LODWORD(v38) = 0;
    }
  }
  LOBYTE(v44) = (a3 & 0x240) == 512;
  v151 = v44;
  v59 = a3 & 0x10000;
  v177 = v46 & 0xF;
  v60 = v150;
  v171 = a3 & 0x10000;
  v185 = a3 & 0x80;
  while ( 1 )
  {
    WdLogSingleEntry2(4LL, v167, (int)v38);
    WdLogGlobalForLineNumber = 15769;
    v61 = 0;
    v158 = 0;
    v159 = 0;
    v154 = 0;
    v153 = 0;
    v160 = 0;
    FreePathsModality((char *)Buffer[0]);
    FreePathsModality((char *)Buffer[1]);
    Buffer[1] = 0LL;
    Buffer[0] = 0LL;
    if ( v60 )
    {
      break;
    }
    if ( v177 )
    {
      if ( (!DrvIsModeChangeHandledByDispBroker() || (a3 & 0xA8F) == 0x88F) && !v59 )
      {
        v71 = v166;
        v72 = v176;
        if ( (v166 & 0x20) != 0 && *((_QWORD *)v176 + 2) )
        {
          v73 = 1;
          v74 = 1;
        }
        else
        {
          v73 = 0;
          v74 = 0;
        }
        if ( v155 || (v151 = 1, (a3 & 0x40) != 0) )
        {
          v151 = 0;
        }
        if ( (unsigned int)DispBrokerGetCurrentMode(v70, v69, v33) )
        {
          v151 = 0;
          if ( v73 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15912;
          }
          if ( UserIsConsoleConnection(v76, v75, v77) && (v71 & 0xC00) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15913;
          }
          DrvDxgkLogCodePointPacket(127LL, 0, 0, 0);
          v78 = v156;
          v79 = (v71 & 0x800) != 0 ? 0x10000000 : 64;
          if ( !v156 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15931;
          }
          v163 = v78;
          DisplayScenarioJournalCCDRetrieval(16LL);
        }
        else
        {
          v80 = (v71 & 0x20) != 0 ? 0x9000 : 0;
          if ( !v73 || (*((_DWORD *)v72 + 3) & 1) != 0 )
          {
            v81 = a3 & 0xF;
          }
          else
          {
            v81 = 0x2000000;
          }
          v79 = v80 | v81;
          if ( (v79 & 0x2000000) != 0 && (a3 & 0xF) != 0xF )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 15957;
          }
        }
        LODWORD(v38) = GetPathsModality(v80, (char **)Buffer, v79, v74);
        if ( (int)v38 < 0 )
        {
          v152 = 2;
          goto LABEL_115;
        }
        if ( !*((_WORD *)Buffer[0] + 10) )
        {
          v20 = 7;
          LODWORD(v38) = -1071774922;
LABEL_73:
          v152 = 2;
LABEL_74:
          LOBYTE(v44) = v151;
LABEL_75:
          v60 = v150;
          goto LABEL_76;
        }
        DrvSetDisplayConfigApplyDeviceHack((struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
        if ( v73 )
        {
          v82 = *((_DWORD *)v72 + 3);
          if ( (v82 & 1) == 0 || (v151 = 1, (v82 & 2) == 0) )
          {
            v151 = 0;
          }
          LODWORD(v38) = DrvValidateAndApplyDevMode(v72, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          if ( (int)v38 < 0 )
          {
            v86 = *((_DWORD *)v72 + 8);
            v20 = *((_DWORD *)v72 + 9);
            v165 = v86;
            v162 = v86;
            v87 = 2;
            if ( (_DWORD)v38 == -1073741266 )
            {
              v87 = 23;
            }
            v152 = v87;
            goto LABEL_74;
          }
          v61 = *((_DWORD *)v72 + 3) & 1;
        }
        v59 = v171;
        v20 = 10;
LABEL_125:
        LOBYTE(v44) = v151;
LABEL_126:
        v83 = v166;
LABEL_127:
        if ( (a3 & 0x800) != 0 )
        {
          *(_WORD *)v161 = 0;
          PathPersistentMonitorsIfNeeded = CreatePathPersistentMonitorsIfNeeded(
                                             v68,
                                             (const struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                                             (unsigned __int16 *)v161);
          LODWORD(v38) = PathPersistentMonitorsIfNeeded;
          if ( PathPersistentMonitorsIfNeeded < 0 )
          {
            WdLogSingleEntry1(2LL, PathPersistentMonitorsIfNeeded);
            WdLogGlobalForLineNumber = 16183;
            v152 = 10;
            goto LABEL_75;
          }
          v94 = DxDdGetDxgkWin32kInterface(v85);
          v95 = (*(__int64 (__fastcall **)(__int64, PVOID))(v94 + 176))(0x80000000LL, Buffer[0]);
          LODWORD(v38) = v95;
          if ( v95 == -1073741266 )
          {
            WdLogSingleEntry2(4LL, v167, -1073741266LL);
            WdLogGlobalForLineNumber = 16195;
            v152 = 23;
            goto LABEL_75;
          }
          if ( v95 < 0 )
          {
            WdLogSingleEntry1(2LL, v95);
            WdLogGlobalForLineNumber = 16203;
            v152 = 22;
            goto LABEL_75;
          }
          if ( *(_WORD *)v161 )
          {
            WdLogSingleEntry2(3LL, v167, v95);
            WdLogGlobalForLineNumber = 16218;
            LODWORD(v38) = -1073741266;
            goto LABEL_75;
          }
        }
        if ( *((_WORD *)Buffer[0] + 10) )
        {
          v96 = GetCcdRawmodeFlag(v68) | 0x8000;
          if ( (v83 & 0x20) != 0 )
          {
            v97 = v176;
            if ( !*((_QWORD *)v176 + 2)
              || (v97 = (struct _DISPLAYCONFIG_CDS_REQUEST *)*((unsigned int *)v176 + 3), ((unsigned __int8)v97 & 4) != 0) )
            {
              v96 |= 0x20000u;
            }
          }
          v98 = v96 | 0x1000000;
          if ( !v59 )
          {
            v98 = v96;
          }
          v99 = DxDdGetDxgkWin32kInterface(v97);
          v100 = v98;
          LODWORD(v100) = v98 | 0x20000000;
          v101 = *(__int64 (__fastcall **)(__int64, PVOID))(v99 + 152);
          if ( (v83 & 0x800) == 0 )
          {
            v100 = v98;
          }
          v102 = v101(v100, Buffer[0]);
          LODWORD(v38) = v102;
          if ( v102 < 0 )
          {
            WdLogSingleEntry2(4LL, (__int64)Buffer[0], v102);
            WdLogGlobalForLineNumber = 16263;
            v152 = 11;
LABEL_115:
            v20 = 7;
            goto LABEL_74;
          }
        }
        v152 = 18;
        v20 = 10;
        v172 = 10;
        if ( v185 )
        {
          *(_DWORD *)v161 = GetPathsModality(v68, (char **)&Buffer[1], 0x100040u, 0);
          LODWORD(v38) = *(_DWORD *)v161;
          if ( *(int *)v161 < 0 )
          {
            v152 = 13;
            goto LABEL_115;
          }
          v104 = (16 * (a3 & 0x1000)) | 0x4000;
          if ( (a3 & 0x1100) == 0 )
          {
            v104 = 16 * (a3 & 0x1000);
          }
          if ( v104 )
          {
            v105 = DxDdGetDxgkWin32kInterface(v103);
            *(_DWORD *)v161 = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v105 + 144))(v104, Buffer[0], 0LL);
            LODWORD(v38) = *(_DWORD *)v161;
            if ( *(int *)v161 < 0 )
            {
              v20 = v172;
              v152 = 14;
              goto LABEL_74;
            }
          }
          if ( (v166 & 0x10) != 0 )
          {
            v104 |= 0x400000u;
          }
          v106 = v104 | 0x1000000;
          v107 = 0;
          v108 = *(_QWORD *)(v173 + 1184);
          if ( !v171 )
          {
            v106 = v104;
          }
          while ( v108 )
          {
            v109 = (*(_DWORD *)(v108 + 160) & 0x800000) == 0;
            v110 = v107 + 1;
            v108 = *(_QWORD *)(v108 + 128);
            if ( v109 )
            {
              v110 = v107;
            }
            v107 = v110;
          }
          DisplayScenarioJournalSetExpectedPathModality(
            296 * (unsigned int)*((unsigned __int16 *)Buffer[0] + 10),
            *((unsigned __int16 *)Buffer[0] + 10),
            (__int64)Buffer[0] + 56);
          v111 = v179;
          v178 = ApplyPathsModality(
                   (__int64)Buffer[0],
                   v106,
                   (a3 & 0x1100) != 0,
                   v186,
                   (unsigned int *)v169,
                   &v159,
                   &v160,
                   v179,
                   v161,
                   &v152,
                   v187);
          v112 = v178;
          v165 = v178;
          v162 = v178;
          if ( v178 < 0 )
          {
            v20 = 5;
            LODWORD(v38) = *(_DWORD *)v161;
            v158 = v159;
            goto LABEL_74;
          }
          if ( v178 == 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16369;
          }
          LODWORD(v38) = *(_DWORD *)v161;
          v113 = 0LL;
          if ( *(int *)v161 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16370;
          }
          v158 = v159;
          if ( v159 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16371;
          }
          if ( v112 == 2 )
          {
            if ( (a3 & 0x1100) != 0 || *v111 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 16375;
            }
            v114 = 1;
            v154 = 1;
            v153 = 1;
            goto LABEL_216;
          }
          if ( !*v111 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16386;
          }
          v114 = v154;
          v169 = 0LL;
        }
        else
        {
          if ( (a3 & 0x40) == 0 )
          {
            WdLogSingleEntry1(1LL, a3);
            WdLogGlobalForLineNumber = 16405;
            LODWORD(v38) = -1073741811;
            v152 = 21;
            goto LABEL_74;
          }
          v114 = v154;
          v165 = 0;
          v162 = 0;
LABEL_216:
          v113 = v169;
        }
        LOBYTE(v44) = v151;
        v20 = 10;
        if ( v151 )
        {
          v115 = DxDdGetDxgkWin32kInterface(v68);
          v116 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v115 + 176))(v61, Buffer[0]);
          LODWORD(v38) = v116;
          if ( a6 )
          {
            if ( v116 == -1073741266 )
            {
              if ( (a3 & 0x10) != 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 16431;
              }
              WdLogSingleEntry2(4LL, v167, -1073741266LL);
              WdLogGlobalForLineNumber = 16435;
              if ( !v114 )
              {
                if ( v113 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 16443;
                }
                v157 = 1;
                v169 = *v179;
                *v179 = 0LL;
              }
              v152 = 24;
              v20 = 9;
            }
            else
            {
              v20 = 10;
              if ( v116 < 0 )
              {
                v152 = 29;
                v20 = 9;
                LODWORD(v38) = 0;
              }
            }
          }
          else
          {
            if ( v116 < 0 )
            {
              WdLogSingleEntry1(2LL, v116);
              WdLogGlobalForLineNumber = 16424;
              LODWORD(v38) = 0;
            }
            v20 = 10;
          }
        }
        goto LABEL_75;
      }
      LODWORD(v38) = -1073741811;
      v152 = 39;
    }
    else if ( (a3 & 0x10) != 0 )
    {
      if ( DrvIsModeChangeHandledByDispBroker() || v59 )
      {
        LODWORD(v38) = -1073741811;
        v152 = 40;
      }
      else
      {
        LODWORD(v38) = AllocatePathModalityForDisplayConfig(v168, v175, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
        if ( (int)v38 >= 0 )
        {
          LODWORD(v38) = ConvertDisplayConfigToPathModality(
                           v168,
                           v175,
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           0LL);
          if ( (int)v38 >= 0 )
          {
            v89 = DxDdGetDxgkWin32kInterface(v88);
            LODWORD(v38) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v89 + 144))(
                             a3 & 0x2000 | 0x2F,
                             Buffer[0],
                             0LL);
            if ( (int)v38 >= 0 )
            {
              if ( v155 || (a3 & 0x40) != 0 )
              {
                LOBYTE(v44) = 0;
                v151 = 0;
              }
              else
              {
                v68 = 1LL;
                LOBYTE(v44) = 1;
                v151 = 1;
              }
              goto LABEL_126;
            }
            v152 = 5;
          }
          else
          {
            v152 = 4;
          }
        }
        else
        {
          v152 = 3;
        }
      }
    }
    else
    {
      if ( (a3 & 0x20) != 0 )
      {
        v83 = v166;
        v161[0] = 0;
        if ( (v166 & 8) != 0 )
        {
          v90 = SetDisplayConfigHandleOnlyProvidedPath(
                  v175,
                  (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                  v161,
                  (enum _DXGK_DIAG_SDC_STAGE *)&v152);
LABEL_152:
          LODWORD(v38) = v90;
          if ( v90 < 0 )
          {
            goto LABEL_75;
          }
        }
        else
        {
          if ( v59 )
          {
            v90 = SetDisplayConfigHandleBrokerProvidedPaths(
                    (__int64)v184,
                    0,
                    v168,
                    v175,
                    (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                    v161,
                    (enum _DXGK_DIAG_SDC_STAGE *)&v152);
            goto LABEL_152;
          }
          v92 = v175;
          LODWORD(v38) = AllocatePathModalityForDisplayConfig(v168, v175, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          if ( (int)v38 < 0 )
          {
            v152 = 6;
            goto LABEL_75;
          }
          LODWORD(v38) = ConvertDisplayConfigToPathModality(
                           v168,
                           v92,
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           v161);
          if ( (int)v38 < 0 )
          {
            v152 = 7;
            goto LABEL_75;
          }
        }
        if ( v161[0] )
        {
          if ( DrvIsModeChangeHandledByDispBroker() )
          {
            LODWORD(v38) = -1073741811;
            v152 = 41;
            goto LABEL_75;
          }
          LODWORD(v38) = SetDisplayConfigHandlePreferredScaling(
                           (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                           (enum _DXGK_DIAG_SDC_STAGE *)&v152);
          if ( (int)v38 < 0 )
          {
            goto LABEL_75;
          }
        }
        v93 = DxDdGetDxgkWin32kInterface(v91);
        LODWORD(v38) = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(v93 + 144))(256LL, Buffer[0], 0LL);
        if ( (int)v38 < 0 )
        {
          v152 = 8;
          goto LABEL_75;
        }
        v61 = 1;
        goto LABEL_127;
      }
      WdLogSingleEntry1(1LL, a3);
      WdLogGlobalForLineNumber = 16166;
      LODWORD(v38) = -1073741811;
      v152 = 9;
    }
LABEL_76:
    v65 = ++v167;
    if ( v163 )
    {
      v44 = 0LL;
      if ( !v156 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16475;
      }
      DisplayScenarioJournalRetry((unsigned int)v38);
      goto LABEL_260;
    }
    if ( (_DWORD)v38 == -1073741266 )
    {
      if ( !v60 && v65 < 4 )
      {
        v66 = 3221226030LL;
        goto LABEL_246;
      }
      v44 = 0LL;
    }
    else
    {
      v44 = 0LL;
      if ( (int)v38 >= 0 )
      {
        goto LABEL_235;
      }
    }
    if ( !v156 )
    {
      goto LABEL_260;
    }
    v60 = 1;
    v150 = 1;
    v66 = (unsigned int)v38;
    v151 = 0;
LABEL_246:
    DisplayScenarioJournalRetry(v66);
    v59 = v171;
  }
  if ( v177 != 15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15791;
  }
  if ( (_BYTE)v44 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15792;
  }
  v62 = v174;
  if ( v174 < 6 )
  {
    v63 = (char *)&unk_14027B9E0 + 12 * v174;
    DrvDxgkLogCodePointPacket(75LL, *((_DWORD *)v63 + 1), *((_DWORD *)v63 + 2), 0);
    if ( *v63 )
    {
      v174 = v62 + 1;
      LODWORD(v38) = GetPathsModality(0LL, (char **)Buffer, 0xFu, 0);
      v170 = 0;
      if ( (int)v38 < 0 )
      {
        goto LABEL_73;
      }
    }
    else
    {
      v64 = v170++;
      LODWORD(v38) = DrvCreatePathModalityFromAllPaths(&v182, v64, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      if ( (int)v38 < 0 )
      {
        v170 = 0;
        v174 = v62 + 1;
        goto LABEL_73;
      }
      if ( *((_WORD *)Buffer[0] + 10) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 15844;
      }
    }
    v67 = DrvFunctionalizeBaseVidMode((const struct RETRY_MODE *)v63, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
    LODWORD(v38) = v67;
    if ( v67 < 0 )
    {
      WdLogSingleEntry1(2LL, v67);
      WdLogGlobalForLineNumber = 15863;
      goto LABEL_73;
    }
    goto LABEL_125;
  }
  v44 = 0LL;
  if ( (int)v38 < 0 )
  {
    goto LABEL_261;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 15799;
LABEL_260:
  if ( (int)v38 >= 0 )
  {
LABEL_235:
    v117 = v157;
    goto LABEL_236;
  }
LABEL_261:
  v117 = v157;
  if ( v157 )
  {
    v152 = 29;
    LODWORD(v38) = 0;
    v20 = 9;
    v165 = 0;
    LODWORD(v21) = 0;
    v162 = 0;
  }
  else
  {
    LODWORD(v21) = v165;
  }
  if ( (int)v38 >= 0 )
  {
LABEL_236:
    if ( !v117 || (v118 = v179, *v179) )
    {
      LODWORD(v21) = v165;
    }
    else
    {
      v119 = v169;
      if ( !v169 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16524;
      }
      LODWORD(v21) = v165;
      *v118 = v119;
      v44 = 0LL;
      if ( (_DWORD)v21 == 2 )
      {
        LODWORD(v21) = 0;
      }
      v162 = v21;
    }
    goto LABEL_278;
  }
  v18 = v169;
LABEL_266:
  v36 = v173;
LABEL_267:
  if ( !v156 )
  {
    v44 = 0LL;
LABEL_278:
    v45 = v154;
    goto LABEL_279;
  }
  if ( a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16542;
  }
  v122 = DrvChangeDisplayFallback(
           v186,
           BYTE1(a3) & 1,
           1,
           v18,
           v179,
           (enum _DXGK_DIAG_SDC_STAGE *)&v152,
           (bool *)&v153,
           &v162);
  v38 = v122;
  if ( v122 >= 0 )
  {
    v20 = 10;
    v152 = 31;
    goto LABEL_273;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 16561;
  if ( *(_BYTE *)(v36 + 1352) )
  {
LABEL_273:
    LODWORD(v21) = v162;
  }
  else
  {
    v124 = (int)v152;
    *(_BYTE *)(v36 + 1352) = 1;
    v21 = v162;
    v125 = DxDdGetDxgkWin32kInterface(v123);
    LOBYTE(v149) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64, _DWORD))(v125 + 720))(
      400LL,
      22LL,
      v38,
      v21,
      v124,
      (_DWORD)v149);
  }
  v45 = v153;
  v44 = 0LL;
LABEL_279:
  if ( (_DWORD)v38 == -1073741811 )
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
  v126 = (char *)Buffer[1];
  v127 = 0;
  if ( !*((_WORD *)Buffer[1] + 10) )
  {
    goto LABEL_288;
  }
  while ( 2 )
  {
    v128 = *(_QWORD *)&v126[v44 + 56];
    if ( v128 >= 0 || (v128 & 0x1000000000LL) != 0 )
    {
LABEL_287:
      ++v127;
      v44 += 296LL;
      if ( v127 >= *((unsigned __int16 *)v126 + 10) )
      {
        goto LABEL_288;
      }
      continue;
    }
    break;
  }
  v197 = 0LL;
  v198 = 0;
  v196.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
  v196.size = 32;
  v196.adapterId = *(LUID *)&v126[v44 + 72];
  v196.id = *(_DWORD *)&v126[v44 + 84];
  if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v196, 0) < 0 || (v197 & 1) == 0 )
  {
    v126 = (char *)Buffer[1];
    goto LABEL_287;
  }
  v164 = 1;
LABEL_288:
  if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && (a3 & 0x80) != 0
    && UserIsConsoleConnection(v130, v129, v33) )
  {
    v131 = Buffer[1];
    v132 = 0;
    v133 = 0;
    v134 = *((unsigned __int16 *)Buffer[1] + 10);
    if ( (_WORD)v134 )
    {
      while ( 1 )
      {
        v33 = 296LL * v133;
        v135 = *(_QWORD *)((char *)Buffer[1] + v33 + 56);
        if ( v135 < 0 && (v135 & 0x1800000000000000LL) == 0 )
        {
          v136 = *(_DWORD *)((char *)Buffer[1] + v33 + 144);
          if ( v136 != 0x80000000 && ((v136 - 11) & 0xFFFFFFFD) != 0 )
          {
            break;
          }
        }
        if ( ++v133 >= v134 )
        {
          goto LABEL_300;
        }
      }
      v132 = 1;
    }
LABEL_300:
    LOBYTE(v131) = v132;
    v137 = v166 >> 11;
    LOBYTE(v137) = (v166 & 0x800) != 0;
    UserNotifyExternalMonitorConnectedStatus(v137, (__int64)v131, v33);
  }
LABEL_301:
  if ( *v179 )
  {
    v138 = *((_QWORD *)*v179 + 5);
    if ( v138 )
    {
      v139 = *(_QWORD *)(v138 + 2568);
      if ( v139 )
      {
        if ( v139 != -4 )
        {
          DisplayScenarioJounralSetTSDDDState((*(_DWORD *)(v139 + 160) & 0x2000000) != 0);
        }
      }
    }
  }
LABEL_306:
  if ( v190 )
  {
    *v190 = v167;
  }
  if ( v191 )
  {
    *v191 = v152;
  }
  if ( v195 )
  {
    if ( v157 || (v140 = 1, !v45) )
    {
      v140 = 0;
    }
    *v195 = v140;
  }
  v141 = v158;
  if ( v192 )
  {
    *v192 = v158;
  }
  if ( v193 )
  {
    *v193 = v160;
  }
  v142 = v166;
  if ( (v166 & 0x20) != 0 )
  {
    v143 = v176;
    *((_DWORD *)v176 + 8) = v21;
    *((_DWORD *)v143 + 9) = v20;
    if ( (int)v38 >= 0 != (int)v21 >= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16695;
    }
    *(_QWORD *)&v196.size = 20LL;
    v196.type = 0;
    v196.adapterId.HighPart = v21;
    v196.id = v20;
    DisplayScenarioJournalSetSpecializedData((__int64)&v196);
  }
  v144 = v189;
  v109 = (v142 & 0x40) == 0;
  v145 = v167;
  if ( v109 )
  {
    LogDiagSDC(v168, (__int64)v175, a3, v38, v167, v152, v194, v45, v189);
  }
  v146 = *(_QWORD *)(v173 + 1856);
  if ( v146 )
  {
    DisplayScenarioJournalSetUniqueness(*(unsigned int *)(v146 + 1573024), *(unsigned int *)(v146 + 1573008));
  }
  LOBYTE(v34) = v141;
  LOBYTE(v33) = v45;
  LODWORD(v149) = v178;
  LOBYTE(v148) = v164;
  DisplayScenarioJournalSetResult(v152, v145, v33, v34, (__int64)v148, (__int64)v149, (__int64)v144);
  DisplayScenarioJournalFinalize(v187, (unsigned int)v38);
  WdLogSingleEntry1(4LL, (int)v38);
  WdLogGlobalForLineNumber = 16726;
  DrvSetDisplayConfig_::_2_::_AUTO::__AUTO((AUTO_TGO *)v180);
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v188, 5);
  return (unsigned int)v38;
}
