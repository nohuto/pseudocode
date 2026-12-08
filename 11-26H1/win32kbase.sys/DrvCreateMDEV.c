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
  __int64 v61; // r12
  __int16 v62; // dx
  int *v63; // rbx
  bool v64; // zf
  int v65; // eax
  int v66; // ecx
  int v67; // edi
  unsigned int v68; // r14d
  unsigned int v69; // r15d
  struct _devicemodeW *v70; // rcx
  struct _devicemodeW *v71; // rbx
  int v72; // eax
  char *v73; // rdi
  __int64 v74; // rcx
  HDEV v75; // rbx
  struct _devicemodeW *v76; // rax
  char *v77; // rcx
  struct _devicemodeW *v78; // r12
  struct _devicemodeW *v79; // rbx
  int v80; // eax
  _DWORD *v81; // r8
  int v82; // ebx
  HDEV v83; // rax
  struct _devicemodeW *v84; // rax
  struct _devicemodeW *v85; // rdx
  int v86; // eax
  int dmPelsHeight; // r9d
  int dmPelsWidth; // r8d
  __int64 v89; // rdx
  int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  HDEV *v93; // rdx
  __int64 v94; // r8
  HDEV v95; // rcx
  HDEV v96; // rax
  _DWORD *v97; // rbx
  unsigned int v98; // eax
  void *v99; // rdi
  __int64 v100; // r15
  struct D3DKMT_GETPATHSMODALITY *v101; // r13
  MULTIDEVLOCKOBJ *v102; // rax
  __int64 v103; // r8
  MULTIDEVLOCKOBJ *v104; // rbx
  __int64 v105; // rdx
  __int64 v106; // r8
  char **v107; // rdi
  int v108; // r14d
  __int64 v109; // r8
  unsigned int v110; // edi
  unsigned int v111; // edx
  __int64 v112; // rcx
  int v113; // eax
  unsigned int v114; // edi
  _DWORD *v115; // rbx
  __int64 v116; // r8
  void *v117; // rax
  __int64 v118; // rdx
  __int64 v119; // r8
  void *v120; // r12
  unsigned int v121; // r10d
  unsigned int v122; // r9d
  __int64 v123; // rdx
  __int64 v124; // rcx
  _DWORD *v125; // r8
  __int64 v126; // rdx
  __int64 v127; // rcx
  unsigned int v128; // r12d
  __int64 v129; // rdx
  __int64 v130; // rcx
  _WORD *v131; // r8
  HSEMAPHORE v132; // r14
  int v133; // eax
  unsigned int v134; // eax
  __int64 i; // rdx
  HSEMAPHORE v136; // rdi
  unsigned int v137; // edi
  __int64 v138; // rbx
  int v139; // ecx
  __int64 v140; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v142; // eax
  unsigned int v143; // eax
  int DpiInfoFromPrimaryMonitor; // eax
  unsigned int v145; // r12d
  int v146; // eax
  unsigned int v147; // eax
  int v148; // eax
  unsigned int j; // r9d
  int v150; // eax
  unsigned int v151; // eax
  unsigned int v152; // eax
  __int64 v153; // rax
  __int64 v154; // rcx
  __int64 v155; // rcx
  int v156; // eax
  __int64 v157; // rdx
  __int64 v158; // r8
  HDEV v159; // r13
  unsigned int v160; // edi
  __int64 v161; // rbx
  int v162; // ecx
  char v163; // r8
  HSEMAPHORE v164; // rax
  unsigned int v165; // edx
  unsigned int v166; // ecx
  char v167; // r8
  struct tagSIZE v168; // rax
  unsigned int v169; // r12d
  unsigned int v170; // r10d
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // r9
  __int64 v174; // rdx
  unsigned int v175; // eax
  int v176; // ecx
  unsigned int v177; // edi
  unsigned int v178; // r8d
  int v179; // edx
  struct tagRECT *v180; // rcx
  unsigned int v181; // esi
  __int64 v182; // r14
  __int64 v183; // rbx
  void (__fastcall *v184)(__int64, __int64); // rax
  __int128 v185; // xmm0
  char *v186; // rcx
  struct _MDEV *result; // rax
  int CheckStamp; // [rsp+38h] [rbp-D0h]
  int CheckStampa; // [rsp+38h] [rbp-D0h]
  int v190; // [rsp+40h] [rbp-C8h]
  struct _DPI_INFORMATION *v191; // [rsp+40h] [rbp-C8h]
  unsigned int v192; // [rsp+48h] [rbp-C0h]
  int v193; // [rsp+58h] [rbp-B0h]
  __int64 v194; // [rsp+60h] [rbp-A8h]
  PVOID Buffer; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v196; // [rsp+70h] [rbp-98h]
  int v197; // [rsp+74h] [rbp-94h]
  unsigned int v198[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _devicemodeW *v199; // [rsp+80h] [rbp-88h]
  HDEV v200; // [rsp+88h] [rbp-80h] BYREF
  int v201; // [rsp+90h] [rbp-78h]
  int v202; // [rsp+94h] [rbp-74h]
  HDEV v203; // [rsp+98h] [rbp-70h]
  int PruneFlag; // [rsp+A0h] [rbp-68h]
  int v205; // [rsp+A4h] [rbp-64h]
  int v206; // [rsp+A8h] [rbp-60h]
  unsigned int v207; // [rsp+ACh] [rbp-5Ch] BYREF
  PVOID v208; // [rsp+B0h] [rbp-58h]
  struct tagSIZE v209; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v210; // [rsp+C0h] [rbp-48h] BYREF
  HSEMAPHORE v211; // [rsp+C8h] [rbp-40h] BYREF
  int v212; // [rsp+D0h] [rbp-38h]
  _ERESOURCE **v213; // [rsp+D8h] [rbp-30h]
  HSEMAPHORE v214; // [rsp+E0h] [rbp-28h] BYREF
  void *Buf1; // [rsp+E8h] [rbp-20h] BYREF
  HSEMAPHORE v216; // [rsp+F0h] [rbp-18h] BYREF
  _ERESOURCE *v217[2]; // [rsp+F8h] [rbp-10h] BYREF
  struct tagSIZE v218[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v219; // [rsp+118h] [rbp+10h]
  unsigned int ExplicitScope; // [rsp+190h] [rbp+88h] BYREF

  ExplicitScope = a4;
  v193 = 0;
  v206 = 0;
  v10 = 0;
  v198[1] = a4 & 1;
  v197 = 0;
  v212 = 0;
  v13 = 0;
  v213 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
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
  v199 = (struct _devicemodeW *)PALLOCNOZ(0xDCuLL, 1986356295LL, v16);
  if ( !v199 )
  {
    goto LABEL_335;
  }
  v18 = a9;
  v19 = -(__int64)a9;
  PruneFlag = a6 != 0;
  v20 = 1LL;
  v21 = a9 != 0LL ? 4 : 1;
LABEL_4:
  v202 = v21;
  while ( 2 )
  {
    while ( 2 )
    {
      DeviceFromName = 0LL;
      v205 = 1;
      v23 = 0LL;
      v194 = 0LL;
      v196 = 0;
      v24 = 0;
      v201 = 0;
      v207 = 0;
      v210 = 0;
      do
      {
        v25 = v13 < 0;
        if ( v13 )
        {
          goto LABEL_118;
        }
        v19 = (unsigned __int64)a1;
        v26 = 0LL;
        v203 = 0LL;
        v200 = 0LL;
        if ( a1 )
        {
          if ( !DeviceFromName )
          {
            DeviceFromName = DrvGetDeviceFromName(a1);
            v194 = DeviceFromName;
            v27 = DeviceFromName;
            v20 = 1LL;
            if ( !a5 )
            {
              v205 = 0;
            }
LABEL_45:
            v44 = v26;
            v45 = v205;
            v46 = DeviceFromName;
            if ( v202 == 4 )
            {
              v194 = DeviceFromName;
              v201 = v24;
              if ( v44 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 21245;
                v205 = v45;
                v194 = v46;
                v201 = v24;
              }
              v18 = a9;
              v26 = v44;
              goto LABEL_49;
            }
            v26 = v203;
            v21 = v202;
            v24 = v201;
            v10 = v197;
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
          DeviceFromName = v194;
          v201 = v24;
          v26 = *(HDEV *)((char *)v14 + v19 + 40);
          v203 = v26;
          Buffer = v26;
          v27 = *((_QWORD *)v26 + 321);
          if ( v27 == v194 )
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
          v30 = v213;
          SEMOBJ<1>::SEMOBJ<1>((__int64 *)&v209, v213);
          SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v211, (__int64)&Buffer);
          SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v216, v30);
          SEMOBJ<8>::SEMOBJ<8>((_ERESOURCE **)&Buf1, (__int64)&Buffer);
          SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v214, v30);
          SEMOBJ<19>::SEMOBJ<19>(v217, v30);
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
          v207 = 1;
          v210 = v35;
          if ( v217[0] )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v217[0],
              v32);
            v217[0] = 0LL;
          }
          v36 = (_ERESOURCE *)v214;
          if ( v214 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v214, v32);
            v37 = GreGetCurrentThreadCrossSessionCheck();
            if ( v37 )
            {
              v64 = (*((_BYTE *)v37 + 18))-- == 1;
              if ( v64 )
              {
                *(_QWORD *)v37 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v36);
            v214 = 0LL;
          }
          v38 = (_ERESOURCE *)Buf1;
          if ( Buf1 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)Buf1, v32);
            v39 = GreGetCurrentThreadCrossSessionCheck();
            if ( v39 )
            {
              v64 = (*((_BYTE *)v39 + 16))-- == 1;
              if ( v64 )
              {
                *(_QWORD *)v39 &= ~0x100uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v38);
            Buf1 = 0LL;
          }
          v40 = (_ERESOURCE *)v216;
          if ( v216 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v216, v32);
            v41 = GreGetCurrentThreadCrossSessionCheck();
            if ( v41 )
            {
              v64 = (*((_BYTE *)v41 + 14))-- == 1;
              if ( v64 )
              {
                *(_QWORD *)v41 &= ~0x40uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v40);
            v216 = 0LL;
          }
          v42 = (_ERESOURCE *)v211;
          if ( v211 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v211, v32);
            v43 = GreGetCurrentThreadCrossSessionCheck();
            if ( v43 )
            {
              v64 = (*((_BYTE *)v43 + 12))-- == 1;
              if ( v64 )
              {
                *(_QWORD *)v43 &= ~0x10uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v42);
            v211 = 0LL;
          }
          v23 = (__int64)v209;
          if ( v209 )
          {
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)&v209,
              v32);
            v209 = 0LL;
          }
          DeviceFromName = v194;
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
            DeviceFromName = v194;
            v196 = v23 + 1;
            goto LABEL_115;
          }
          v19 = (unsigned __int64)v213;
          v27 = (__int64)v213[148];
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
              v48 = v196;
              if ( v196 >= *((unsigned __int16 *)v18 + 10) )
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
              v52 = v213;
              v53 = *((_WORD *)v213 + 584);
              if ( !v53 )
              {
                v198[0] = 0;
                GetDpiSetting(1u, (__int64)v198);
                v53 = v198[0];
                *((_WORD *)v52 + 584) = v198[0];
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
                      v198[1],
                      (ExplicitScope >> 2) & 1,
                      1u,
                      &v200);
              GreDeleteFastMutex((char *)DisplayDriverNames);
              if ( v26 )
              {
                v19 = *(unsigned int *)((char *)v18 + v49 + 276);
                *((_DWORD *)v26 + 634) = v19;
LABEL_96:
                v20 = 1LL;
                ++v196;
                goto LABEL_184;
              }
            }
            else if ( v26 )
            {
              goto LABEL_96;
            }
            v213[157] = (_ERESOURCE *)v27;
            DrvLogDisplayDriverEvent(2LL);
          }
          LODWORD(v23) = v196;
