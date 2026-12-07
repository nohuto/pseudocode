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
  int PruneFlag; // edi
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
  int v43; // eax
  bool v44; // di
  _DWORD *v45; // rbx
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
  __int64 v88; // rcx
  __int64 v89; // r8
  void (*v90)(void); // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  int v93; // r10d
  __int64 v94; // rdx
  __int64 v95; // r8
  int v96; // r10d
  HDEV CloneHDEV; // rax
  unsigned int v98; // ecx
  __int64 v99; // rbx
  HDEV v100; // rax
  int v101; // ecx
  unsigned int v102; // eax
  HDEV v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rcx
  HDEV v106; // rcx
  unsigned int v107; // ebx
  __int64 v108; // rax
  __int64 v109; // r15
  HDEV v110; // rcx
  __int64 v111; // r8
  __int64 v112; // rcx
  __int64 v113; // rcx
  void (*v114)(void); // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  void (*v118)(void); // rax
  __int64 v119; // rcx
  __int64 v120; // r9
  HDEV v121; // rax
  __int64 v122; // rdx
  __int64 v123; // r8
  __int64 v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // rcx
  __int64 v128; // rcx
  void (*v129)(void); // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  void (*v133)(void); // rax
  __int64 v134; // rdx
  __int64 v135; // r8
  HDEV v136; // rdx
  __int64 v137; // rdx
  __int64 v138; // r8
  HDEV v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // rcx
  __int64 v144; // rcx
  void (*v145)(void); // rax
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  void (*v149)(void); // rax
  __int64 v150; // rdx
  __int64 v151; // r8
  __int64 v152; // rax
  signed __int32 v153; // ett
  signed __int32 v154; // ett
  int v155; // eax
  __int64 v156; // r8
  __int64 v157; // rdx
  __int64 *v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // r8
  ULONG_PTR v161; // rbx
  __int64 v162; // rax
  __int64 v163; // r15
  void (__fastcall *v164)(__int64, __int64); // rax
  __int64 v165; // rbx
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // rdx
  __int64 v169; // r8
  __int64 v170; // rdx
  __int64 v171; // r8
  __int64 v172; // rdx
  __int64 v173; // r8
  char *v174; // rdi
  __int64 v175; // rcx
  unsigned int j; // edx
  __int64 v177; // rax
  __int64 v178; // rcx
  __int64 k; // rax
  unsigned int m; // r8d
  __int64 v181; // rdx
  __int64 v182; // r9
  __int64 v183; // rcx
  int v184; // eax
  int v185; // r10d
  unsigned int i; // ebx
  unsigned int v187; // r8d
  unsigned int v188; // edx
  __int64 v189; // rdx
  __int64 v190; // r8
  char **v191; // rax
  ULONG_PTR v192; // r8
  __int64 v193; // r8
  __int64 v194; // rcx
  int v195; // [rsp+50h] [rbp-B0h]
  int v196; // [rsp+54h] [rbp-ACh]
  unsigned int v197; // [rsp+54h] [rbp-ACh]
  unsigned int v198; // [rsp+58h] [rbp-A8h]
  int v199; // [rsp+5Ch] [rbp-A4h]
  unsigned int v200; // [rsp+5Ch] [rbp-A4h]
  __int64 v201; // [rsp+60h] [rbp-A0h]
  char **v202; // [rsp+68h] [rbp-98h]
  char **v203; // [rsp+70h] [rbp-90h]
  HDEV v204; // [rsp+78h] [rbp-88h]
  struct D3DKMT_GETPATHSMODALITY *v206; // [rsp+80h] [rbp-80h]
  HDEV v207; // [rsp+88h] [rbp-78h] BYREF
  int v208; // [rsp+90h] [rbp-70h]
  char **v209; // [rsp+98h] [rbp-68h]
  void *v210; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Buffer; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v212; // [rsp+B0h] [rbp-50h]
  int v213; // [rsp+B8h] [rbp-48h] BYREF
  struct _UNICODE_STRING *p_DestinationString; // [rsp+C0h] [rbp-40h]
  HDEV v215; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v216[3]; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  HDEV v218[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v219; // [rsp+108h] [rbp+8h]
  __int128 v220; // [rsp+118h] [rbp+18h]
  __int64 v221; // [rsp+128h] [rbp+28h]

  Src = a2;
  v212 = a2;
  v209 = a6;
  v210 = a4;
  PruneFlag = a7 != 0;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  Buffer = 0LL;
  v213 = 0;
  v196 = 0;
  v203 = 0LL;
  v202 = 0LL;
  v201 = *(_QWORD *)(W32GetSessionState(a9) + 88);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v12, &DrvChangeDisplaySettingsStart, 0LL);
  }
  v13 = a8;
  v14 = -__CFSHR__(a8, 3);
  v199 = v14;
  v208 = -(a8 & 1);
  v15 = -__CFSHR__(a8, 2);
  WdLogSingleEntry5(4LL, a1, v15, v208, a7, v14);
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
  *v209 = 0LL;
  *(_DWORD *)(v201 + 1152) = 0;
  *(_QWORD *)(v201 + 1160) = 0LL;
  if ( a9 )
  {
    *a9 = 0;
  }
  if ( a1 )
  {
    if ( a7 == -1 )
    {
      PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)a1);
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 64));
    p_DestinationString = &DestinationString;
    if ( Src )
    {
      v20 = DrvProbeAndCaptureDevmode(
              (struct tagGRAPHICS_DEVICE *)a1,
              (struct _devicemodeW **)&Buffer,
              &v213,
              0LL,
              Src,
              0,
              PruneFlag,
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
      v199 = v14;
      dmDisplayOrientation = Src->dmDisplayOrientation;
      dmBitsPerPel = Src->dmBitsPerPel;
      dmPelsHeight = Src->dmPelsHeight;
      dmPelsWidth = Src->dmPelsWidth;
      CurrentProcess = PsGetCurrentProcess(v19, v18);
      WdLogSingleEntry5(4LL, CurrentProcess, dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayOrientation);
      v14 = v199;
      Src = (struct _devicemodeW *)v212;
      v15 = -__CFSHR__(a8, 2);
      WdLogGlobalForLineNumber = 23802;
    }
    else
    {
      v14 = 1;
      v199 = 1;
    }
  }
  if ( v208 && a1 && Src && !UserIsDisconnectConnection(v16, 0LL, v17) )
  {
    updated = DrvUpdateDisplayDriverParameters(
                (struct tagGRAPHICS_DEVICE *)a1,
                (struct _devicemodeW *)Buffer,
                (unsigned int)v213,
                1);
    if ( updated < 0 )
    {
      v29 = -2;
      if ( updated == -1073741582 )
      {
        v29 = -5;
      }
      v196 = v29;
    }
    DrvLogDrvChangeDisplaySettingsFailures(1LL, updated);
  }
  v30 = v196;
  if ( !v15 || v196 )
  {
    goto LABEL_254;
  }
  DrvAcquireChangeDisplaySettingLocks(v16);
  v197 = -1;
  MDEV = 0LL;
  if ( !a5 )
  {
    CheckAndNotifyDualView(p_DestinationString, 0LL);
    MDEV = DrvCreateMDEV(
             p_DestinationString,
             (struct _devicemodeW *)Buffer,
             (__int64)v210,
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
      *(_DWORD *)(v201 + 1152) = 1;
      *(_QWORD *)(v201 + 1160) = a5;
    }
    else
    {
      v37 = 1;
    }
  }
  else
  {
    v37 = v199;
  }
  if ( (a8 & 0x40) == 0 )
  {
LABEL_51:
    if ( !(unsigned int)DrvDisableMDEV((struct _MDEV *)a5, 0, 0) )
    {
      DrvLogDrvChangeDisplaySettingsFailures(4LL, -1073741823);
      goto LABEL_74;
    }
    v40 = *(_WORD *)(v201 + 1168);
    v41 = DrvCreateMDEV(
            v32,
            (struct _devicemodeW *)Buffer,
            (__int64)v210,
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
      v48 = v197;
LABEL_75:
      v49 = 0LL;
      v195 = 0;
      v204 = 0LL;
      v198 = 0;
      *v209 = (char *)MDEV;
      v200 = 0;
      if ( (_DWORD)v48 )
      {
        v30 = v197;
        if ( v197 == 2 )
        {
          *(_QWORD *)MDEV = *(_QWORD *)a5;
          *((_QWORD *)MDEV + 1) = *((_QWORD *)a5 + 1);
          if ( *((_DWORD *)MDEV + 5) > 1u )
          {
            SEMOBJ<19>::SEMOBJ<19>((_ERESOURCE **)&v207, (_ERESOURCE **)v201);
            v192 = *(_QWORD *)MDEV;
            ++*(_DWORD *)(v192 + 12);
            ++*(_DWORD *)(v192 + 8);
            TrackObjectReferenceIncrement(
              v201,
              1u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v192 + 3536));
            if ( v207 )
            {
              GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                (__int64)v207,
                v193);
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
              v187 = *((_DWORD *)MDEV + 5);
              v188 = 0;
              if ( v187 )
              {
                while ( *(_QWORD *)(*(_QWORD *)&a5[14 * i + 10] + 2568LL) != *(_QWORD *)(*((_QWORD *)MDEV + 7 * v188 + 5)
                                                                                       + 2568LL) )
                {
                  if ( ++v188 >= v187 )
                  {
                    goto LABEL_244;
                  }
                }
              }
              else
              {
LABEL_244:
                if ( v188 == v187 )
                {
                  v207 = *(HDEV *)&a5[14 * i + 10];
                  if ( v207 )
                  {
                    DrvDisableDisplay((struct PDEVOBJ *)&v207, 1);
                  }
                }
              }
            }
          }
          DrvDestroyMDEV((__int64)a5);
        }
        DrvReleaseChangeDisplaySettingLocks(v48);
        if ( v202 )
        {
          MULTIDEVLOCKOBJ::`scalar deleting destructor'(v202, v189, v190);
        }
        v191 = v203;
        if ( !v203 )
        {
          goto LABEL_254;
        }
        goto LABEL_252;
      }
      v212 = 0LL;
      v206 = 0LL;
      v221 = 0LL;
      *(_OWORD *)v218 = 0LL;
      v50 = 0LL;
      v219 = 0LL;
      v220 = 0LL;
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
        v191 = (char **)v53;
LABEL_252:
        MULTIDEVLOCKOBJ::`scalar deleting destructor'(v191, v189, v190);
LABEL_253:
        v30 = v197;
LABEL_254:
        v38 = v209;
        goto LABEL_255;
      }
      *v55 = (char *)1;
      v55[1] = 0LL;
      DrvUpdateMDevForWDDMDevices(MDEV);
      v202 = v55;
      v203 = (char **)v53;
      if ( !a5 )
      {
        v62 = 0;
        v119 = 1LL;
        goto LABEL_156;
      }
      v212 = DrvDisableDirectDrawForModeChange((struct _MDEV *)a5, MDEV, v218);
      if ( !v212 )
      {
        v59 = 5LL;
LABEL_81:
        DrvLogDrvChangeDisplaySettingsFailures(v59, -1073741823);
        v60 = 1LL;
        v202 = v55;
        v61 = (MULTIDEVLOCKOBJ *)v55;
        v195 = 1;
        v62 = 1;
        v203 = (char **)v53;
LABEL_199:
        v207 = *(HDEV *)a5;
        if ( ((_DWORD)v207[10] & 0x20000) != 0 )
        {
          PDEVOBJ::bDisabled((PDEVOBJ *)&v207, 1);
        }
        v155 = IsGreHideSpritesSupported(v60);
        v157 = 0LL;
        if ( v155 >= 0 )
        {
          v158 = (__int64 *)a5;
          if ( !v62 )
          {
            v158 = (__int64 *)MDEV;
          }
          GreHideSprites(*v158, 0);
        }
        if ( v206 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v206, v157, v156);
        }
        MULTIDEVLOCKOBJ::vUnlock(v53, v157, v156);
        MULTIDEVLOCKOBJ::vUnlock(v61, v159, v160);
LABEL_208:
        if ( v62 )
        {
LABEL_218:
          if ( v50 )
          {
            GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v50, v56, v57);
            v165 = v201;
            GreReleaseSemaphoreExclusive<7,>((_ERESOURCE **)v201, v166, v167);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v201, v168, v169);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v201, v170, v171);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v50, v172, v173);
          }
          else
          {
            v165 = v201;
          }
          v174 = (char *)v212;
          if ( v212 )
          {
            W32GetSessionState(v119);
            LOBYTE(v175) = 1;
            GreIncrementDisplaySettingsUniqueness(v175);
            if ( v174 != (char *)v218 )
            {
              GreDeleteFastMutex(v174);
            }
          }
          if ( v195 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 25255;
            DrvBackoutMDEV(MDEV);
            GreDeleteFastMutex((char *)MDEV);
            *v209 = 0LL;
            if ( a5 )
            {
              DrvEnableMDEV((__int64)a5, 0, 0);
            }
            ++*(_DWORD *)(v165 + 1252);
            v30 = -1;
            v197 = -1;
          }
          else
          {
            if ( a5 )
            {
              for ( j = 0; j < a5[5]; *(_DWORD *)(v178 + 160) &= ~1u )
              {
                v177 = j++;
                v178 = *(_QWORD *)(*(_QWORD *)&a5[14 * v177 + 10] + 2568LL);
              }
            }
            for ( k = *(_QWORD *)(v165 + 1184); k; k = *(_QWORD *)(k + 128) )
            {
              *(_DWORD *)(k + 160) &= ~4u;
            }
            for ( m = 0; m < *((_DWORD *)MDEV + 5); ++m )
            {
              v181 = 56LL * m;
              v182 = *(_QWORD *)((char *)MDEV + v181 + 40);
              v183 = *(_QWORD *)(v182 + 2584);
              *(_DWORD *)(*(_QWORD *)(v182 + 2568) + 160LL) |= 1u;
              v184 = *(_DWORD *)((char *)MDEV + v181 + 56);
              *(_DWORD *)(v183 + 76) = v184;
              v185 = *(_DWORD *)((char *)MDEV + v181 + 60);
              *(_DWORD *)(v183 + 80) = v185;
              if ( !v184 && !v185 )
              {
                *(_DWORD *)(*(_QWORD *)(v182 + 2568) + 160LL) |= 4u;
              }
            }
            GreUpdateSharedDevCaps(*(_QWORD *)MDEV);
            v30 = v197;
          }
          goto LABEL_237;
        }
