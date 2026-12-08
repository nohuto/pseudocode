/*
 * XREFs of ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callers:
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ApplyPathsModality
 *     DrvChangeDisplaySettings
 * Callees:
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 *     ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateMDevForWDDMDevices@@YAXPEAU_MDEV@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bDynamicModeChange
 *     bDynamicProcessAllDriverRealizations
 *     DrvDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvLogDrvChangeDisplaySettingsFailures
 *     DrvUpdateDisplayDriverParameters
 *     GreDeleteFastMutex
 *     GreHideSprites
 *     GreIncrementDisplaySettingsUniqueness
 *     GreUpdateSharedDevCaps
 *     IsDrvRealizeHalftonePaletteSupported
 *     IsGreHideSpritesSupported
 *     IsGrepAcquirePublicPFTSemaphoreExSupported
 *     IsGrepAcquireRFONTListSemaphoreExSupported
 *     IsGrepReleasePublicPFTSemaphoreExSupported
 *     IsGrepReleaseRFONTListSemaphoreExSupported
 *     McTemplateK0_EtwWriteTransfer
 *     memcmp
 *     UserIsDisconnectConnection
 */

__int64 __fastcall DrvChangeDisplaySettingsInternal(
        __int64 a1,
        struct _devicemodeW *a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        void *a4,
        unsigned int *a5,
        char **a6,
        unsigned int a7,
        unsigned int a8,
        bool *a9)
{
  struct _devicemodeW *Src; // r15
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // esi
  int v14; // ebx
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rcx
  __int64 dmDisplayOrientation; // rbx
  __int64 dmBitsPerPel; // rdi
  DWORD dmPelsHeight; // r14d
  DWORD dmPelsWidth; // r15d
  __int64 CurrentProcess; // rax
  int updated; // eax
  int v29; // ecx
  int v30; // r13d
  struct _MDEV *MDEV; // r14
  struct _UNICODE_STRING *v32; // r15
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // ebx
  char **v38; // rbx
  __int64 v39; // rcx
  __int16 v40; // di
  struct _MDEV *v41; // rax
  unsigned int v42; // r15d
  unsigned int v43; // eax
  bool v44; // di
  unsigned int *v45; // rbx
  char *v46; // rax
  signed __int64 v47; // r13
  __int64 v48; // rcx
  HDEV v49; // r13
  void *v50; // rdi
  MULTIDEVLOCKOBJ *v51; // rax
  __int64 v52; // rcx
  MULTIDEVLOCKOBJ *v53; // rbx
  __int64 v54; // rcx
  char **v55; // r15
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rcx
  MULTIDEVLOCKOBJ *v61; // r13
  int v62; // r15d
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rcx
  char *v77; // r8
  __int64 v78; // rdx
  unsigned int v79; // ecx
  __int64 v80; // rbx
  int v81; // edi
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // rcx
  void (*v86)(void); // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  void (*v89)(void); // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  int v92; // r10d
  __int64 v93; // rdx
  __int64 v94; // r8
  int v95; // r10d
  HDEV CloneHDEV; // rax
  unsigned int v97; // ecx
  __int64 v98; // rbx
  HDEV v99; // rax
  int v100; // ecx
  unsigned int v101; // eax
  HDEV v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rcx
  HDEV v105; // rcx
  unsigned int v106; // ebx
  __int64 v107; // rax
  __int64 v108; // r15
  HDEV v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // rcx
  void (*v113)(void); // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  void (*v116)(void); // rax
  __int64 v117; // rcx
  __int64 v118; // r9
  HDEV v119; // rax
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // rbx
  __int64 v123; // rdx
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // rcx
  void (*v127)(void); // rax
  __int64 v128; // rdx
  __int64 v129; // r8
  void (*v130)(void); // rax
  __int64 v131; // rdx
  __int64 v132; // r8
  HDEV v133; // rdx
  __int64 v134; // rdx
  __int64 v135; // r8
  HDEV v136; // rcx
  __int64 v137; // rcx
  HDEV v138; // rcx
  __int64 v139; // r8
  __int64 v140; // rcx
  __int64 v141; // rcx
  void (*v142)(void); // rax
  __int64 v143; // rdx
  __int64 v144; // r8
  void (*v145)(void); // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  __int64 v148; // rax
  signed __int32 v149; // ett
  signed __int32 v150; // ett
  int v151; // eax
  __int64 v152; // r8
  __int64 v153; // rdx
  __int64 *v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // r8
  ULONG_PTR v157; // rbx
  __int64 v158; // rax
  __int64 v159; // r15
  void (__fastcall *v160)(__int64, __int64); // rax
  __int64 v161; // rbx
  __int64 v162; // rdx
  __int64 v163; // r8
  __int64 v164; // rdx
  __int64 v165; // r8
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // rdx
  __int64 v169; // r8
  char *v170; // rdi
  __int64 v171; // rcx
  unsigned int j; // edx
  __int64 v173; // rax
  __int64 v174; // rcx
  __int64 k; // rax
  unsigned int m; // r8d
  __int64 v177; // rdx
  __int64 v178; // r9
  __int64 v179; // rcx
  int v180; // eax
  int v181; // r10d
  unsigned int i; // ebx
  unsigned int v183; // r8d
  unsigned int v184; // edx
  __int64 v185; // rdx
  __int64 v186; // r8
  char **v187; // rax
  ULONG_PTR v188; // r8
  __int64 v189; // r8
  __int64 v190; // rcx
  int v191; // [rsp+50h] [rbp-B0h]
  int v192; // [rsp+54h] [rbp-ACh]
  unsigned int v193; // [rsp+54h] [rbp-ACh]
  unsigned int v194; // [rsp+58h] [rbp-A8h]
  int v195; // [rsp+5Ch] [rbp-A4h]
  unsigned int v196; // [rsp+5Ch] [rbp-A4h]
  __int64 v197; // [rsp+60h] [rbp-A0h]
  char **v198; // [rsp+68h] [rbp-98h]
  char **v199; // [rsp+70h] [rbp-90h]
  HDEV v200; // [rsp+78h] [rbp-88h]
  struct D3DKMT_GETPATHSMODALITY *v202; // [rsp+80h] [rbp-80h]
  HDEV v203; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v204; // [rsp+90h] [rbp-70h]
  char **v205; // [rsp+98h] [rbp-68h]
  void *v206; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Buffer; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v208; // [rsp+B0h] [rbp-50h]
  int v209; // [rsp+B8h] [rbp-48h] BYREF
  struct _UNICODE_STRING *p_DestinationString; // [rsp+C0h] [rbp-40h]
  HDEV v211; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v212[3]; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  HDEV v214[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v215; // [rsp+108h] [rbp+8h]
  __int128 v216; // [rsp+118h] [rbp+18h]
  __int64 v217; // [rsp+128h] [rbp+28h]

  Src = a2;
  v208 = a2;
  v205 = a6;
  v206 = a4;
  v11 = a7 != 0;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  Buffer = 0LL;
  v209 = 0;
  v192 = 0;
  v199 = 0LL;
  v198 = 0LL;
  v197 = *(_QWORD *)(W32GetSessionState(a9) + 88);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v12, &DrvChangeDisplaySettingsStart, 0LL);
  }
  v13 = a8;
  v14 = -__CFSHR__(a8, 3);
  v195 = v14;
  v204 = -(a8 & 1);
  v15 = -__CFSHR__(a8, 2);
  WdLogSingleEntry5(4LL, a1, v15, (int)v204, a7, v14);
  WdLogGlobalForLineNumber = 23719;
  if ( Src )
  {
    if ( !a1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 23727;
    }
    if ( a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 23733;
    }
  }
  *v205 = 0LL;
  *(_DWORD *)(v197 + 1152) = 0;
  *(_QWORD *)(v197 + 1160) = 0LL;
  if ( a9 )
  {
    *a9 = 0;
  }
  if ( a1 )
  {
    if ( a7 == -1 )
    {
      LODWORD(v11) = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)a1);
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 64));
    p_DestinationString = &DestinationString;
    if ( Src )
    {
      v20 = DrvProbeAndCaptureDevmode(
              (struct tagGRAPHICS_DEVICE *)a1,
              (struct _devicemodeW **)&Buffer,
              &v209,
              0LL,
              Src,
              0,
              v11,
              v14,
              -__CFSHR__(a8, 8),
              0LL);
      if ( v20 < 0 )
      {
        if ( Buffer )
        {
          GreDeleteFastMutex((char *)Buffer);
        }
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 23788;
        DrvLogDrvChangeDisplaySettingsFailures(0LL, v20);
        if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v21, &DrvChangeDisplaySettingsEnd, 0LL);
        }
        return 4294967294LL;
      }
      if ( !Src->dmFields )
      {
        v14 = 1;
      }
      v195 = v14;
      dmDisplayOrientation = Src->dmDisplayOrientation;
      dmBitsPerPel = Src->dmBitsPerPel;
      dmPelsHeight = Src->dmPelsHeight;
      dmPelsWidth = Src->dmPelsWidth;
      CurrentProcess = PsGetCurrentProcess(v19, v18);
      WdLogSingleEntry5(4LL, CurrentProcess, dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayOrientation);
      v14 = v195;
      Src = (struct _devicemodeW *)v208;
      v15 = -__CFSHR__(a8, 2);
      WdLogGlobalForLineNumber = 23802;
    }
    else
    {
      v14 = 1;
      v195 = 1;
    }
  }
  if ( v204 && a1 && Src && !UserIsDisconnectConnection(v16, 0LL, v17) )
  {
    updated = DrvUpdateDisplayDriverParameters(
                (struct tagGRAPHICS_DEVICE *)a1,
                (struct _devicemodeW *)Buffer,
                (unsigned int)v209,
                1);
    if ( updated < 0 )
    {
      v29 = -2;
      if ( updated == -1073741582 )
      {
        v29 = -5;
      }
      v192 = v29;
    }
    DrvLogDrvChangeDisplaySettingsFailures(1LL, updated);
  }
  v30 = v192;
  if ( !v15 || v192 )
  {
    goto LABEL_254;
  }
  DrvAcquireChangeDisplaySettingLocks(v16);
  v193 = -1;
  MDEV = 0LL;
  if ( !a5 )
  {
    CheckAndNotifyDualView(p_DestinationString, 0LL);
    MDEV = DrvCreateMDEV(
             p_DestinationString,
             (struct _devicemodeW *)Buffer,
             (__int64)v206,
             (unsigned __int8)(a8 & 8) >> 1,
             0LL,
             a7,
             v14,
             -__CFSHR__(a8, 8),
             a3);
    if ( !MDEV )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, -1073741823);
      goto LABEL_74;
    }
    goto LABEL_72;
  }
  v32 = p_DestinationString;
  v33 = CheckAndNotifyDualView(p_DestinationString, (__int64)a5);
  if ( v33 )
  {
    v34 = v33 - 1;
    if ( v34 )
    {
      if ( v34 != 1 )
      {
        if ( Buffer )
        {
          GreDeleteFastMutex((char *)Buffer);
        }
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 23899;
        DrvLogDrvChangeDisplaySettingsFailures(2LL, -1073741823);
        DrvReleaseChangeDisplaySettingLocks(v35);
        if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v36, &DrvChangeDisplaySettingsEnd, 0LL);
        }
        return 4294967290LL;
      }
      v37 = 1;
      *(_DWORD *)(v197 + 1152) = 1;
      *(_QWORD *)(v197 + 1160) = a5;
    }
    else
    {
      v37 = 1;
    }
  }
  else
  {
    v37 = v195;
  }
  if ( (a8 & 0x40) == 0 )
  {
LABEL_51:
    if ( !(unsigned int)DrvDisableMDEV((struct _MDEV *)a5, 0, 0) )
    {
      DrvLogDrvChangeDisplaySettingsFailures(4LL, -1073741823);
      goto LABEL_74;
    }
    v40 = *(_WORD *)(v197 + 1168);
    v41 = DrvCreateMDEV(
            v32,
            (struct _devicemodeW *)Buffer,
            (__int64)v206,
            (unsigned __int8)(v13 & 8) >> 1,
            (struct _MDEV *)a5,
            a7,
            v37,
            -__CFSHR__(v13, 8),
            a3);
    v42 = 0;
    MDEV = v41;
    if ( !v41 )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, -1073741823);
      DrvEnableMDEV((__int64)a5, 0, 0);
