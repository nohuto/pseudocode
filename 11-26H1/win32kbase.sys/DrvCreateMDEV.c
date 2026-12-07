/*
 * XREFs of ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     hdcOpenDCW
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?AdjustForOrientation@@YA?AUtagSIZE@@II_N@Z
 *     ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     ?GetRemoteScaleOverrideTestHook@@YAXPEBG_KPEAU_DPI_INFORMATION@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?IsPrimaryPathInCloneGroup@@YAEPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     AlignRects
 *     DrvDxgkLogCodePointPacket
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverNames
 *     EtwTraceGreLockReleaseSemaphore
 *     GetDpiSetting
 *     GreDeleteFastMutex
 *     memcmp
 *     memmove
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 *     SetDpiSetting
 *     UserGetDpiInfoFromPrimaryMonitor
 *     UserIsDisconnectConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSetScaleFactorsFromRemoteMetric
 *     W32GetCurrentWin32kSessionId
 *     wcsncmp
 */

struct _MDEV *__fastcall DrvCreateMDEV(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        __int64 a3,
        unsigned int a4,
        struct _MDEV *a5,
        unsigned int a6,
        int a7,
        int a8,
        struct D3DKMT_GETPATHSMODALITY *a9)
{
  int v10; // ebx
  int v13; // r12d
  struct _MDEV *v14; // r13
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rsi
  struct D3DKMT_GETPATHSMODALITY *v18; // r15
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edi
  __int64 DeviceFromName; // rax
  __int64 v23; // rdx
  unsigned int v24; // r14d
  bool v25; // sf
  HDEV v26; // r12
  __int64 v27; // r13
  __int64 v28; // rax
  int v29; // eax
  _ERESOURCE **v30; // rbx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v31; // r8
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // eax
  _ERESOURCE *v36; // rbx
  struct _GRETHREAD *v37; // rax
  _ERESOURCE *v38; // rbx
  struct _GRETHREAD *v39; // rax
  _ERESOURCE *v40; // rbx
  struct _GRETHREAD *v41; // rax
  _ERESOURCE *v42; // rbx
  struct _GRETHREAD *v43; // rax
  HDEV v44; // rbx
  int v45; // r12d
  __int64 v46; // r15
  unsigned int *DisplayDriverNames; // r14
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 v50; // rbx
  int v51; // eax
  _ERESOURCE **v52; // rbx
  __int16 v53; // cx
  unsigned int DriverAccelerationsLevel; // ebx
  unsigned int DriverCapableOverRide; // eax
  unsigned int v56; // edx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r12
  __int16 v63; // dx
  int *v64; // rbx
  bool v65; // zf
  int v66; // eax
  int v67; // ecx
  int v68; // edi
  unsigned int v69; // r14d
  unsigned int v70; // r15d
  struct _devicemodeW *v71; // rcx
  struct _devicemodeW *v72; // rbx
  int v73; // eax
  char *v74; // rdi
  __int64 v75; // rcx
  HDEV v76; // rbx
  struct _devicemodeW *v77; // rax
  char *v78; // rcx
  struct _devicemodeW *v79; // r12
  struct _devicemodeW *v80; // rbx
  int v81; // eax
  _DWORD *v82; // r8
  int v83; // ebx
  HDEV v84; // rax
  struct _devicemodeW *v85; // rax
  struct _devicemodeW *v86; // rdx
  int v87; // eax
  int dmPelsHeight; // r9d
  int dmPelsWidth; // r8d
  int v90; // edx
  int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  HDEV *v94; // rdx
  __int64 v95; // r8
  HDEV v96; // rcx
  HDEV v97; // rax
  _DWORD *v98; // rbx
  unsigned int v99; // eax
  void *v100; // rdi
  __int64 v101; // r15
  struct D3DKMT_GETPATHSMODALITY *v102; // r13
  MULTIDEVLOCKOBJ *v103; // rax
  __int64 v104; // r8
  MULTIDEVLOCKOBJ *v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // r8
  char **v108; // rdi
  int v109; // r14d
  __int64 v110; // r8
  unsigned int v111; // edi
  unsigned int v112; // edx
  __int64 v113; // rcx
  int v114; // eax
  unsigned int v115; // edi
  _DWORD *v116; // rbx
  __int64 v117; // r8
  void *v118; // rax
  __int64 v119; // rdx
  __int64 v120; // r8
  void *v121; // r12
  unsigned int v122; // r10d
  unsigned int v123; // r9d
  __int64 v124; // rdx
  __int64 v125; // rcx
  _DWORD *v126; // r8
  __int64 v127; // rdx
  __int64 v128; // rcx
  unsigned int v129; // r12d
  __int64 v130; // rdx
  __int64 v131; // rcx
  _WORD *v132; // r8
  HSEMAPHORE v133; // r14
  int v134; // eax
  unsigned int v135; // eax
  __int64 i; // rdx
  HSEMAPHORE v137; // rdi
  unsigned int v138; // edi
  __int64 v139; // rbx
  int v140; // ecx
  __int64 v141; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v143; // eax
  unsigned int v144; // eax
  int DpiInfoFromPrimaryMonitor; // eax
  unsigned int v146; // r12d
  int v147; // eax
  unsigned int v148; // eax
  int v149; // eax
  unsigned int j; // r9d
  int v151; // eax
  unsigned int v152; // eax
  unsigned int v153; // eax
  __int64 v154; // rax
  __int64 v155; // rcx
  __int64 v156; // rcx
  int v157; // eax
  __int64 v158; // rdx
  __int64 v159; // r8
  HDEV v160; // r13
  unsigned int v161; // edi
  __int64 v162; // rbx
  int v163; // ecx
  char v164; // r8
  HSEMAPHORE v165; // rax
  unsigned int v166; // edx
  unsigned int v167; // ecx
  char v168; // r8
  struct tagSIZE v169; // rax
  unsigned int v170; // r12d
  unsigned int v171; // r10d
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // r9
  __int64 v175; // rdx
  unsigned int v176; // eax
  int v177; // ecx
  unsigned int v178; // edi
  unsigned int v179; // r8d
  int v180; // edx
  struct tagRECT *v181; // rcx
  unsigned int v182; // esi
  __int64 v183; // r14
  __int64 v184; // rbx
  void (__fastcall *v185)(__int64, __int64); // rax
  __int128 v186; // xmm0
  char *v187; // rcx
  struct _MDEV *result; // rax
  int CheckStamp; // [rsp+38h] [rbp-D0h]
  int CheckStampa; // [rsp+38h] [rbp-D0h]
  int v191; // [rsp+40h] [rbp-C8h]
  struct _DPI_INFORMATION *v192; // [rsp+40h] [rbp-C8h]
  unsigned int v193; // [rsp+48h] [rbp-C0h]
  int v194; // [rsp+58h] [rbp-B0h]
  __int64 v195; // [rsp+60h] [rbp-A8h]
  PVOID Buffer; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v197; // [rsp+70h] [rbp-98h]
  int v198; // [rsp+74h] [rbp-94h]
  unsigned int v199[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _devicemodeW *v200; // [rsp+80h] [rbp-88h]
  HDEV v201; // [rsp+88h] [rbp-80h] BYREF
  int v202; // [rsp+90h] [rbp-78h]
  int v203; // [rsp+94h] [rbp-74h]
  HDEV v204; // [rsp+98h] [rbp-70h]
  int PruneFlag; // [rsp+A0h] [rbp-68h]
  int v206; // [rsp+A4h] [rbp-64h]
  int v207; // [rsp+A8h] [rbp-60h]
  unsigned int v208; // [rsp+ACh] [rbp-5Ch] BYREF
  PVOID v209; // [rsp+B0h] [rbp-58h]
  struct tagSIZE v210; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v211; // [rsp+C0h] [rbp-48h] BYREF
  HSEMAPHORE v212; // [rsp+C8h] [rbp-40h] BYREF
  int v213; // [rsp+D0h] [rbp-38h]
  _ERESOURCE **v214; // [rsp+D8h] [rbp-30h]
  HSEMAPHORE v215; // [rsp+E0h] [rbp-28h] BYREF
  void *Buf1; // [rsp+E8h] [rbp-20h] BYREF
  HSEMAPHORE v217; // [rsp+F0h] [rbp-18h] BYREF
  _ERESOURCE *v218[2]; // [rsp+F8h] [rbp-10h] BYREF
  struct tagSIZE v219[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v220; // [rsp+118h] [rbp+10h]
  unsigned int ExplicitScope; // [rsp+190h] [rbp+88h] BYREF

  ExplicitScope = a4;
  v194 = 0;
  v207 = 0;
  v10 = 0;
  v199[1] = a4 & 1;
  v198 = 0;
  v213 = 0;
  v13 = 0;
  v214 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v14 = a5;
  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, (__int64)a5);
  WdLogGlobalForLineNumber = 20994;
  v15 = PALLOCMEM(0x60uLL, 0x73726447u);
  v17 = v15;
  if ( !v15 )
  {
    goto LABEL_339;
  }
  *(_DWORD *)(v15 + 20) = 0;
  *(_QWORD *)(v15 + 24) = a3;
  v200 = (struct _devicemodeW *)PALLOCNOZ(0xDCuLL, 1986356295LL, v16);
  if ( !v200 )
  {
    goto LABEL_335;
  }
  v18 = a9;
  v19 = -(__int64)a9;
  PruneFlag = a6 != 0;
  v20 = 1LL;
  v21 = a9 != 0LL ? 4 : 1;
LABEL_4:
  v203 = v21;
  while ( 2 )
  {
    while ( 2 )
    {
      DeviceFromName = 0LL;
      v206 = 1;
      v23 = 0LL;
      v195 = 0LL;
      v197 = 0;
      v24 = 0;
      v202 = 0;
      v208 = 0;
      v211 = 0;
      do
      {
        v25 = v13 < 0;
        if ( v13 )
        {
          goto LABEL_118;
        }
        v19 = (unsigned __int64)a1;
        v26 = 0LL;
        v204 = 0LL;
        v201 = 0LL;
        if ( a1 )
        {
          if ( !DeviceFromName )
          {
            DeviceFromName = DrvGetDeviceFromName(a1);
            v195 = DeviceFromName;
            v27 = DeviceFromName;
            v20 = 1LL;
            if ( !a5 )
            {
              v206 = 0;
            }
LABEL_45:
            v44 = v26;
            v45 = v206;
            v46 = DeviceFromName;
            if ( v203 == 4 )
            {
              v195 = DeviceFromName;
              v202 = v24;
              if ( v44 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 21245;
                v206 = v45;
                v195 = v46;
                v202 = v24;
              }
              v18 = a9;
              v26 = v44;
              goto LABEL_49;
            }
            v26 = v204;
            v21 = v203;
            v24 = v202;
            v10 = v198;
            goto LABEL_98;
          }
        }
        else if ( !DeviceFromName )
        {
          goto LABEL_56;
        }
        if ( v14 )
        {
          if ( v24 >= *((_DWORD *)v14 + 5) )
          {
            goto LABEL_201;
          }
          v28 = v24++;
          v19 = 56 * v28;
          DeviceFromName = v195;
          v202 = v24;
          v26 = *(HDEV *)((char *)v14 + v19 + 40);
          v204 = v26;
          Buffer = v26;
          v27 = *((_QWORD *)v26 + 321);
          if ( v27 == v195 )
          {
            goto LABEL_114;
          }
          v29 = v10;
          if ( (*(_DWORD *)(v27 + 160) & 8) != 0 )
          {
            v29 = v10 ^ 1;
          }
          if ( v29 )
          {
            goto LABEL_113;
          }
          v30 = v214;
          SEMOBJ<1>::SEMOBJ<1>((__int64 *)&v210, v214);
          SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v212, (__int64)&Buffer);
          SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v217, v30);
          SEMOBJ<8>::SEMOBJ<8>((_ERESOURCE **)&Buf1, (__int64)&Buffer);
          SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v215, v30);
          SEMOBJ<19>::SEMOBJ<19>(v218, v30);
          ++*((_DWORD *)v26 + 3);
          v31 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v26 + 442);
          ++*((_DWORD *)v26 + 2);
          TrackObjectReferenceIncrement((__int64)v30, 1u, v31);
          if ( ((_DWORD)v26[10] & 0x400) != 0 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)*v30,
              v32);
            DrvEnableDisplay((struct PDEVOBJ *)&Buffer);
            GreAcquireSemaphore<19,>(v30, v33, v34);
          }
          v35 = (*(_DWORD *)(v27 + 160) >> 2) & 1;
          v208 = 1;
          v211 = v35;
          if ( v218[0] )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v218[0],
              v32);
            v218[0] = 0LL;
          }
          v36 = (_ERESOURCE *)v215;
          if ( v215 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v215, v32);
            v37 = GreGetCurrentThreadCrossSessionCheck();
            if ( v37 )
            {
              v65 = (*((_BYTE *)v37 + 18))-- == 1;
              if ( v65 )
              {
                *(_QWORD *)v37 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v36);
            v215 = 0LL;
          }
          v38 = (_ERESOURCE *)Buf1;
          if ( Buf1 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)Buf1, v32);
            v39 = GreGetCurrentThreadCrossSessionCheck();
            if ( v39 )
            {
              v65 = (*((_BYTE *)v39 + 16))-- == 1;
              if ( v65 )
              {
                *(_QWORD *)v39 &= ~0x100uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v38);
            Buf1 = 0LL;
          }
          v40 = (_ERESOURCE *)v217;
          if ( v217 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v217, v32);
            v41 = GreGetCurrentThreadCrossSessionCheck();
            if ( v41 )
            {
              v65 = (*((_BYTE *)v41 + 14))-- == 1;
              if ( v65 )
              {
                *(_QWORD *)v41 &= ~0x40uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v40);
            v217 = 0LL;
          }
          v42 = (_ERESOURCE *)v212;
          if ( v212 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v212, v32);
            v43 = GreGetCurrentThreadCrossSessionCheck();
            if ( v43 )
            {
              v65 = (*((_BYTE *)v43 + 12))-- == 1;
              if ( v65 )
              {
                *(_QWORD *)v43 &= ~0x10uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v42);
            v212 = 0LL;
          }
          v23 = (__int64)v210;
          if ( v210 )
          {
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)&v210,
              v32);
            v210 = 0LL;
          }
          DeviceFromName = v195;
          v20 = 1LL;
          goto LABEL_45;
        }