LABEL_209:
        v161 = *(_QWORD *)MDEV;
        if ( *((_DWORD *)MDEV + 5) == 1 )
        {
          v207 = *(HDEV *)(v161 + 1792);
          if ( *(_QWORD *)(v161 + 24) != v161 )
          {
            *(_QWORD *)(v161 + 24) = v161;
          }
          *(_QWORD *)(v161 + 1752) = *(_QWORD *)(v161 + 2856);
          XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v207);
        }
        else
        {
          DrvSetSharedDevLock(MDEV);
          v162 = DrvSetSharedPalette(MDEV);
          v163 = v162;
          if ( (*(_DWORD *)(v161 + 2156) & 0x100) == 0 )
          {
            if ( v162 )
            {
              if ( (int)IsDrvRealizeHalftonePaletteSupported(v119) >= 0 )
              {
                v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v119) + 24);
                v164 = *(void (__fastcall **)(__int64, __int64))(v119 + 888);
                if ( v164 )
                {
                  v164(v163, 1LL);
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
      v210 = *(void **)a5;
      v50 = v210;
      GreAcquireSemaphore<4,PDEVOBJ>((__int64)v210, v64, v65);
      GreAcquireSemaphore<6,>((_ERESOURCE **)v201, v66, v67);
      GreAcquireSemaphore<7,>((_ERESOURCE **)v201, v68, v69);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v210, v70, v71);
      MULTIDEVLOCKOBJ::vLock((MULTIDEVLOCKOBJ *)v55, v72, v73);
      MULTIDEVLOCKOBJ::vLock(v53, v74, v75);
      if ( (int)IsGreHideSpritesSupported(v76) >= 0 )
      {
        GreHideSprites(*(_QWORD *)a5, 1u);
      }
      v78 = *((unsigned int *)MDEV + 5);
      v202 = v55;
      v203 = (char **)v53;
      if ( (_DWORD)v78 == 1 )
      {
        v78 = a5[5];
        if ( (_DWORD)v78 != 1 )
        {
          v202 = v55;
          v79 = 0;
          v203 = (char **)v53;
          if ( (_DWORD)v78 )
          {
            v77 = (char *)*((_QWORD *)MDEV + 5);
            v202 = v55;
            v203 = (char **)v53;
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
            v204 = (HDEV)*((_QWORD *)MDEV + 5);
LABEL_114:
            v206 = (struct D3DKMT_GETPATHSMODALITY *)v49;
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
        v202 = v55;
        v98 = 0;
        v203 = (char **)v53;
        if ( (_DWORD)v78 )
        {
          v77 = (char *)*((_QWORD *)a5 + 5);
          v202 = v55;
          v203 = (char **)v53;
          while ( 1 )
          {
            v99 = 56LL * v98;
            if ( *(char **)((char *)MDEV + v99 + 40) == v77 )
            {
              break;
            }
            if ( ++v98 >= (unsigned int)v78 )
            {
              goto LABEL_113;
            }
          }
          v100 = DrvCreateCloneHDEV(*((char **)a5 + 5));
          v49 = v100;
          if ( !v100 )
          {
            DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
            v60 = 1LL;
            v62 = 1;
            v195 = 1;
LABEL_198:
            v61 = (MULTIDEVLOCKOBJ *)v202;
            v53 = (MULTIDEVLOCKOBJ *)v203;
            goto LABEL_199;
          }
          *(_QWORD *)((char *)MDEV + v99 + 40) = v100;
          *(_QWORD *)((char *)MDEV + v99 + 48) = *((_QWORD *)a5 + 5);
          v204 = (HDEV)*((_QWORD *)a5 + 5);
          v200 = 1;
        }
LABEL_113:
        v198 = 1;
        if ( !v49 )
        {
          goto LABEL_115;
        }
        goto LABEL_114;
      }
LABEL_92:
      v81 = 0;
LABEL_93:
      GreAcquireSemaphore<10,>((_ERESOURCE **)v201, v78, (__int64)v77);
      GreAcquireSemaphore<13,>((_ERESOURCE **)v201, v82, v83);
      if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v84) >= 0 )
      {
        v85 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v85) + 24);
        v86 = *(void (**)(void))(v85 + 1864);
        if ( v86 )
        {
          v86();
        }
      }
      if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v85) >= 0 )
      {
        v90 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v88) + 24) + 1912LL);
        if ( v90 )
        {
          v90();
        }
      }
      GreAcquireSemaphore<19,>((_ERESOURCE **)v201, v87, v89);
      GreAcquireSemaphore<20,>((__int64 *)v201, v91, v92);