LABEL_74:
      v48 = v193;
LABEL_75:
      v49 = 0LL;
      v191 = 0;
      v200 = 0LL;
      v194 = 0;
      *v205 = (char *)MDEV;
      v196 = 0;
      if ( (_DWORD)v48 )
      {
        v30 = v193;
        if ( v193 == 2 )
        {
          *(_QWORD *)MDEV = *(_QWORD *)a5;
          *((_QWORD *)MDEV + 1) = *((_QWORD *)a5 + 1);
          if ( *((_DWORD *)MDEV + 5) > 1u )
          {
            SEMOBJ<19>::SEMOBJ<19>((_ERESOURCE **)&v203, (_ERESOURCE **)v197);
            v188 = *(_QWORD *)MDEV;
            ++*(_DWORD *)(v188 + 12);
            ++*(_DWORD *)(v188 + 8);
            TrackObjectReferenceIncrement(
              v197,
              1u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v188 + 3536));
            if ( v203 )
            {
              GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                (__int64)v203,
                v189);
            }
          }
        }
LABEL_237:
        if ( a5 && (v30 & 0xFFFFFFFD) == 0 )
        {
          DrvEnableMDEV((__int64)MDEV, 0, 0);
          if ( !v30 )
          {
            for ( i = 0; i < a5[5]; ++i )
            {
              v183 = *((_DWORD *)MDEV + 5);
              v184 = 0;
              if ( v183 )
              {
                while ( *(_QWORD *)(*(_QWORD *)&a5[14 * i + 10] + 2568LL) != *(_QWORD *)(*((_QWORD *)MDEV + 7 * v184 + 5)
                                                                                       + 2568LL) )
                {
                  if ( ++v184 >= v183 )
                  {
                    goto LABEL_244;
                  }
                }
              }
              else
              {
LABEL_244:
                if ( v184 == v183 )
                {
                  v203 = *(HDEV *)&a5[14 * i + 10];
                  if ( v203 )
                  {
                    DrvDisableDisplay((struct PDEVOBJ *)&v203, 1);
                  }
                }
              }
            }
          }
          DrvDestroyMDEV((__int64)a5);
        }
        DrvReleaseChangeDisplaySettingLocks(v48);
        if ( v198 )
        {
          MULTIDEVLOCKOBJ::`scalar deleting destructor'(v198, v185, v186);
        }
        v187 = v199;
        if ( !v199 )
        {
          goto LABEL_254;
        }
        goto LABEL_252;
      }
      v208 = 0LL;
      v202 = 0LL;
      v217 = 0LL;
      *(_OWORD *)v214 = 0LL;
      v50 = 0LL;
      v215 = 0LL;
      v216 = 0LL;
      v51 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 1819109447LL);
      v53 = v51;
      if ( !v51 )
      {
        DrvReleaseChangeDisplaySettingLocks(v52);
        goto LABEL_253;
      }
      *(_QWORD *)v51 = 1LL;
      *((_QWORD *)v51 + 1) = 0LL;
      v55 = (char **)Win32AllocPoolImpl(256LL, 0x60uLL, 1819109447LL);
      if ( !v55 )
      {
        DrvReleaseChangeDisplaySettingLocks(v54);
        v187 = (char **)v53;
LABEL_252:
        MULTIDEVLOCKOBJ::`scalar deleting destructor'(v187, v185, v186);
LABEL_253:
        v30 = v193;
LABEL_254:
        v38 = v205;
        goto LABEL_255;
      }
      *v55 = (char *)1;
      v55[1] = 0LL;
      DrvUpdateMDevForWDDMDevices(MDEV);
      v198 = v55;
      v199 = (char **)v53;
      if ( !a5 )
      {
        v62 = 0;
        v117 = 1LL;
        goto LABEL_156;
      }
      v208 = DrvDisableDirectDrawForModeChange((struct _MDEV *)a5, MDEV, v214);
      if ( !v208 )
      {
        v59 = 5LL;
LABEL_81:
        DrvLogDrvChangeDisplaySettingsFailures(v59, -1073741823);
        v60 = 1LL;
        v198 = v55;
        v61 = (MULTIDEVLOCKOBJ *)v55;
        v191 = 1;
        v62 = 1;
        v199 = (char **)v53;
LABEL_199:
        v203 = *(HDEV *)a5;
        if ( ((_DWORD)v203[10] & 0x20000) != 0 )
        {
          PDEVOBJ::bDisabled((PDEVOBJ *)&v203, 1);
        }
        v151 = IsGreHideSpritesSupported(v60);
        v153 = 0LL;
        if ( v151 >= 0 )
        {
          v154 = (__int64 *)a5;
          if ( !v62 )
          {
            v154 = (__int64 *)MDEV;
          }
          GreHideSprites(*v154, 0);
        }
        if ( v202 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v202, v153, v152);
        }
        MULTIDEVLOCKOBJ::vUnlock(v53, v153, v152);
        MULTIDEVLOCKOBJ::vUnlock(v61, v155, v156);