LABEL_56:
        if ( v21 == 4 )
        {
          if ( (unsigned int)v23 >= *((unsigned __int16 *)v18 + 10) )
          {
            goto LABEL_201;
          }
          v50 = 296LL * (unsigned int)v23;
          if ( (*(_QWORD *)((_BYTE *)v18 + v50 + 56) & 0x1000000000LL) != 0 )
          {
            goto LABEL_69;
          }
          if ( !IsPrimaryPathInCloneGroup(v18, v23) || *(int *)((char *)v18 + v50 + 248) < 0 )
          {
            v20 = 1LL;
LABEL_69:
            DeviceFromName = v195;
            v197 = v23 + 1;
            goto LABEL_115;
          }
          v19 = (unsigned __int64)v214;
          v27 = (__int64)v214[148];
          if ( v27 )
          {
            while ( (*(_DWORD *)(v27 + 160) & 0x800000) == 0
                 || *(_DWORD *)(v27 + 240) != *(_DWORD *)((char *)v18 + v50 + 72)
                 || *(_DWORD *)(v27 + 244) != *(_DWORD *)((char *)v18 + v50 + 76)
                 || *(_DWORD *)(v27 + 248) != *(_DWORD *)((char *)v18 + v50 + 80) )
            {
              v27 = *(_QWORD *)(v27 + 128);
              if ( !v27 )
              {
                goto LABEL_88;
              }
            }
          }
LABEL_49:
          if ( !v27 || (*(_DWORD *)(v27 + 164) & 1) != 0 )
          {
            if ( v26 )
            {
              goto LABEL_96;
            }
          }
          else
          {
            DisplayDriverNames = DrvGetDisplayDriverNames(v27, v23, v20);
            if ( DisplayDriverNames )
            {
              v48 = v197;
              if ( v197 >= *((unsigned __int16 *)v18 + 10) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 21256;
              }
              v49 = 296 * v48;
              if ( _bittest64((const signed __int64 *)v18 + 37 * v48 + 7, 0x24u) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 21257;
              }
              if ( !*(_QWORD *)((char *)v18 + v49 + 304) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 21259;
              }
              v52 = v214;
              v53 = *((_WORD *)v214 + 584);
              if ( !v53 )
              {
                v199[0] = 0;
                GetDpiSetting(1u, (__int64)v199);
                v53 = v199[0];
                *((_WORD *)v52 + 584) = v199[0];
              }
              *(_WORD *)(*(_QWORD *)((char *)v18 + v49 + 304) + 166LL) = v53;
              DriverAccelerationsLevel = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v27);
              DriverCapableOverRide = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v27);
              v26 = hCreateHDEV(
                      (struct tagGRAPHICS_DEVICE *)v27,
                      (struct _DRV_NAMES *)DisplayDriverNames,
                      *(struct _devicemodeW **)((char *)v18 + v49 + 304),
                      a3,
                      DriverCapableOverRide,
                      DriverAccelerationsLevel,
                      v199[1],
                      (ExplicitScope >> 2) & 1,
                      1u,
                      &v201);
              GreDeleteFastMutex((char *)DisplayDriverNames);
              if ( v26 )
              {
                v19 = *(unsigned int *)((char *)v18 + v49 + 276);
                *((_DWORD *)v26 + 634) = v19;
LABEL_96:
                v20 = 1LL;
                ++v197;
                goto LABEL_184;
              }
            }
            else if ( v26 )
            {
              goto LABEL_96;
            }
            v214[157] = (_ERESOURCE *)v27;
            DrvLogDisplayDriverEvent(2LL);
          }
          LODWORD(v23) = v197;