LABEL_100:
      v93 = v81;
      v94 = v200;
      v95 = v198;
      v195 = v81;
      v50 = v210;
      LODWORD(p_DestinationString) = v200;
      v208 = v198;
      if ( !v204 )
      {
        goto LABEL_121;
      }
      v215 = v204;
      v195 = v93;
      if ( !(unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v215)
        || (v195 = v96, v198 = v95, v200 = v94, ((_DWORD)v204[528] & 0x10000) != 0)
        || (v200 = v94, v198 = v95,
                        v195 = v96,
                        (unsigned int)bDynamicProcessAllDriverRealizations((__int64)v204, 0LL, 1)) )
      {
LABEL_121:
        v62 = v195;
        if ( v195 )
        {
LABEL_197:
          v60 = 1LL;
          goto LABEL_198;
        }
      }
      else
      {
        v198 = v208;
        v62 = 0;
        v200 = (unsigned int)p_DestinationString;
        v195 = 0;
      }
      v101 = *((_DWORD *)MDEV + 5);
      v102 = a5[5];
      if ( v101 != 1 )
      {
        if ( v102 != 1 )
        {
          v107 = 0;
          if ( v101 )
          {
            while ( 1 )
            {
              v95 = a5[5];
              v94 = 0LL;
              v108 = *((_QWORD *)MDEV + 7 * v107 + 5);
              if ( (_DWORD)v95 )
              {
                while ( 1 )
                {
                  v109 = 14LL * (unsigned int)v94;
                  v110 = *(HDEV *)&a5[v109 + 10];
                  if ( *(_QWORD *)(v108 + 2568) == *((_QWORD *)v110 + 321) )
                  {
                    break;
                  }
                  v94 = (unsigned int)(v94 + 1);
                  if ( (unsigned int)v94 >= (unsigned int)v95 )
                  {
                    goto LABEL_137;
                  }
                }
                v95 = 1LL;
                if ( _bittest((const signed __int32 *)(v108 + 2112), 0x10u) )
                {
                  v95 = !_bittest((const signed __int32 *)v110 + 528, 0x10u);
                }
                v94 = *((_QWORD *)MDEV + 7 * v107 + 5);
                if ( (HDEV)v94 == v110 )
                {
                  goto LABEL_137;
                }
                if ( (unsigned int)bDynamicModeChange(v110, (HDEV)v94, v95) == 1 )
                {
                  v94 = *(_QWORD *)&a5[v109 + 10];
                  *(_QWORD *)&a5[v109 + 10] = *((_QWORD *)MDEV + 7 * v107 + 5);
                  *((_QWORD *)MDEV + 7 * v107 + 5) = v94;
LABEL_137:
                  v62 = v195;
                  goto LABEL_138;
                }
                DrvLogDrvChangeDisplaySettingsFailures(11LL, -1073741823);
                v62 = 1;
                v195 = 1;
              }
LABEL_138:
              if ( ++v107 >= *((_DWORD *)MDEV + 5) )
              {
                goto LABEL_139;
              }
            }
          }
        }
        goto LABEL_139;
      }
      v103 = (HDEV)*((_QWORD *)MDEV + 5);
      if ( v102 == 1 )
      {
        if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v103, 1) == 1 )
        {
          v104 = *((_QWORD *)a5 + 5);
          *((_QWORD *)a5 + 5) = *((_QWORD *)MDEV + 5);
          *((_QWORD *)MDEV + 5) = v104;
          goto LABEL_139;
        }
        v105 = 9LL;
      }
      else
      {
        if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v103, 1) == 1 )
        {
          v106 = *(HDEV *)a5;
          *(_QWORD *)a5 = *((_QWORD *)MDEV + 5);
          *((_QWORD *)MDEV + 5) = v106;
          if ( v49 )
          {
            v204 = v106;
          }
          goto LABEL_139;
        }
        v105 = 10LL;
      }
      DrvLogDrvChangeDisplaySettingsFailures(v105, -1073741823);
      v62 = 1;
      v195 = 1;