LABEL_88:
          if ( !IsPrimaryPathInCloneGroup(v18, v23) || *((int *)v18 + 74 * v56 + 62) < 0 )
          {
            WdLogSingleEntry0(1LL);
            v56 = v196;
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
        v19 = (unsigned __int64)v213;
        v51 = 0;
        v27 = (__int64)v213[148];
        while ( v27 && v51 != v24 )
        {
          v27 = *(_QWORD *)(v27 + 128);
          ++v51;
        }
        v201 = ++v24;
        if ( *((_DWORD *)v213 + 287) )
        {
          if ( !v27 )
          {
            goto LABEL_201;
          }
          DeviceFromName = v194;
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
          v61 = *(_QWORD *)(W32GetSessionState(v19) + 88);
          if ( *(_DWORD *)(v61 + 1216) || v21 == 3 )
          {
            v62 = -1;
          }
          else
          {
            v62 = *(_WORD *)(W32GetUserSessionState(v60, v59) + 70120);
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v27, v62, &v210, &v207) )
          {
LABEL_201:
            v13 = v193;
            goto LABEL_202;
          }
          v20 = 1LL;
          if ( v21 != 1 && v21 != 3 )
          {
            v63 = (int *)(v27 + 160);
            if ( v21 == 2 )
            {
              if ( (*v63 & 8) != 0 )
              {
                if ( !v207 )
                {
                  goto LABEL_113;
                }
                goto LABEL_129;
              }
              if ( (*v63 & 0x2000000) != 0 || v206 )
              {
                goto LABEL_113;
              }
              v64 = !UserIsDisconnectConnection(v19, v23, 1LL);
            }
            else
            {
              WdLogSingleEntry0(1LL);
              v65 = *v63;
              WdLogGlobalForLineNumber = 21412;
              if ( (v65 & 8) != 0 )
              {
                goto LABEL_124;
              }
              v64 = v206 == 0;
            }
            if ( !v64 )
            {
              goto LABEL_124;
            }
            goto LABEL_132;
          }
          if ( !v207 )
          {
            goto LABEL_113;
          }
          v63 = (int *)(v27 + 160);
          if ( (*(_DWORD *)(v27 + 160) & 8) == 0 )
          {
            if ( v197 )
            {
              goto LABEL_113;
            }
LABEL_132:
            v208 = DrvGetDisplayDriverNames(v27, v23, v20);
            if ( !v208 )
            {
              goto LABEL_124;
            }
            v66 = *v63;
            Buffer = 0LL;
            v198[0] = 0;
            if ( (v66 & 8) != 0 )
            {
              v67 = 4;
              v68 = 0;
              v69 = 0;
            }
            else
            {
              v67 = 1;
              v68 = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v27);
              v69 = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v27);
            }
            if ( a2 )
            {
              v70 = a2;
            }
            else
            {
              v71 = v199;
              memset(v199, 0, sizeof(struct _devicemodeW));
              v70 = v71;
              v71->dmSize = 220;
            }
            v72 = DrvProbeAndCaptureDevmode(
                    (struct tagGRAPHICS_DEVICE *)v27,
                    (struct _devicemodeW **)&Buffer,
                    (int *)v198,
                    0LL,
                    v70,
                    0,
                    PruneFlag,
                    a7,
                    a8,
                    0LL);
            if ( v72 == 1073741839 )
            {
              DrvLogDisplayDriverEvent(4LL);
            }
            else
            {
              if ( v72 == -1073741776 )
              {
                v79 = *(struct _devicemodeW **)(*(_QWORD *)(v17 + 40) + 2584LL);
                if ( Buffer && Buffer != v199 )
                {
                  GreDeleteFastMutex((char *)Buffer);
                  Buffer = 0LL;
                }
                v72 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _devicemodeW **)&Buffer,
                        (int *)v198,
                        0LL,
                        v79,
                        0,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
              }
              if ( v72 < 0 )
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v73 = (char *)v208;
                v75 = v203;
                if ( (*(_DWORD *)(v27 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v61 + 1144) = 4;
                }
LABEL_144:
                v76 = a2;
                if ( (*(_DWORD *)(v27 + 160) & 8) != 0 || a2 )
                {
                  goto LABEL_177;
                }
                if ( v75 )
                {
LABEL_180:
                  if ( Buffer && Buffer != v199 )
                  {
                    GreDeleteFastMutex((char *)Buffer);
                  }
                  GreDeleteFastMutex(v73);
                  v26 = v203;
                  v20 = 1LL;
LABEL_184:
                  if ( !v26 )
                  {
                    goto LABEL_113;
                  }
                  goto LABEL_185;
                }
                DrvLogDisplayDriverEvent(4LL);
                v77 = (char *)Buffer;
                if ( Buffer )
                {
                  if ( *((_DWORD *)Buffer + 42) == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL);
                    v77 = (char *)Buffer;
                  }
                  v78 = v199;
                  if ( v77 != (char *)v199 )
                  {
                    GreDeleteFastMutex(v77);
                    Buffer = 0LL;
                  }
                }
                else
                {
                  v78 = v199;
                }
                memset(v78, 0, sizeof(struct _devicemodeW));
                v78->dmSize = 220;
                v80 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _devicemodeW **)&Buffer,
                        (int *)v198,
                        0LL,
                        v78,
                        1,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
                v81 = Buffer;
                if ( v80 < 0 )
                {
LABEL_172:
                  if ( v81 )
                  {
                    dmPelsHeight = v81[44];
                    dmPelsWidth = v81[43];
                    v89 = v75 != 0LL;
                  }
                  else
                  {
                    dmPelsHeight = v78->dmPelsHeight;
                    LODWORD(v89) = 2;
                    dmPelsWidth = v78->dmPelsWidth;
                  }
                  DrvDxgkLogCodePointPacket(26LL, v89, dmPelsWidth, dmPelsHeight);
                  v76 = 0LL;
LABEL_177:
                  if ( !v75 && !v76 )
                  {
                    *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v74) + 88) + 1256LL) = v27;
                    DrvLogDisplayDriverEvent(2LL);
                  }
                  goto LABEL_180;
                }
                v82 = (ExplicitScope >> 2) & 1;
                v83 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v27,
                        (struct _DRV_NAMES *)v73,
                        (struct _devicemodeW *)Buffer,
                        a3,
                        v68,
                        v69,
                        v198[1],
                        v82,
                        1u,
                        &v200);
                v203 = v83;
                if ( !v83 )
                {
                  v81 = Buffer;
                  if ( *((_DWORD *)Buffer + 43) == 640
                    && *((_DWORD *)Buffer + 44) == 480
                    && *((_DWORD *)Buffer + 42) == 4 )
                  {
                    goto LABEL_170;
                  }
                  v84 = v199;
                  if ( Buffer != v199 )
                  {
                    GreDeleteFastMutex((char *)Buffer);
                    Buffer = 0LL;
                    v84 = v199;
                  }
                  memset(v84, 0, sizeof(struct _devicemodeW));
                  v85 = v199;
                  v199->dmSize = 220;
                  v86 = a8;
                  v85->dmBitsPerPel = (*(_DWORD *)(v27 + 160) & 0x800000) != 0 ? 32 : 4;
                  v190 = a7;
                  CheckStampa = PruneFlag;
                  v85->dmPelsWidth = 640;
                  v85->dmPelsHeight = 480;
                  v85->dmFields = 1835008;
                  if ( (int)DrvProbeAndCaptureDevmode(
                              (struct tagGRAPHICS_DEVICE *)v27,
                              (struct _devicemodeW **)&Buffer,
                              (int *)v198,
                              0LL,
                              v85,
                              0,
                              CheckStampa,
                              v190,
                              v86,
                              0LL) >= 0 )
                  {
                    v83 = hCreateHDEV(
                            (struct tagGRAPHICS_DEVICE *)v27,
                            (struct _DRV_NAMES *)v73,
                            (struct _devicemodeW *)Buffer,
                            a3,
                            v68,
                            v69,
                            v198[1],
                            v82,
                            1u,
                            &v200);
                    v81 = Buffer;
                    v203 = v83;
LABEL_170:
                    v75 = v83;
LABEL_171:
                    v78 = v199;
                    goto LABEL_172;
                  }
                }
                v81 = Buffer;
                v75 = v203;
                goto LABEL_171;
              }
            }
            v192 = v67;
            v73 = (char *)v208;
            v203 = hCreateHDEV(
                     (struct tagGRAPHICS_DEVICE *)v27,
                     (struct _DRV_NAMES *)v208,
                     (struct _devicemodeW *)Buffer,
                     a3,
                     v68,
                     v69,
                     v198[1],
                     (ExplicitScope >> 2) & 1,
                     v192,
                     &v200);
            v75 = v203;
            if ( !v203 && (*(_DWORD *)(v27 + 160) & 0x2000000) != 0 )
            {
              *(_DWORD *)(v61 + 1144) = 5;
            }
            goto LABEL_144;
          }