LABEL_88:
          if ( !IsPrimaryPathInCloneGroup(v18, v23) || *((int *)v18 + 74 * v56 + 62) < 0 )
          {
            WdLogSingleEntry0(1LL);
            v56 = v197;
            WdLogGlobalForLineNumber = 21304;
          }
          v19 = 0LL;
          if ( *((_WORD *)v18 + 10) )
          {
            v57 = 296LL * v56;
            do
            {
              v58 = 296LL * (unsigned __int16)v19;
              if ( *(_DWORD *)((char *)v18 + v58 + 240) == *(_DWORD *)((char *)v18 + v57 + 240) )
              {
                *(_DWORD *)((char *)v18 + v58 + 248) = -1073741823;
              }
              LOWORD(v19) = v19 + 1;
            }
            while ( (unsigned __int16)v19 < *((_WORD *)v18 + 10) );
          }
          goto LABEL_96;
        }
        v19 = (unsigned __int64)v214;
        v51 = 0;
        v27 = (__int64)v214[148];
        while ( v27 && v51 != v24 )
        {
          v27 = *(_QWORD *)(v27 + 128);
          ++v51;
        }
        v202 = ++v24;
        if ( *((_DWORD *)v214 + 287) )
        {
          if ( !v27 )
          {
            goto LABEL_201;
          }
          DeviceFromName = v195;
          if ( (*(_DWORD *)(v27 + 160) & 0x2800000) == 0 )
          {
            goto LABEL_114;
          }
          goto LABEL_45;
        }