LABEL_208:
        if ( v62 )
        {
LABEL_218:
          if ( v50 )
          {
            GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v50, v56, v57);
            v161 = v197;
            GreReleaseSemaphoreExclusive<7,>((_ERESOURCE **)v197, v162, v163);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v197, v164, v165);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v197, v166, v167);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v50, v168, v169);
          }
          else
          {
            v161 = v197;
          }
          v170 = (char *)v208;
          if ( v208 )
          {
            W32GetSessionState(v117);
            LOBYTE(v171) = 1;
            GreIncrementDisplaySettingsUniqueness(v171);
            if ( v170 != (char *)v214 )
            {
              GreDeleteFastMutex(v170);
            }
          }
          if ( v191 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 25255;
            DrvBackoutMDEV(MDEV);
            GreDeleteFastMutex((char *)MDEV);
            *v205 = 0LL;
            if ( a5 )
            {
              DrvEnableMDEV((__int64)a5, 0, 0);
            }
            ++*(_DWORD *)(v161 + 1252);
            v30 = -1;
            v193 = -1;
          }
          else
          {
            if ( a5 )
            {
              for ( j = 0; j < a5[5]; *(_DWORD *)(v174 + 160) &= ~1u )
              {
                v173 = j++;
                v174 = *(_QWORD *)(*(_QWORD *)&a5[14 * v173 + 10] + 2568LL);
              }
            }
            for ( k = *(_QWORD *)(v161 + 1184); k; k = *(_QWORD *)(k + 128) )
            {
              *(_DWORD *)(k + 160) &= ~4u;
            }
            for ( m = 0; m < *((_DWORD *)MDEV + 5); ++m )
            {
              v177 = 56LL * m;
              v178 = *(_QWORD *)((char *)MDEV + v177 + 40);
              v179 = *(_QWORD *)(v178 + 2584);
              *(_DWORD *)(*(_QWORD *)(v178 + 2568) + 160LL) |= 1u;
              v180 = *(_DWORD *)((char *)MDEV + v177 + 56);
              *(_DWORD *)(v179 + 76) = v180;
              v181 = *(_DWORD *)((char *)MDEV + v177 + 60);
              *(_DWORD *)(v179 + 80) = v181;
              if ( !v180 && !v181 )
              {
                *(_DWORD *)(*(_QWORD *)(v178 + 2568) + 160LL) |= 4u;
              }
            }
            GreUpdateSharedDevCaps(*(_QWORD *)MDEV);
            v30 = v193;
          }
          goto LABEL_237;
        }