LABEL_129:
          if ( !v197 )
          {
            goto LABEL_113;
          }
          goto LABEL_132;
        }
LABEL_185:
        WdLogSingleEntry0(5LL);
        v90 = *(_DWORD *)(v27 + 160);
        v20 = 1LL;
        WdLogGlobalForLineNumber = 21746;
        v206 = 1;
        if ( v210 )
        {
          v91 = v90 | 4;
        }
        else
        {
          v91 = v90 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v27 + 160) = v91;
        if ( !v200 )
        {
          if ( a5 )
          {
            v92 = *((_DWORD *)a5 + 5);
            if ( v92 )
            {
              v93 = (HDEV *)((char *)a5 + 40);
              v94 = v92;
              do
              {
                v95 = *v93;
                v93 += 7;
                v96 = v200;
                if ( v27 == *((_QWORD *)v95 + 321) )
                {
                  v96 = v95;
                }
                v200 = v96;
                --v94;
              }
              while ( v94 );
              v20 = 1LL;
            }
          }
        }
        v97 = (_DWORD *)(v17 + 20);
        *(_QWORD *)(56LL * *(unsigned int *)(v17 + 20) + v17 + 40) = v26;
        *(_QWORD *)(56LL * *(unsigned int *)(v17 + 20) + v17 + 48) = v200;
        v98 = *(_DWORD *)(v17 + 20);
        v19 = v98 + 2;
        if ( (unsigned int)v19 < v98 )
        {
          goto LABEL_113;
        }
        *v97 = v98 + 1;
        v99 = (void *)v17;
        v19 *= 96LL;
        if ( v19 <= 0xFFFFFFFF )
        {
          v17 = PALLOCMEM(v19, 0x73726447u);
          if ( v17 )
          {
            memmove((void *)v17, v99, 96LL * (unsigned int)*v97);
            GreDeleteFastMutex((char *)v99);
LABEL_124:
            v20 = 1LL;
LABEL_113:
            DeviceFromName = v194;
LABEL_114:
            v14 = a5;
LABEL_115:
            v13 = v193;
            goto LABEL_116;
          }
        }
        DeviceFromName = v194;
        v13 = -1073741670;
        v14 = a5;
        v17 = (__int64)v99;
        v193 = -1073741670;
        v20 = 1LL;