LABEL_98:
        if ( !v27 )
        {
          goto LABEL_201;
        }
        if ( (*(_DWORD *)(v27 + 164) & 1) != 0 )
        {
          goto LABEL_113;
        }
        if ( a6 == -1 )
        {
          PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v27);
        }
        if ( !v26 )
        {
          v62 = *(_QWORD *)(W32GetSessionState(v19) + 88);
          if ( *(_DWORD *)(v62 + 1216) || v21 == 3 )
          {
            v63 = -1;
          }
          else
          {
            v63 = *(_WORD *)(W32GetUserSessionState(v60, v59, v61) + 70120);
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v27, v63, &v211, &v208) )
          {
LABEL_201:
            v13 = v194;
            goto LABEL_202;
          }
          v20 = 1LL;
          if ( v21 != 1 && v21 != 3 )
          {
            v64 = (int *)(v27 + 160);
            if ( v21 == 2 )
            {
              if ( (*v64 & 8) != 0 )
              {
                if ( !v208 )
                {
                  goto LABEL_113;
                }
                goto LABEL_129;
              }
              if ( (*v64 & 0x2000000) != 0 || v207 )
              {
                goto LABEL_113;
              }
              v65 = !UserIsDisconnectConnection(v19, v23, 1LL);
            }
            else
            {
              WdLogSingleEntry0(1LL);
              v66 = *v64;
              WdLogGlobalForLineNumber = 21412;
              if ( (v66 & 8) != 0 )
              {
                goto LABEL_124;
              }
              v65 = v207 == 0;
            }
            if ( !v65 )
            {
              goto LABEL_124;
            }
            goto LABEL_132;
          }
          if ( !v208 )
          {
            goto LABEL_113;
          }
          v64 = (int *)(v27 + 160);
          if ( (*(_DWORD *)(v27 + 160) & 8) == 0 )
          {
            if ( v198 )
            {
              goto LABEL_113;
            }
LABEL_132:
            v209 = DrvGetDisplayDriverNames(v27, v23, v20);
            if ( !v209 )
            {
              goto LABEL_124;
            }
            v67 = *v64;
            Buffer = 0LL;
            v199[0] = 0;
            if ( (v67 & 8) != 0 )
            {
              v68 = 4;
              v69 = 0;
              v70 = 0;
            }
            else
            {
              v68 = 1;
              v69 = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v27);
              v70 = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v27);
            }
            if ( a2 )
            {
              v71 = a2;
            }
            else
            {
              v72 = v200;
              memset(v200, 0, sizeof(struct _devicemodeW));
              v71 = v72;
              v72->dmSize = 220;
            }
            v73 = DrvProbeAndCaptureDevmode(
                    (struct tagGRAPHICS_DEVICE *)v27,
                    (struct _devicemodeW **)&Buffer,
                    (int *)v199,
                    0LL,
                    v71,
                    0,
                    PruneFlag,
                    a7,
                    a8,
                    0LL);
            if ( v73 == 1073741839 )
            {
              DrvLogDisplayDriverEvent(4LL);
            }
            else
            {
              if ( v73 == -1073741776 )
              {
                v80 = *(struct _devicemodeW **)(*(_QWORD *)(v17 + 40) + 2584LL);
                if ( Buffer && Buffer != v200 )
                {
                  GreDeleteFastMutex((char *)Buffer);
                  Buffer = 0LL;
                }
                v73 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _devicemodeW **)&Buffer,
                        (int *)v199,
                        0LL,
                        v80,
                        0,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
              }
              if ( v73 < 0 )
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v74 = (char *)v209;
                v76 = v204;
                if ( (*(_DWORD *)(v27 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v62 + 1144) = 4;
                }
LABEL_144:
                v77 = a2;
                if ( (*(_DWORD *)(v27 + 160) & 8) != 0 || a2 )
                {
                  goto LABEL_177;
                }
                if ( v76 )
                {
LABEL_180:
                  if ( Buffer && Buffer != v200 )
                  {
                    GreDeleteFastMutex((char *)Buffer);
                  }
                  GreDeleteFastMutex(v74);
                  v26 = v204;
                  v20 = 1LL;
LABEL_184:
                  if ( !v26 )
                  {
                    goto LABEL_113;
                  }
                  goto LABEL_185;
                }
                DrvLogDisplayDriverEvent(4LL);
                v78 = (char *)Buffer;
                if ( Buffer )
                {
                  if ( *((_DWORD *)Buffer + 42) == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL);
                    v78 = (char *)Buffer;
                  }
                  v79 = v200;
                  if ( v78 != (char *)v200 )
                  {
                    GreDeleteFastMutex(v78);
                    Buffer = 0LL;
                  }
                }
                else
                {
                  v79 = v200;
                }
                memset(v79, 0, sizeof(struct _devicemodeW));
                v79->dmSize = 220;
                v81 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _devicemodeW **)&Buffer,
                        (int *)v199,
                        0LL,
                        v79,
                        1,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
                v82 = Buffer;
                if ( v81 < 0 )
                {
LABEL_172:
                  if ( v82 )
                  {
                    dmPelsHeight = v82[44];
                    dmPelsWidth = v82[43];
                    v90 = v76 != 0LL;
                  }
                  else
                  {
                    dmPelsHeight = v79->dmPelsHeight;
                    v90 = 2;
                    dmPelsWidth = v79->dmPelsWidth;
                  }
                  DrvDxgkLogCodePointPacket(26LL, v90, dmPelsWidth, dmPelsHeight);
                  v77 = 0LL;
LABEL_177:
                  if ( !v76 && !v77 )
                  {
                    *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v75) + 88) + 1256LL) = v27;
                    DrvLogDisplayDriverEvent(2LL);
                  }
                  goto LABEL_180;
                }
                v83 = (ExplicitScope >> 2) & 1;
                v84 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _DRV_NAMES *)v74,
                        (struct _devicemodeW *)Buffer,
                        a3,
                        v69,
                        v70,
                        v199[1],
                        v83,
                        1u,
                        &v201);
                v204 = v84;
                if ( !v84 )
                {
                  v82 = Buffer;
                  if ( *((_DWORD *)Buffer + 43) == 640
                    && *((_DWORD *)Buffer + 44) == 480
                    && *((_DWORD *)Buffer + 42) == 4 )
                  {
                    goto LABEL_170;
                  }
                  v85 = v200;
                  if ( Buffer != v200 )
                  {
                    GreDeleteFastMutex((char *)Buffer);
                    Buffer = 0LL;
                    v85 = v200;
                  }
                  memset(v85, 0, sizeof(struct _devicemodeW));
                  v86 = v200;
                  v200->dmSize = 220;
                  v87 = a8;
                  v86->dmBitsPerPel = (*(_DWORD *)(v27 + 160) & 0x800000) != 0 ? 32 : 4;
                  v191 = a7;
                  CheckStampa = PruneFlag;
                  v86->dmPelsWidth = 640;
                  v86->dmPelsHeight = 480;
                  v86->dmFields = 1835008;
                  if ( (int)DrvProbeAndCaptureDevmode(
                              (struct tagGRAPHICS_DEVICE *)v27,
                              (struct _devicemodeW **)&Buffer,
                              (int *)v199,
                              0LL,
                              v86,
                              0,
                              CheckStampa,
                              v191,
                              v87,
                              0LL) >= 0 )
                  {
                    v84 = hCreateHDEV(
                            (struct tagGRAPHICS_DEVICE *)v27,
                            (struct _DRV_NAMES *)v74,
                            (struct _devicemodeW *)Buffer,
                            a3,
                            v69,
                            v70,
                            v199[1],
                            v83,
                            1u,
                            &v201);
                    v82 = Buffer;
                    v204 = v84;
LABEL_170:
                    v76 = v84;
LABEL_171:
                    v79 = v200;
                    goto LABEL_172;
                  }
                }
                v82 = Buffer;
                v76 = v204;
                goto LABEL_171;
              }
            }
            v193 = v68;
            v74 = (char *)v209;
            v204 = hCreateHDEV(
                     (struct tagGRAPHICS_DEVICE *)v27,
                     (struct _DRV_NAMES *)v209,
                     (struct _devicemodeW *)Buffer,
                     a3,
                     v69,
                     v70,
                     v199[1],
                     (ExplicitScope >> 2) & 1,
                     v193,
                     &v201);
            v76 = v204;
            if ( !v204 && (*(_DWORD *)(v27 + 160) & 0x2000000) != 0 )
            {
              *(_DWORD *)(v62 + 1144) = 5;
            }
            goto LABEL_144;
          }