LABEL_209:
        v157 = *(_QWORD *)MDEV;
        if ( *((_DWORD *)MDEV + 5) == 1 )
        {
          v203 = *(HDEV *)(v157 + 1792);
          if ( *(_QWORD *)(v157 + 24) != v157 )
          {
            *(_QWORD *)(v157 + 24) = v157;
          }
          *(_QWORD *)(v157 + 1752) = *(_QWORD *)(v157 + 2856);
          XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v203);
        }
        else
        {
          DrvSetSharedDevLock(MDEV);
          v158 = DrvSetSharedPalette(MDEV);
          v159 = v158;
          if ( (*(_DWORD *)(v157 + 2156) & 0x100) == 0 )
          {
            if ( v158 )
            {
              if ( (int)IsDrvRealizeHalftonePaletteSupported(v117) >= 0 )
              {
                v117 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
                v160 = *(void (__fastcall **)(__int64, __int64))(v117 + 888);
                if ( v160 )
                {
                  v160(v159, 1LL);
                }
              }
            }
          }
        }
        goto LABEL_218;
      }
      MULTIDEVLOCKOBJ::vInit((MULTIDEVLOCKOBJ *)v55, (struct _MDEV *)a5, v58);
      MULTIDEVLOCKOBJ::vInit(v53, MDEV, v63);
      if ( (*(_DWORD *)v53 & 1) == 0 || (*(_DWORD *)v55 & 1) == 0 )
      {
        v59 = 8LL;
        goto LABEL_81;
      }
      v206 = *(void **)a5;
      v50 = v206;
      GreAcquireSemaphore<4,PDEVOBJ>((__int64)v206, v64, v65);
      GreAcquireSemaphore<6,>((_ERESOURCE **)v197, v66, v67);
      GreAcquireSemaphore<7,>((_ERESOURCE **)v197, v68, v69);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v206, v70, v71);
      MULTIDEVLOCKOBJ::vLock((MULTIDEVLOCKOBJ *)v55, v72, v73);
      MULTIDEVLOCKOBJ::vLock(v53, v74, v75);
      if ( (int)IsGreHideSpritesSupported(v76) >= 0 )
      {
        GreHideSprites(*(_QWORD *)a5, 1u);
      }
      v78 = *((unsigned int *)MDEV + 5);
      v198 = v55;
      v199 = (char **)v53;
      if ( (_DWORD)v78 == 1 )
      {
        v78 = a5[5];
        if ( (_DWORD)v78 != 1 )
        {
          v198 = v55;
          v79 = 0;
          v199 = (char **)v53;
          if ( (_DWORD)v78 )
          {
            v77 = (char *)*((_QWORD *)MDEV + 5);
            v198 = v55;
            v199 = (char **)v53;
            while ( 1 )
            {
              v80 = 14LL * v79;
              if ( *(char **)&a5[v80 + 10] == v77 )
              {
                break;
              }
              if ( ++v79 >= (unsigned int)v78 )
              {
                goto LABEL_92;
              }
            }
            CloneHDEV = DrvCreateCloneHDEV(v77);
            v49 = CloneHDEV;
            if ( !CloneHDEV )
            {
              DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
              v81 = 1;
              goto LABEL_116;
            }
            *(_QWORD *)&a5[v80 + 10] = CloneHDEV;
            *(_QWORD *)&a5[v80 + 12] = *((_QWORD *)MDEV + 5);
            v200 = (HDEV)*((_QWORD *)MDEV + 5);
LABEL_114:
            v202 = (struct D3DKMT_GETPATHSMODALITY *)v49;
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v49, v78, (__int64)v77);
LABEL_115:
            v81 = 0;
LABEL_116:
            if ( v81 )
            {
              goto LABEL_100;
            }
            goto LABEL_93;
          }
        }
      }
      else if ( a5[5] == 1 )
      {
        v198 = v55;
        v97 = 0;
        v199 = (char **)v53;
        if ( (_DWORD)v78 )
        {
          v77 = (char *)*((_QWORD *)a5 + 5);
          v198 = v55;
          v199 = (char **)v53;
          while ( 1 )
          {
            v98 = 56LL * v97;
            if ( *(char **)((char *)MDEV + v98 + 40) == v77 )
            {
              break;
            }
            if ( ++v97 >= (unsigned int)v78 )
            {
              goto LABEL_113;
            }
          }
          v99 = DrvCreateCloneHDEV(*((char **)a5 + 5));
          v49 = v99;
          if ( !v99 )
          {
            DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
            v60 = 1LL;
            v62 = 1;
            v191 = 1;
LABEL_198:
            v61 = (MULTIDEVLOCKOBJ *)v198;
            v53 = (MULTIDEVLOCKOBJ *)v199;
            goto LABEL_199;
          }
          *(_QWORD *)((char *)MDEV + v98 + 40) = v99;
          *(_QWORD *)((char *)MDEV + v98 + 48) = *((_QWORD *)a5 + 5);
          v200 = (HDEV)*((_QWORD *)a5 + 5);
          v196 = 1;
        }
LABEL_113:
        v194 = 1;
        if ( !v49 )
        {
          goto LABEL_115;
        }
        goto LABEL_114;
      }