LABEL_139:
      GreReleaseSemaphoreExclusive<20,>((__int64 *)v201, v94, v95);
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v201,
        v111);
      if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v112) >= 0 )
      {
        v113 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v113) + 24);
        v114 = *(void (**)(void))(v113 + 1928);
        if ( v114 )
        {
          v114();
        }
      }
      if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v113) >= 0 )
      {
        v118 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v116) + 24) + 1880LL);
        if ( v118 )
        {
          v118();
        }
      }
      GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v201, v115, v117);
      if ( v62 )
      {
        goto LABEL_197;
      }
      v119 = 1LL;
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
      v120 = *((_QWORD *)MDEV + 3);
      v216[2] = MulEnableDriver;
      v216[0] = 1LL;
      v207 = 0LL;
      v216[1] = 0LL;
      v121 = hCreateHDEV(
               (struct tagGRAPHICS_DEVICE *)0xFFFFFFFFFFFFFFFCLL,
               (struct _DRV_NAMES *)v216,
               (struct _devicemodeW *)MDEV,
               v120,
               0,
               0,
               1,
               0,
               2u,
               &v207);
      *(_QWORD *)MDEV = v121;
      v124 = (__int64)v121;
      if ( !v121 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(7LL, -1073741823);
        v62 = 1;
        v195 = 1;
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
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v121, v122, v123);
      GreAcquireSemaphore<13,>((_ERESOURCE **)v201, v125, v126);
      if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v127) >= 0 )
      {
        v128 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v128) + 24);
        v129 = *(void (**)(void))(v128 + 1864);
        if ( v129 )
        {
          v129();
        }
      }
      if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v128) >= 0 )
      {
        v133 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v131) + 24) + 1912LL);
        if ( v133 )
        {
          v133();
        }
      }
      GreAcquireSemaphore<19,>((_ERESOURCE **)v201, v130, v132);
      GreAcquireSemaphore<20,>((__int64 *)v201, v134, v135);
      v136 = *(HDEV *)MDEV;
      if ( v198 )
      {
        if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v136, 1) == 1 )
        {
          v139 = *(HDEV *)MDEV;
          *(_QWORD *)MDEV = *((_QWORD *)a5 + 5);
          *(_QWORD *)a5 = v139;
          *((_QWORD *)a5 + 5) = v139;
          if ( v49 )
          {
            v204 = v139;
          }
          goto LABEL_178;
        }
        v140 = 12LL;
      }
      else
      {
        if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v136, 1) == 1 )
        {
          v141 = *(_QWORD *)a5;
          *(_QWORD *)a5 = *(_QWORD *)MDEV;
          *(_QWORD *)MDEV = v141;
          goto LABEL_178;
        }
        v140 = 13LL;
      }
      DrvLogDrvChangeDisplaySettingsFailures(v140, -1073741823);
      v195 = 1;
      v62 = 1;