LABEL_129:
          if ( !v198 )
          {
            goto LABEL_113;
          }
          goto LABEL_132;
        }
LABEL_185:
        WdLogSingleEntry0(5LL);
        v91 = *(_DWORD *)(v27 + 160);
        v20 = 1LL;
        WdLogGlobalForLineNumber = 21746;
        v207 = 1;
        if ( v211 )
        {
          v92 = v91 | 4;
        }
        else
        {
          v92 = v91 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v27 + 160) = v92;
        if ( !v201 )
        {
          if ( a5 )
          {
            v93 = *((_DWORD *)a5 + 5);
            if ( v93 )
            {
              v94 = (HDEV *)((char *)a5 + 40);
              v95 = v93;
              do
              {
                v96 = *v94;
                v94 += 7;
                v97 = v201;
                if ( v27 == *((_QWORD *)v96 + 321) )
                {
                  v97 = v96;
                }
                v201 = v97;
                --v95;
              }
              while ( v95 );
              v20 = 1LL;
            }
          }
        }
        v98 = (_DWORD *)(v17 + 20);
        *(_QWORD *)(56LL * *(unsigned int *)(v17 + 20) + v17 + 40) = v26;
        *(_QWORD *)(56LL * *(unsigned int *)(v17 + 20) + v17 + 48) = v201;
        v99 = *(_DWORD *)(v17 + 20);
        v19 = v99 + 2;
        if ( (unsigned int)v19 < v99 )
        {
          goto LABEL_113;
        }
        *v98 = v99 + 1;
        v100 = (void *)v17;
        v19 *= 96LL;
        if ( v19 <= 0xFFFFFFFF )
        {
          v17 = PALLOCMEM(v19, 0x73726447u);
          if ( v17 )
          {
            memmove((void *)v17, v100, 96LL * (unsigned int)*v98);
            GreDeleteFastMutex((char *)v100);
LABEL_124:
            v20 = 1LL;
LABEL_113:
            DeviceFromName = v195;
LABEL_114:
            v14 = a5;
LABEL_115:
            v13 = v194;
            goto LABEL_116;
          }
        }
        DeviceFromName = v195;
        v13 = -1073741670;
        v14 = a5;
        v17 = (__int64)v100;
        v194 = -1073741670;
        v20 = 1LL;
LABEL_116:
        v21 = v203;
        v18 = a9;
        v23 = v197;
        v24 = v202;
        v10 = v198;
      }
      while ( v206 );
      v25 = v13 < 0;
LABEL_118:
      if ( v25 )
      {
        goto LABEL_334;
      }