LABEL_92:
      v81 = 0;
LABEL_93:
      GreAcquireSemaphore<10,>((_ERESOURCE **)v197, v78, (__int64)v77);
      GreAcquireSemaphore<13,>((_ERESOURCE **)v197, v82, v83);
      if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v84) >= 0 )
      {
        v85 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v86 = *(void (**)(void))(v85 + 1864);
        if ( v86 )
        {
          v86();
        }
      }
      if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v85) >= 0 )
      {
        v89 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1912LL);
        if ( v89 )
        {
          v89();
        }
      }
      GreAcquireSemaphore<19,>((_ERESOURCE **)v197, v87, v88);
      GreAcquireSemaphore<20,>((__int64 *)v197, v90, v91);
LABEL_100:
      v92 = v81;
      v93 = v196;
      v94 = v194;
      v191 = v81;
      v50 = v206;
      LODWORD(p_DestinationString) = v196;
      v204 = v194;
      if ( !v200 )
      {
        goto LABEL_121;
      }
      v211 = v200;
      v191 = v92;
      if ( !(unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v211)
        || (v191 = v95, v194 = v94, v196 = v93, ((_DWORD)v200[528] & 0x10000) != 0)
        || (v196 = v93, v194 = v94,
                        v191 = v95,
                        (unsigned int)bDynamicProcessAllDriverRealizations((__int64)v200, 0LL, 1)) )
      {
LABEL_121:
        v62 = v191;
        if ( v191 )
        {
LABEL_197:
          v60 = 1LL;
          goto LABEL_198;
        }
      }
      else
      {
        v194 = v204;
        v62 = 0;
        v196 = (unsigned int)p_DestinationString;
        v191 = 0;
      }
      v100 = *((_DWORD *)MDEV + 5);
      v101 = a5[5];
      if ( v100 != 1 )
      {
        if ( v101 != 1 )
        {
          v106 = 0;
          if ( v100 )
          {
            while ( 1 )
            {
              v94 = a5[5];
              v93 = 0LL;
              v107 = *((_QWORD *)MDEV + 7 * v106 + 5);
              if ( (_DWORD)v94 )
              {
                while ( 1 )
                {
                  v108 = 14LL * (unsigned int)v93;
                  v109 = *(HDEV *)&a5[v108 + 10];
                  if ( *(_QWORD *)(v107 + 2568) == *((_QWORD *)v109 + 321) )
                  {
                    break;
                  }
                  v93 = (unsigned int)(v93 + 1);
                  if ( (unsigned int)v93 >= (unsigned int)v94 )
                  {
                    goto LABEL_137;
                  }
                }
                v94 = 1LL;
                if ( _bittest((const signed __int32 *)(v107 + 2112), 0x10u) )
                {
                  v94 = !_bittest((const signed __int32 *)v109 + 528, 0x10u);
                }
                v93 = *((_QWORD *)MDEV + 7 * v106 + 5);
                if ( (HDEV)v93 == v109 )
                {
                  goto LABEL_137;
                }
                if ( (unsigned int)bDynamicModeChange(v109, (HDEV)v93, v94) == 1 )
                {
                  v93 = *(_QWORD *)&a5[v108 + 10];
                  *(_QWORD *)&a5[v108 + 10] = *((_QWORD *)MDEV + 7 * v106 + 5);
                  *((_QWORD *)MDEV + 7 * v106 + 5) = v93;
LABEL_137:
                  v62 = v191;
                  goto LABEL_138;
                }
                DrvLogDrvChangeDisplaySettingsFailures(11LL, -1073741823);
                v62 = 1;
                v191 = 1;
              }
LABEL_138:
              if ( ++v106 >= *((_DWORD *)MDEV + 5) )
              {
                goto LABEL_139;
              }
            }
          }
        }
        goto LABEL_139;
      }
      v102 = (HDEV)*((_QWORD *)MDEV + 5);
      if ( v101 == 1 )
      {
        if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v102, 1) == 1 )
        {
          v103 = *((_QWORD *)a5 + 5);
          *((_QWORD *)a5 + 5) = *((_QWORD *)MDEV + 5);
          *((_QWORD *)MDEV + 5) = v103;
          goto LABEL_139;
        }
        v104 = 9LL;
      }
      else
      {
        if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v102, 1) == 1 )
        {
          v105 = *(HDEV *)a5;
          *(_QWORD *)a5 = *((_QWORD *)MDEV + 5);
          *((_QWORD *)MDEV + 5) = v105;
          if ( v49 )
          {
            v200 = v105;
          }
          goto LABEL_139;
        }
        v104 = 10LL;
      }
      DrvLogDrvChangeDisplaySettingsFailures(v104, -1073741823);
      v62 = 1;
      v191 = 1;