LABEL_116:
        v21 = v202;
        v18 = a9;
        v23 = v196;
        v24 = v201;
        v10 = v197;
      }
      while ( v205 );
      v25 = v13 < 0;
LABEL_118:
      if ( v25 )
      {
        goto LABEL_334;
      }
LABEL_202:
      v100 = v17;
      if ( v21 != 4 )
      {
        if ( !v206 )
        {
          if ( v21 == 1 )
          {
            WdLogSingleEntry0(5LL);
            v18 = a9;
            v21 = 2;
            v14 = a5;
            WdLogGlobalForLineNumber = 21888;
            v202 = 2;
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
        v101 = 0LL;
        v102 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 1819109447LL);
        v104 = v102;
        if ( !v102 )
        {
          goto LABEL_334;
        }
        *(_QWORD *)v102 = 1LL;
        *((_QWORD *)v102 + 1) = 0LL;
        MULTIDEVLOCKOBJ::vInit(v102, (struct _MDEV *)v17, v103);
        v107 = (char **)v104;
        v108 = 0;
        if ( (*(_DWORD *)v104 & 1) == 0 )
        {
          goto LABEL_333;
        }
        MULTIDEVLOCKOBJ::vLock(v104, v105, v106);
        v110 = *(_DWORD *)(v17 + 20);
        v111 = 0;
        v214 = (HSEMAPHORE)v104;
        LODWORD(a5) = 0;
        v200 = (HDEV)v17;
        if ( !v110 )
        {
          goto LABEL_235;
        }
        v214 = (HSEMAPHORE)v104;
        LODWORD(a5) = 0;
        v200 = (HDEV)v17;
        while ( 1 )
        {
          v112 = *(_QWORD *)(*(_QWORD *)(56LL * v111 + v17 + 40) + 2568LL);
          v113 = *(_DWORD *)(v112 + 160);
          if ( (v113 & 8) == 0 )
          {
            break;
          }
          if ( (v113 & 4) != 0 )
          {
            v113 &= ~4u;
            *(_DWORD *)(v112 + 160) = v113;
LABEL_229:
            if ( (v113 & 4) != 0 )
            {
              if ( v101 )
              {
                LODWORD(a5) = -1073741438;
                *(_DWORD *)(v112 + 160) = v113 & 0xFFFFFFFB;
              }
              else
              {
                v101 = (struct D3DKMT_GETPATHSMODALITY *)v112;
                a6 = v111;
              }
            }
          }
          v110 = *(_DWORD *)(v17 + 20);
          if ( ++v111 >= v110 )
          {
            a9 = v101;
LABEL_235:
            v114 = 16 * v110;
            v208 = (PVOID)PALLOCNOZ(v114, 1936876615LL, v109);
            v115 = v208;
            v117 = (void *)PALLOCNOZ(v114, 1936876615LL, v116);
            Buf1 = v117;
            v120 = v117;
            if ( v115 )
            {
              if ( v117 )
              {
                v121 = 0;
                v198[1] = 0;
                v122 = 0;
                if ( *(_DWORD *)(v17 + 20) )
                {
                  do
                  {
                    v123 = 2LL * v122;
                    v124 = *(_QWORD *)(56LL * v122 + v17 + 40);
                    v125 = *(_DWORD **)(v124 + 2584);
                    v115[2 * v123] = v125[19];
                    v115[2 * v123 + 1] = v125[20];
                    v115[2 * v123 + 2] = v125[19] + v125[43];
                    v115[2 * v123 + 3] = v125[20] + v125[44];
                    v126 = *(_QWORD *)(v124 + 2568);
                    if ( (*(_DWORD *)(v126 + 160) & 8) == 0 )
                    {
                      if ( !v101 && !v125[19] && !v125[20] )
                      {
                        a6 = v122;
                        v101 = (struct D3DKMT_GETPATHSMODALITY *)v126;
                      }
                      ++v121;
                    }
                    ++v122;
                  }
                  while ( v122 < *(_DWORD *)(v17 + 20) );
                  v120 = Buf1;
                  v198[1] = v121;
                  a9 = v101;
                }
                memmove(v120, v115, v114);
                v128 = 0;
                v132 = *(HSEMAPHORE *)(W32GetSessionState(v127) + 88);
                v211 = v132;
                if ( !*((_DWORD *)v132 + 300) )
                {
                  v133 = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v130, v129, (__int64)v131)
                       ? 0
                       : *((_DWORD *)v132 + 302);
                  *((_DWORD *)v132 + 303) = v133;
                  if ( v133 )
                  {
                    v134 = *((_DWORD *)v132 + 306);
                    v130 = 96LL;
                    if ( v134 > 0x60 )
                    {
                      v130 = 480LL;
                      if ( v134 >= 0x1E0 )
                      {
                        LOWORD(v134) = 480;
                      }
                    }
                    else
                    {
                      LOWORD(v134) = 96;
                    }
                    *((_WORD *)v132 + 584) = v134;
                  }
                }
                i = 32LL;
                v136 = *(HSEMAPHORE *)(56LL * a6 + v17 + 40);
                v216 = v136;
                *(_DWORD *)(*((_QWORD *)v136 + 321) + 160LL) |= 4u;
                if ( *(_DWORD *)(v17 + 20) )
                {
                  v137 = a6;
                  while ( 1 )
                  {
                    v209 = (struct tagSIZE)(56LL * v128);
                    v138 = *(_QWORD *)(*(_QWORD *)&v209 + v100 + 40);
                    v130 = *(unsigned int *)(*(_QWORD *)(v138 + 2568) + 160LL);
                    if ( (v130 & 0x800000) != 0 )
                    {
                      break;
                    }
                    if ( (v130 & 0x2000000) != 0 )
                    {
                      ExplicitScope = 0;
                      DpiInfoFromPrimaryMonitor = UserGetDpiInfoFromPrimaryMonitor(
                                                    (_OWORD *)(v138 + 2440),
                                                    &ExplicitScope,
                                                    (__int64)v131);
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
                      v143 = ExplicitScope;
LABEL_270:
                      v130 = (__int64)v209;
                      *(_DWORD *)(*(_QWORD *)&v209 + v100 + 92) = v143;
LABEL_271:
                      i = 32LL;
                    }
                    if ( ++v128 >= *(_DWORD *)(v17 + 20) )
                    {
                      v136 = v216;
                      v132 = v211;
                      v101 = a9;
                      v115 = v208;
                      goto LABEL_274;
                    }
                  }
                  v139 = 0;
                  if ( v128 == v137 )
                  {
                    v139 = 32;
                  }
                  v140 = *(_DWORD *)(v138 + 2532) & 0xFFFFFFDF | v139;
                  *(_DWORD *)(v138 + 2532) = v140;
                  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v140);
                  v142 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                           *(_QWORD *)(*(_QWORD *)(v138 + 2568) + 232LL),
                           *(unsigned int *)(*(_QWORD *)(v138 + 2568) + 248LL),
                           0LL,
                           v138 + 2120,
                           v138 + 2440);
                  if ( v142 < 0 )
                  {
                    WdLogSingleEntry3(
                      2LL,
                      v142,
                      *(_QWORD *)(*(_QWORD *)(v138 + 2568) + 232LL),
                      *(unsigned int *)(*(_QWORD *)(v138 + 2568) + 248LL));
                    WdLogGlobalForLineNumber = 22178;
                  }
                  v143 = *(_DWORD *)(v138 + 2536);
                  v17 = (__int64)v200;
                  goto LABEL_270;
                }
LABEL_274:
                v145 = 0;
                if ( !*((_DWORD *)v132 + 300) )
                {
                  *((_DWORD *)v132 + 303) = 0;
                  ExplicitScope = 0;
                  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v130, 32LL, (__int64)v131) )
                  {
                    v151 = *((_DWORD *)v136 + 886);
                    if ( v151 )
                    {
                      v130 = 96 * HIWORD(v151) + 50;
                      *((_WORD *)v132 + 584) = (unsigned int)v130 / 0x64;
                    }
                    else
                    {
                      if ( wcsncmp(*((const wchar_t **)v101 + 25), L"WORKERDD", *((unsigned int *)v101 + 64))
                        && wcsncmp(*((const wchar_t **)v101 + 25), L"TSDDD", *((unsigned int *)v101 + 64)) )
                      {
                        *((_DWORD *)v132 + 302) = 1;
                        *((_DWORD *)v132 + 303) = 1;
                      }
                      GetDpiSetting(2u, (__int64)&ExplicitScope);
                      v152 = ExplicitScope;
                      *((_DWORD *)v132 + 306) = ExplicitScope;
                      if ( v152 <= 0x60 )
                      {
                        v152 = 96;
                        ExplicitScope = 96;
                      }
                      v130 = 480LL;
                      if ( v152 >= 0x1E0 )
                      {
                        LOWORD(v152) = 480;
                        ExplicitScope = 480;
                      }
                      *((_WORD *)v132 + 584) = v152;
                    }
                    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v17 + 20); *(_WORD *)(v130 + 166) = *((_WORD *)v132 + 584) )
                    {
                      v153 = (unsigned int)i;
                      i = (unsigned int)(i + 1);
                      v154 = 56 * v153;
                      LODWORD(v153) = *((unsigned __int16 *)v132 + 584);
                      v155 = *(_QWORD *)(v154 + v100 + 40);
                      *(_DWORD *)(v155 + 2164) = v153;
                      *(_DWORD *)(v155 + 2160) = v153;
                      v130 = *(_QWORD *)(v155 + 2584);
                    }
                  }
                  else
                  {
                    v130 = (unsigned int)(96 * *((_DWORD *)v136 + 613) + 50);
                    i = (unsigned int)v130 / 0x64;
                    if ( (_WORD)i )
                    {
                      SetDpiSetting(v130, (unsigned __int16)i);
                    }
                    v146 = *((_DWORD *)v132 + 302);
                    *((_DWORD *)v132 + 303) = v146;
                    if ( v146 )
                    {
                      v147 = *((_DWORD *)v132 + 306);
                      ExplicitScope = v147;
                      if ( v147 <= 0x60 )
                      {
                        v147 = 96;
                        ExplicitScope = 96;
                      }
                      v130 = 480LL;
                      if ( v147 >= 0x1E0 )
                      {
                        LOWORD(v147) = 480;
                        ExplicitScope = 480;
                      }
                      v131 = v132 + 292;
                      *((_WORD *)v132 + 584) = v147;
                    }
                    else
                    {
                      v148 = *((_DWORD *)v136 + 612);
                      v131 = v132 + 292;
                      if ( v148 )
                      {
                        v130 = (unsigned int)(96 * v148 + 50);
                        i = (unsigned int)v130 / 0x64;
                        *v131 = i;
                      }
                      else
                      {
                        *v131 = 96;
                      }
                    }
                    for ( j = 0; j < *(_DWORD *)(v17 + 20); ++j )
                    {
                      v150 = (unsigned __int16)*v131;
                      v130 = *(_QWORD *)(56LL * j + v100 + 40);
                      *(_DWORD *)(v130 + 2164) = v150;
                      *(_DWORD *)(v130 + 2160) = v150;
                      i = *(_QWORD *)(v130 + 2584);
                      *(_WORD *)(i + 166) = *v131;
                      if ( *((_DWORD *)v132 + 303) )
                      {
                        i = (100 * (unsigned int)(unsigned __int16)*v131 + 48) / 0x60;
                        *(_DWORD *)(v130 + 2448) = i;
                        *(_DWORD *)(v130 + 2524) = 1234568;
                      }
                    }
                  }
                  *((_DWORD *)v132 + 300) = 1;
                }
                v156 = UserRemoteConnectedSessionUsingXddm(v130, i, (__int64)v131);
                v159 = v200;
                if ( v156 )
                {
                  v157 = 0LL;
                  v145 = 1;
                  LODWORD(a9) = 1;
                  if ( *(_DWORD *)(v17 + 20) )
                  {
                    v160 = 0;
                    do
                    {
                      v161 = *(_QWORD *)(56LL * v160 + v100 + 40);
                      v162 = *(_DWORD *)(*(_QWORD *)(v161 + 2584) + 84LL);
                      if ( v162 == 1 || (v163 = 0, v162 == 3) )
                      {
                        v163 = 1;
                      }
                      LOBYTE(ExplicitScope) = v163;
                      v164 = (HSEMAPHORE)AdjustForOrientation(
                                           *(_DWORD *)(v161 + 2128) / 0x3E8u,
                                           *(_DWORD *)(v161 + 2132) / 0x3E8u,
                                           v163);
                      v165 = *(_DWORD *)(v161 + 2140);
                      v166 = *(_DWORD *)(v161 + 2136);
                      v211 = v164;
                      v168 = AdjustForOrientation(v166, v165, v167);
                      v169 = *(_DWORD *)(v161 + 3544);
                      v209 = v168;
                      v217[0] = (_ERESOURCE *)(v170 | 0x2000000000LL);
                      v217[1] = (_ERESOURCE *)v218;
                      *(_OWORD *)&v218[0].cx = 0LL;
                      v219 = 0LL;
                      if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)v217, v171, v172) < 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 22392;
                      }
                      v191 = (struct _DPI_INFORMATION *)(v161 + 2440);
                      if ( v169 )
                      {
                        FillDpiInfo(
                          (const struct tagSIZE *)&v211,
                          &v209,
                          (struct tagSIZE)v218,
                          v173,
                          0,
                          HIWORD(v169),
                          CheckStamp,
                          (struct tagSIZE *)v191);
                        *(_DWORD *)(v161 + 2532) |= 0x200u;
                        v145 = (unsigned int)a9;
                      }
                      else
                      {
                        *(_DWORD *)(v161 + 2532) &= ~0x200u;
                        v145 = 0;
                        v175 = *((unsigned __int16 *)v132 + 584);
                        LODWORD(a9) = 0;
                        FillDpiInfo(
                          (const struct tagSIZE *)&v211,
                          &v209,
                          (struct tagSIZE)v218,
                          v173,
                          v175,
                          0,
                          CheckStamp,
                          (struct tagSIZE *)v191);
                      }
                      GetRemoteScaleOverrideTestHook(
                        (char *)(*(_QWORD *)(v161 + 2568) + 64LL),
                        v174,
                        (struct _DPI_INFORMATION *)(v161 + 2440));
                      ++v160;
                      *(_DWORD *)(v161 + 2532) = *(_DWORD *)(v161 + 2532) & 0xFFFFFF7F | ((unsigned __int8)ExplicitScope << 7);
                      v157 = 0LL;
                    }
                    while ( v160 < *((_DWORD *)v159 + 5) );
                    v136 = v216;
                  }
                  v115 = v208;
                  v212 = 1;
                }
                UserSetScaleFactorsFromRemoteMetric(v145, v157, v158);
                v176 = *((_DWORD *)v136 + 613);
                v177 = v198[1];
                v120 = Buf1;
                v178 = a6;
                v179 = 3 * v176;
                v180 = (struct tagRECT *)Buf1;
                *((_WORD *)v132 + 585) = (32 * v179 + 50) / 0x64u;
                AlignRects(v180, v177, v178);
                if ( memcmp(v120, v115, 16LL * v177) )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 22473;
                }
                v181 = 0;
                if ( *((_DWORD *)v159 + 5) )
                {
                  do
                  {
                    v182 = 56LL * v181;
                    v183 = *(_QWORD *)(v182 + v100 + 40);
                    *(_QWORD *)(v183 + 2576) = *((_QWORD *)v120 + 2 * v181);
                    v184 = *(void (__fastcall **)(__int64, __int64))(v183 + 3376);
                    if ( v184 )
                    {
                      v184((*(_QWORD *)(v183 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v183 + 2544) != 0LL), 2LL);
                    }
                    v185 = *((_OWORD *)v120 + v181++);
                    *(_OWORD *)(v182 + v100 + 56) = v185;
                    *(_DWORD *)(v182 + v100 + 72) = *(_DWORD *)(v183 + 2448);
                  }
                  while ( v181 < *((_DWORD *)v159 + 5) );
                  v115 = v208;
                }
                v17 = (__int64)v200;
                CalculateUniformSpaceMapping((struct _MDEV *)v200);
              }
              GreDeleteFastMutex((char *)v115);
            }
            if ( v120 )
            {
              GreDeleteFastMutex((char *)v120);
            }
            v107 = (char **)v214;
            MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)v214, v118, v119);
            if ( v212 )
            {
              ExplicitScope = W32GetCurrentWin32kSessionId();
              ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
            }
            v108 = (int)a5;
LABEL_333:
            MULTIDEVLOCKOBJ::`scalar deleting destructor'(v107, v105, v106);
            if ( v108 < 0 )
            {
              goto LABEL_334;
            }
LABEL_337:
            v186 = (char *)v199;
            goto LABEL_338;
          }
        }
        if ( !v101 )
        {
          a6 = v111;
        }
        goto LABEL_229;
      }
      break;
    }
    if ( v206 )
    {
      WdLogSingleEntry0(5LL);
      v20 = 1LL;
      WdLogGlobalForLineNumber = 21862;
      v21 = 1;
      v202 = 1;
LABEL_205:
      v18 = a9;
      v10 = 1;
      v14 = a5;
      v197 = 1;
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
  v186 = (char *)v199;
  v17 = 0LL;
  if ( v199 )
  {
LABEL_338:
    GreDeleteFastMutex(v186);
  }
LABEL_339:
  WdLogSingleEntry1(5LL, v17);
  result = (struct _MDEV *)v17;
  WdLogGlobalForLineNumber = 22649;
  return result;
}