LABEL_202:
      v101 = v17;
      if ( v21 != 4 )
      {
        if ( !v207 )
        {
          if ( v21 == 1 )
          {
            WdLogSingleEntry0(5LL);
            v18 = a9;
            v21 = 2;
            v14 = a5;
            WdLogGlobalForLineNumber = 21888;
            v203 = 2;
            v20 = 1LL;
            if ( a8 )
            {
              a8 = 0;
            }
            continue;
          }
          if ( v21 == 2 && (unsigned int)UserIsWddmConnectedSession(v19, v23, v20) )
          {
            WdLogSingleEntry0(5LL);
            v18 = a9;
            v21 = 3;
            v14 = a5;
            WdLogGlobalForLineNumber = 21916;
            v20 = 1LL;
            goto LABEL_4;
          }
          WdLogSingleEntry0(5LL);
          if ( v24 )
          {
            WdLogGlobalForLineNumber = 21973;
          }
          else
          {
            WdLogGlobalForLineNumber = 21959;
          }
          goto LABEL_334;
        }
        if ( !v10 )
        {
          WdLogSingleEntry0(5LL);
          v20 = 1LL;
          WdLogGlobalForLineNumber = 21930;
          goto LABEL_205;
        }
        if ( (ExplicitScope & 2) != 0 )
        {
          goto LABEL_337;
        }
        a6 = 0;
        a9 = 0LL;
        v102 = 0LL;
        v103 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 1819109447LL);
        v105 = v103;
        if ( !v103 )
        {
          goto LABEL_334;
        }
        *(_QWORD *)v103 = 1LL;
        *((_QWORD *)v103 + 1) = 0LL;
        MULTIDEVLOCKOBJ::vInit(v103, (struct _MDEV *)v17, v104);
        v108 = (char **)v105;
        v109 = 0;
        if ( (*(_DWORD *)v105 & 1) == 0 )
        {
          goto LABEL_333;
        }
        MULTIDEVLOCKOBJ::vLock(v105, v106, v107);
        v111 = *(_DWORD *)(v17 + 20);
        v112 = 0;
        v215 = (HSEMAPHORE)v105;
        LODWORD(a5) = 0;
        v201 = (HDEV)v17;
        if ( !v111 )
        {
          goto LABEL_235;
        }
        v215 = (HSEMAPHORE)v105;
        LODWORD(a5) = 0;
        v201 = (HDEV)v17;
        while ( 1 )
        {
          v113 = *(_QWORD *)(*(_QWORD *)(56LL * v112 + v17 + 40) + 2568LL);
          v114 = *(_DWORD *)(v113 + 160);
          if ( (v114 & 8) == 0 )
          {
            break;
          }
          if ( (v114 & 4) != 0 )
          {
            v114 &= ~4u;
            *(_DWORD *)(v113 + 160) = v114;
LABEL_229:
            if ( (v114 & 4) != 0 )
            {
              if ( v102 )
              {
                LODWORD(a5) = -1073741438;
                *(_DWORD *)(v113 + 160) = v114 & 0xFFFFFFFB;
              }
              else
              {
                v102 = (struct D3DKMT_GETPATHSMODALITY *)v113;
                a6 = v112;
              }
            }
          }
          v111 = *(_DWORD *)(v17 + 20);
          if ( ++v112 >= v111 )
          {
            a9 = v102;
LABEL_235:
            v115 = 16 * v111;
            v209 = (PVOID)PALLOCNOZ(v115, 1936876615LL, v110);
            v116 = v209;
            v118 = (void *)PALLOCNOZ(v115, 1936876615LL, v117);
            Buf1 = v118;
            v121 = v118;
            if ( v116 )
            {
              if ( v118 )
              {
                v122 = 0;
                v199[1] = 0;
                v123 = 0;
                if ( *(_DWORD *)(v17 + 20) )
                {
                  do
                  {
                    v124 = 2LL * v123;
                    v125 = *(_QWORD *)(56LL * v123 + v17 + 40);
                    v126 = *(_DWORD **)(v125 + 2584);
                    v116[2 * v124] = v126[19];
                    v116[2 * v124 + 1] = v126[20];
                    v116[2 * v124 + 2] = v126[19] + v126[43];
                    v116[2 * v124 + 3] = v126[20] + v126[44];
                    v127 = *(_QWORD *)(v125 + 2568);
                    if ( (*(_DWORD *)(v127 + 160) & 8) == 0 )
                    {
                      if ( !v102 && !v126[19] && !v126[20] )
                      {
                        a6 = v123;
                        v102 = (struct D3DKMT_GETPATHSMODALITY *)v127;
                      }
                      ++v122;
                    }
                    ++v123;
                  }
                  while ( v123 < *(_DWORD *)(v17 + 20) );
                  v121 = Buf1;
                  v199[1] = v122;
                  a9 = v102;
                }
                memmove(v121, v116, v115);
                v129 = 0;
                v133 = *(HSEMAPHORE *)(W32GetSessionState(v128) + 88);
                v212 = v133;
                if ( !*((_DWORD *)v133 + 300) )
                {
                  v134 = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v131, v130, (__int64)v132)
                       ? 0
                       : *((_DWORD *)v133 + 302);
                  *((_DWORD *)v133 + 303) = v134;
                  if ( v134 )
                  {
                    v135 = *((_DWORD *)v133 + 306);
                    v131 = 96LL;
                    if ( v135 > 0x60 )
                    {
                      v131 = 480LL;
                      if ( v135 >= 0x1E0 )
                      {
                        LOWORD(v135) = 480;
                      }
                    }
                    else
                    {
                      LOWORD(v135) = 96;
                    }
                    *((_WORD *)v133 + 584) = v135;
                  }
                }
                i = 32LL;
                v137 = *(HSEMAPHORE *)(56LL * a6 + v17 + 40);
                v217 = v137;
                *(_DWORD *)(*((_QWORD *)v137 + 321) + 160LL) |= 4u;
                if ( *(_DWORD *)(v17 + 20) )
                {
                  v138 = a6;
                  while ( 1 )
                  {
                    v210 = (struct tagSIZE)(56LL * v129);
                    v139 = *(_QWORD *)(*(_QWORD *)&v210 + v101 + 40);
                    v131 = *(unsigned int *)(*(_QWORD *)(v139 + 2568) + 160LL);
                    if ( (v131 & 0x800000) != 0 )
                    {
                      break;
                    }
                    if ( (v131 & 0x2000000) != 0 )
                    {
                      ExplicitScope = 0;
                      DpiInfoFromPrimaryMonitor = UserGetDpiInfoFromPrimaryMonitor(
                                                    (_OWORD *)(v139 + 2440),
                                                    &ExplicitScope,
                                                    (__int64)v132);
                      if ( DpiInfoFromPrimaryMonitor < 0 )
                      {
                        if ( DpiInfoFromPrimaryMonitor == -1073741275 )
                        {
                          WdLogSingleEntry0(4LL);
                          WdLogGlobalForLineNumber = 22199;
                        }
                        else
                        {
                          WdLogSingleEntry1(2LL, DpiInfoFromPrimaryMonitor);
                          WdLogGlobalForLineNumber = 22204;
                        }
                        goto LABEL_271;
                      }
                      v144 = ExplicitScope;
LABEL_270:
                      v131 = (__int64)v210;
                      *(_DWORD *)(*(_QWORD *)&v210 + v101 + 92) = v144;
LABEL_271:
                      i = 32LL;
                    }
                    if ( ++v129 >= *(_DWORD *)(v17 + 20) )
                    {
                      v137 = v217;
                      v133 = v212;
                      v102 = a9;
                      v116 = v209;
                      goto LABEL_274;
                    }
                  }
                  v140 = 0;
                  if ( v129 == v138 )
                  {
                    v140 = 32;
                  }
                  v141 = *(_DWORD *)(v139 + 2532) & 0xFFFFFFDF | v140;
                  *(_DWORD *)(v139 + 2532) = v141;
                  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v141);
                  v143 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                           *(_QWORD *)(*(_QWORD *)(v139 + 2568) + 232LL),
                           *(unsigned int *)(*(_QWORD *)(v139 + 2568) + 248LL),
                           0LL,
                           v139 + 2120,
                           v139 + 2440);
                  if ( v143 < 0 )
                  {
                    WdLogSingleEntry3(
                      2LL,
                      v143,
                      *(_QWORD *)(*(_QWORD *)(v139 + 2568) + 232LL),
                      *(unsigned int *)(*(_QWORD *)(v139 + 2568) + 248LL));
                    WdLogGlobalForLineNumber = 22178;
                  }
                  v144 = *(_DWORD *)(v139 + 2536);
                  v17 = (__int64)v201;
                  goto LABEL_270;
                }
LABEL_274:
                v146 = 0;
                if ( !*((_DWORD *)v133 + 300) )
                {
                  *((_DWORD *)v133 + 303) = 0;
                  ExplicitScope = 0;
                  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v131, 32LL, (__int64)v132) )
                  {
                    v152 = *((_DWORD *)v137 + 886);
                    if ( v152 )
                    {
                      v131 = 96 * HIWORD(v152) + 50;
                      *((_WORD *)v133 + 584) = (unsigned int)v131 / 0x64;
                    }
                    else
                    {
                      if ( wcsncmp(*((const wchar_t **)v102 + 25), L"WORKERDD", *((unsigned int *)v102 + 64))
                        && wcsncmp(*((const wchar_t **)v102 + 25), L"TSDDD", *((unsigned int *)v102 + 64)) )
                      {
                        *((_DWORD *)v133 + 302) = 1;
                        *((_DWORD *)v133 + 303) = 1;
                      }
                      GetDpiSetting(2u, (__int64)&ExplicitScope);
                      v153 = ExplicitScope;
                      *((_DWORD *)v133 + 306) = ExplicitScope;
                      if ( v153 <= 0x60 )
                      {
                        v153 = 96;
                        ExplicitScope = 96;
                      }
                      v131 = 480LL;
                      if ( v153 >= 0x1E0 )
                      {
                        LOWORD(v153) = 480;
                        ExplicitScope = 480;
                      }
                      *((_WORD *)v133 + 584) = v153;
                    }
                    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v17 + 20); *(_WORD *)(v131 + 166) = *((_WORD *)v133 + 584) )
                    {
                      v154 = (unsigned int)i;
                      i = (unsigned int)(i + 1);
                      v155 = 56 * v154;
                      LODWORD(v154) = *((unsigned __int16 *)v133 + 584);
                      v156 = *(_QWORD *)(v155 + v101 + 40);
                      *(_DWORD *)(v156 + 2164) = v154;
                      *(_DWORD *)(v156 + 2160) = v154;
                      v131 = *(_QWORD *)(v156 + 2584);
                    }
                  }
                  else
                  {
                    v131 = (unsigned int)(96 * *((_DWORD *)v137 + 613) + 50);
                    i = (unsigned int)v131 / 0x64;
                    if ( (_WORD)i )
                    {
                      SetDpiSetting(v131, (unsigned __int16)i);
                    }
                    v147 = *((_DWORD *)v133 + 302);
                    *((_DWORD *)v133 + 303) = v147;
                    if ( v147 )
                    {
                      v148 = *((_DWORD *)v133 + 306);
                      ExplicitScope = v148;
                      if ( v148 <= 0x60 )
                      {
                        v148 = 96;
                        ExplicitScope = 96;
                      }
                      v131 = 480LL;
                      if ( v148 >= 0x1E0 )
                      {
                        LOWORD(v148) = 480;
                        ExplicitScope = 480;
                      }
                      v132 = v133 + 292;
                      *((_WORD *)v133 + 584) = v148;
                    }
                    else
                    {
                      v149 = *((_DWORD *)v137 + 612);
                      v132 = v133 + 292;
                      if ( v149 )
                      {
                        v131 = (unsigned int)(96 * v149 + 50);
                        i = (unsigned int)v131 / 0x64;
                        *v132 = i;
                      }
                      else
                      {
                        *v132 = 96;
                      }
                    }
                    for ( j = 0; j < *(_DWORD *)(v17 + 20); ++j )
                    {
                      v151 = (unsigned __int16)*v132;
                      v131 = *(_QWORD *)(56LL * j + v101 + 40);
                      *(_DWORD *)(v131 + 2164) = v151;
                      *(_DWORD *)(v131 + 2160) = v151;
                      i = *(_QWORD *)(v131 + 2584);
                      *(_WORD *)(i + 166) = *v132;
                      if ( *((_DWORD *)v133 + 303) )
                      {
                        i = (100 * (unsigned int)(unsigned __int16)*v132 + 48) / 0x60;
                        *(_DWORD *)(v131 + 2448) = i;
                        *(_DWORD *)(v131 + 2524) = 1234568;
                      }
                    }
                  }
                  *((_DWORD *)v133 + 300) = 1;
                }
                v157 = UserRemoteConnectedSessionUsingXddm(v131, i, (__int64)v132);
                v160 = v201;
                if ( v157 )
                {
                  v158 = 0LL;
                  v146 = 1;
                  LODWORD(a9) = 1;
                  if ( *(_DWORD *)(v17 + 20) )
                  {
                    v161 = 0;
                    do
                    {
                      v162 = *(_QWORD *)(56LL * v161 + v101 + 40);
                      v163 = *(_DWORD *)(*(_QWORD *)(v162 + 2584) + 84LL);
                      if ( v163 == 1 || (v164 = 0, v163 == 3) )
                      {
                        v164 = 1;
                      }
                      LOBYTE(ExplicitScope) = v164;
                      v165 = (HSEMAPHORE)AdjustForOrientation(
                                           *(_DWORD *)(v162 + 2128) / 0x3E8u,
                                           *(_DWORD *)(v162 + 2132) / 0x3E8u,
                                           v164);
                      v166 = *(_DWORD *)(v162 + 2140);
                      v167 = *(_DWORD *)(v162 + 2136);
                      v212 = v165;
                      v169 = AdjustForOrientation(v167, v166, v168);
                      v170 = *(_DWORD *)(v162 + 3544);
                      v210 = v169;
                      v218[0] = (_ERESOURCE *)(v171 | 0x2000000000LL);
                      v218[1] = (_ERESOURCE *)v219;
                      *(_OWORD *)&v219[0].cx = 0LL;
                      v220 = 0LL;
                      if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)v218, v172, v173) < 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 22392;
                      }
                      v192 = (struct _DPI_INFORMATION *)(v162 + 2440);
                      if ( v170 )
                      {
                        FillDpiInfo(
                          (const struct tagSIZE *)&v212,
                          &v210,
                          (struct tagSIZE)v219,
                          v174,
                          0,
                          HIWORD(v170),
                          CheckStamp,
                          (struct tagSIZE *)v192);
                        *(_DWORD *)(v162 + 2532) |= 0x200u;
                        v146 = (unsigned int)a9;
                      }
                      else
                      {
                        *(_DWORD *)(v162 + 2532) &= ~0x200u;
                        v146 = 0;
                        v176 = *((unsigned __int16 *)v133 + 584);
                        LODWORD(a9) = 0;
                        FillDpiInfo(
                          (const struct tagSIZE *)&v212,
                          &v210,
                          (struct tagSIZE)v219,
                          v174,
                          v176,
                          0,
                          CheckStamp,
                          (struct tagSIZE *)v192);
                      }
                      GetRemoteScaleOverrideTestHook(
                        (char *)(*(_QWORD *)(v162 + 2568) + 64LL),
                        v175,
                        (struct _DPI_INFORMATION *)(v162 + 2440));
                      ++v161;
                      *(_DWORD *)(v162 + 2532) = *(_DWORD *)(v162 + 2532) & 0xFFFFFF7F | ((unsigned __int8)ExplicitScope << 7);
                      v158 = 0LL;
                    }
                    while ( v161 < *((_DWORD *)v160 + 5) );
                    v137 = v217;
                  }
                  v116 = v209;
                  v213 = 1;
                }
                UserSetScaleFactorsFromRemoteMetric(v146, v158, v159);
                v177 = *((_DWORD *)v137 + 613);
                v178 = v199[1];
                v121 = Buf1;
                v179 = a6;
                v180 = 3 * v177;
                v181 = (struct tagRECT *)Buf1;
                *((_WORD *)v133 + 585) = (32 * v180 + 50) / 0x64u;
                AlignRects(v181, v178, v179);
                if ( memcmp(v121, v116, 16LL * v178) )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 22473;
                }
                v182 = 0;
                if ( *((_DWORD *)v160 + 5) )
                {
                  do
                  {
                    v183 = 56LL * v182;
                    v184 = *(_QWORD *)(v183 + v101 + 40);
                    *(_QWORD *)(v184 + 2576) = *((_QWORD *)v121 + 2 * v182);
                    v185 = *(void (__fastcall **)(__int64, __int64))(v184 + 3376);
                    if ( v185 )
                    {
                      v185((*(_QWORD *)(v184 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v184 + 2544) != 0LL), 2LL);
                    }
                    v186 = *((_OWORD *)v121 + v182++);
                    *(_OWORD *)(v183 + v101 + 56) = v186;
                    *(_DWORD *)(v183 + v101 + 72) = *(_DWORD *)(v184 + 2448);
                  }
                  while ( v182 < *((_DWORD *)v160 + 5) );
                  v116 = v209;
                }
                v17 = (__int64)v201;
                CalculateUniformSpaceMapping((struct _MDEV *)v201);
              }
              GreDeleteFastMutex((char *)v116);
            }
            if ( v121 )
            {
              GreDeleteFastMutex((char *)v121);
            }
            v108 = (char **)v215;
            MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)v215, v119, v120);
            if ( v213 )
            {
              ExplicitScope = W32GetCurrentWin32kSessionId();
              ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
            }
            v109 = (int)a5;