LABEL_178:
      GreReleaseSemaphoreExclusive<20,>((__int64 *)v201, v137, v138);
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v201,
        v142);
      if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v143) >= 0 )
      {
        v144 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v144) + 24);
        v145 = *(void (**)(void))(v144 + 1928);
        if ( v145 )
        {
          v145();
        }
      }
      if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v144) >= 0 )
      {
        v149 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v147) + 24) + 1880LL);
        if ( v149 )
        {
          v149();
        }
      }
      GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v201, v146, v148);
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v124, v150, v151);
LABEL_185:
      if ( !v62 && v49 && v204 )
      {
        v210 = v49;
        v207 = v204;
        if ( v200 )
        {
          v152 = *((_QWORD *)v204 + 318);
          *((_QWORD *)v49 + 318) = v152;
          if ( v152 )
          {
            *(_QWORD *)(v152 + 48) = v49;
          }
          *((_QWORD *)v49 + 223) = *((_QWORD *)v204 + 223);
          DrvTransferGdiObjects((struct SURFACE **)v49, v204);
          *((_QWORD *)v204 + 318) = 0LL;
          *((_QWORD *)v204 + 223) = 0LL;
          _m_prefetchw(v204 + 10);
          do
          {
            v153 = *((_DWORD *)v204 + 10);
          }
          while ( v153 != _InterlockedCompareExchange((volatile signed __int32 *)v204 + 10, v153 | 0x80000, v153) );
          _m_prefetchw(v49 + 10);
          do
          {
            v154 = *((_DWORD *)v49 + 10);
          }
          while ( v154 != _InterlockedCompareExchange((volatile signed __int32 *)v49 + 10, v154 & 0xFFF7FFFF, v154) );
          PDEVOBJ::bDisabled((PDEVOBJ *)&v207, 1);
          PDEVOBJ::CompletePDEV((PDEVOBJ *)&v210, *((struct DHPDEV__ **)v49 + 223), v49);
        }
        else
        {
          *((_QWORD *)v49 + 318) = 0LL;
          PDEVOBJ::bDisabled((PDEVOBJ *)&v210, 1);
        }
      }
      goto LABEL_197;
    }
    v43 = *((_DWORD *)v41 + 5);
    v197 = 2;
    v208 = v43;
    if ( v43 == a5[5] && v40 == *(_WORD *)(v201 + 1168) )
    {
      v44 = a9 != 0LL;
      if ( v43 )
      {
        v45 = a5 + 18;
        v46 = (char *)((char *)a5 - (char *)MDEV);
        v212 = (PVOID)((char *)a5 - (char *)MDEV);
        v47 = MDEV - (struct _MDEV *)a5;
        do
        {
          if ( *(_QWORD *)((char *)v45 + v47 - 32) != *(_QWORD *)&v46[(_QWORD)v45 + v47 - 32]
            || *(_DWORD *)((char *)v45 + v47) != *v45
            || memcmp((char *)MDEV + 56 * v42 + 56, &a5[14 * v42 + 14], 0x10uLL) )
          {
            v197 = 0;
          }
          if ( v44
            && (*(_DWORD *)((char *)v45 + v47) != *v45
             || memcmp((char *)MDEV + 56 * v42 + 56, &a5[14 * v42 + 14], 0x10uLL)) )
          {
            v44 = 0;
          }
          v46 = (char *)v212;
          ++v42;
          v45 += 14;
        }
        while ( v42 < v208 );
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
    v197 = 0;
    goto LABEL_75;
  }
  if ( !(unsigned int)DrvUpdateDisplayModeInMdev((struct _MDEV *)a5, a3) )
  {
    v13 = a8 & 0xFFFFFFBF;
    LOBYTE(a8) = a8 & 0xBF;
    goto LABEL_51;
  }
  v38 = v209;
  *v209 = (char *)a5;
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
  *(_DWORD *)(v201 + 1152) = 0;
  *(_QWORD *)(v201 + 1160) = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v194, &DrvChangeDisplaySettingsEnd, 0LL);
  }
  return (unsigned int)v30;
}