LABEL_139:
      GreReleaseSemaphoreExclusive<20,>((__int64 *)v197, v93, v94);
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v197,
        v110);
      if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v111) >= 0 )
      {
        v112 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v113 = *(void (**)(void))(v112 + 1928);
        if ( v113 )
        {
          v113();
        }
      }
      if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v112) >= 0 )
      {
        v116 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1880LL);
        if ( v116 )
        {
          v116();
        }
      }
      GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v197, v114, v115);
      if ( v62 )
      {
        goto LABEL_197;
      }
      v117 = 1LL;
      if ( a5[5] == 1 )
      {
        *(_QWORD *)a5 = *((_QWORD *)a5 + 5);
        *((_QWORD *)a5 + 1) = *((_QWORD *)a5 + 6);
      }
LABEL_156:
      if ( *((_DWORD *)MDEV + 5) == 1 )
      {
        *(_QWORD *)MDEV = *((_QWORD *)MDEV + 5);
        *((_QWORD *)MDEV + 1) = *((_QWORD *)MDEV + 6);
        goto LABEL_160;
      }
      v118 = *((_QWORD *)MDEV + 3);
      v212[2] = MulEnableDriver;
      v212[0] = 1LL;
      v203 = 0LL;
      v212[1] = 0LL;
      v119 = hCreateHDEV(
               (struct tagGRAPHICS_DEVICE *)0xFFFFFFFFFFFFFFFCLL,
               (struct _DRV_NAMES *)v212,
               (struct _devicemodeW *)MDEV,
               v118,
               0,
               0,
               1,
               0,
               2u,
               &v203);
      *(_QWORD *)MDEV = v119;
      v122 = (__int64)v119;
      if ( !v119 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(7LL, -1073741823);
        v62 = 1;
        v191 = 1;
LABEL_160:
        if ( !a5 )
        {
          goto LABEL_208;
        }
        goto LABEL_185;
      }
      if ( !a5 )
      {
        goto LABEL_209;
      }
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v119, v120, v121);
      GreAcquireSemaphore<13,>((_ERESOURCE **)v197, v123, v124);
      if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v125) >= 0 )
      {
        v126 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v127 = *(void (**)(void))(v126 + 1864);
        if ( v127 )
        {
          v127();
        }
      }
      if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v126) >= 0 )
      {
        v130 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1912LL);
        if ( v130 )
        {
          v130();
        }
      }
      GreAcquireSemaphore<19,>((_ERESOURCE **)v197, v128, v129);
      GreAcquireSemaphore<20,>((__int64 *)v197, v131, v132);
      v133 = *(HDEV *)MDEV;
      if ( v194 )
      {
        if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v133, 1) == 1 )
        {
          v136 = *(HDEV *)MDEV;
          *(_QWORD *)MDEV = *((_QWORD *)a5 + 5);
          *(_QWORD *)a5 = v136;
          *((_QWORD *)a5 + 5) = v136;
          if ( v49 )
          {
            v200 = v136;
          }
          goto LABEL_178;
        }
        v137 = 12LL;
      }
      else
      {
        if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v133, 1) == 1 )
        {
          v138 = *(HDEV *)a5;
          *(_QWORD *)a5 = *(_QWORD *)MDEV;
          *(_QWORD *)MDEV = v138;
          goto LABEL_178;
        }
        v137 = 13LL;
      }
      DrvLogDrvChangeDisplaySettingsFailures(v137, -1073741823);
      v191 = 1;
      v62 = 1;