LABEL_333:
            MULTIDEVLOCKOBJ::`scalar deleting destructor'(v108, v106, v107);
            if ( v109 < 0 )
            {
              goto LABEL_334;
            }
LABEL_337:
            v187 = (char *)v200;
            goto LABEL_338;
          }
        }
        if ( !v102 )
        {
          a6 = v112;
        }
        goto LABEL_229;
      }
      break;
    }
    if ( v207 )
    {
      WdLogSingleEntry0(5LL);
      v20 = 1LL;
      WdLogGlobalForLineNumber = 21862;
      v21 = 1;
      v203 = 1;
LABEL_205:
      v18 = a9;
      v10 = 1;
      v14 = a5;
      v198 = 1;
      continue;
    }
    break;
  }
  WdLogSingleEntry1(2LL, -1073741823LL);
  WdLogGlobalForLineNumber = 21872;
LABEL_334:
  if ( !v17 )
  {
    goto LABEL_337;
  }
LABEL_335:
  DrvBackoutMDEV((struct _MDEV *)v17);
  GreDeleteFastMutex((char *)v17);
  v187 = (char *)v200;
  v17 = 0LL;
  if ( v200 )
  {
LABEL_338:
    GreDeleteFastMutex(v187);
  }
LABEL_339:
  WdLogSingleEntry1(5LL, v17);
  result = (struct _MDEV *)v17;
  WdLogGlobalForLineNumber = 22649;
  return result;
}