LABEL_178:
      GreReleaseSemaphoreExclusive<20,>((__int64 *)v197, v134, v135);
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v197,
        v139);
      if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v140) >= 0 )
      {
        v141 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v142 = *(void (**)(void))(v141 + 1928);
        if ( v142 )
        {
          v142();
        }
      }
      if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v141) >= 0 )
      {
        v145 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1880LL);
        if ( v145 )
        {
          v145();
        }
      }
      GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v197, v143, v144);
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v122, v146, v147);
LABEL_185:
      if ( !v62 && v49 && v200 )
      {
        v206 = v49;
        v203 = v200;
        if ( v196 )
        {
          v148 = *((_QWORD *)v200 + 318);
          *((_QWORD *)v49 + 318) = v148;
          if ( v148 )
          {
            *(_QWORD *)(v148 + 48) = v49;
          }
          *((_QWORD *)v49 + 223) = *((_QWORD *)v200 + 223);
          DrvTransferGdiObjects((struct SURFACE **)v49, v200);
          *((_QWORD *)v200 + 318) = 0LL;
          *((_QWORD *)v200 + 223) = 0LL;
          _m_prefetchw(v200 + 10);
          do
          {
            v149 = *((_DWORD *)v200 + 10);
          }
          while ( v149 != _InterlockedCompareExchange((volatile signed __int32 *)v200 + 10, v149 | 0x80000, v149) );
          _m_prefetchw(v49 + 10);
          do
          {
            v150 = *((_DWORD *)v49 + 10);
          }
          while ( v150 != _InterlockedCompareExchange((volatile signed __int32 *)v49 + 10, v150 & 0xFFF7FFFF, v150) );
          PDEVOBJ::bDisabled((PDEVOBJ *)&v203, 1);
          PDEVOBJ::CompletePDEV((PDEVOBJ *)&v206, *((struct DHPDEV__ **)v49 + 223), v49);
        }
        else
        {
          *((_QWORD *)v49 + 318) = 0LL;
          PDEVOBJ::bDisabled((PDEVOBJ *)&v206, 1);
        }
      }
      goto LABEL_197;
    }
    v43 = *((_DWORD *)v41 + 5);
    v193 = 2;
    v204 = v43;
    if ( v43 == a5[5] && v40 == *(_WORD *)(v197 + 1168) )
    {
      v44 = a9 != 0LL;
      if ( v43 )
      {
        v45 = a5 + 18;
        v46 = (char *)((char *)a5 - (char *)MDEV);
        v208 = (PVOID)((char *)a5 - (char *)MDEV);
        v47 = MDEV - (struct _MDEV *)a5;
        do
        {
          if ( *(_QWORD *)((char *)v45 + v47 - 32) != *(_QWORD *)&v46[(_QWORD)v45 + v47 - 32]
            || *(unsigned int *)((char *)v45 + v47) != *v45
            || memcmp((char *)MDEV + 56 * v42 + 56, &a5[14 * v42 + 14], 0x10uLL) )
          {
            v193 = 0;
          }
          if ( v44
            && (*(unsigned int *)((char *)v45 + v47) != *v45
             || memcmp((char *)MDEV + 56 * v42 + 56, &a5[14 * v42 + 14], 0x10uLL)) )
          {
            v44 = 0;
          }
          v46 = (char *)v208;
          ++v42;
          v45 += 14;
        }
        while ( v42 < v204 );
        LOBYTE(v13) = a8;
      }
      if ( a9 )
      {
        *a9 = v44;
      }
      goto LABEL_74;
    }
LABEL_72:
    v48 = 0LL;
    v193 = 0;
    goto LABEL_75;
  }
  if ( !(unsigned int)DrvUpdateDisplayModeInMdev((struct _MDEV *)a5, a3) )
  {
    v13 = a8 & 0xFFFFFFBF;
    LOBYTE(a8) = a8 & 0xBF;
    goto LABEL_51;
  }
  v38 = v205;
  *v205 = (char *)a5;
  v30 = 3;
  WdLogSingleEntry0(4LL);
  WdLogGlobalForLineNumber = 23924;
  DrvReleaseChangeDisplaySettingLocks(v39);
LABEL_255:
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( (v13 & 2) == 0 || v30 )
  {
    if ( v30 == 2 && *v38 )
    {
      GreDeleteFastMutex(*v38);
      *v38 = 0LL;
    }
  }
  else if ( a5 )
  {
    GreDeleteFastMutex((char *)a5);
  }
  WdLogSingleEntry1(5LL, v30);
  WdLogGlobalForLineNumber = 25442;
  *(_DWORD *)(v197 + 1152) = 0;
  *(_QWORD *)(v197 + 1160) = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v190, &DrvChangeDisplaySettingsEnd, 0LL);
  }
  return (unsigned int)v30;
}
