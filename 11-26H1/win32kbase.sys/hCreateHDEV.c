/*
 * XREFs of ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreDeleteFastMutex
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     memcmp
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

HDEV __fastcall hCreateHDEV(
        struct tagGRAPHICS_DEVICE *a1,
        struct _DRV_NAMES *a2,
        struct _devicemodeW *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        HDEV *a10)
{
  struct _devicemodeW *v10; // r12
  struct _DRV_NAMES *v11; // rsi
  struct tagGRAPHICS_DEVICE *v12; // r13
  __int64 v13; // rcx
  HDEV v14; // rdi
  unsigned int v15; // r15d
  __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  HDEV v19; // rsi
  __int64 v20; // r8
  unsigned __int16 *v21; // r14
  struct tagGRAPHICS_DEVICE *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  HDEV v28; // r13
  __int64 v29; // r12
  __int64 v30; // r15
  __int64 v31; // rax
  int v32; // eax
  BOOL v33; // ecx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r8
  HDEV result; // rax
  __int64 v62; // r8
  int v63; // esi
  int v64; // eax
  char *v65; // rsi
  struct tagGRAPHICS_DEVICE *v66; // r13
  HDEV v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  struct HOBJ__ **v70; // rsi
  __int64 v71; // r8
  __int64 v72; // rcx
  bool v73; // zf
  __int64 v74; // rcx
  unsigned __int64 v75; // rax
  void *v76; // rcx
  int v77; // eax
  int v78; // eax
  struct _MDEV *v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r8
  char *v83; // r13
  struct _LDEV *Driver; // rax
  __int64 SessionState; // rax
  int v86; // [rsp+68h] [rbp-41h]
  HDEV v87; // [rsp+70h] [rbp-39h] BYREF
  __int64 v88; // [rsp+78h] [rbp-31h] BYREF
  struct BRUSH *v89; // [rsp+80h] [rbp-29h] BYREF
  _OWORD v90[6]; // [rsp+88h] [rbp-21h] BYREF
  struct tagGRAPHICS_DEVICE *v91; // [rsp+F8h] [rbp+4Fh] BYREF
  struct _DRV_NAMES *v92; // [rsp+100h] [rbp+57h]
  void *Buf1; // [rsp+108h] [rbp+5Fh]
  __int64 v94; // [rsp+110h] [rbp+67h]

  v94 = a4;
  Buf1 = a3;
  v92 = a2;
  v91 = a1;
  v10 = a3;
  v11 = a2;
  v12 = a1;
  WdLogSingleEntry5(4LL, (__int64)a1, a4, a5, a6, a9);
  WdLogGlobalForLineNumber = 622;
  v86 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = *(_QWORD *)(W32GetSessionState(v13) + 88);
  *a10 = 0LL;
  if ( v12 == (struct tagGRAPHICS_DEVICE *)-4LL )
  {
LABEL_2:
    v17 = PALLOCMEM(0x880uLL, 0x706D7447u);
    if ( !v17 )
    {
      goto LABEL_93;
    }
    while ( 1 )
    {
      if ( v15 >= *(_DWORD *)v11 )
      {
LABEL_92:
        GreDeleteFastMutex((char *)v17);
        goto LABEL_93;
      }
      if ( a9 == 1 )
      {
        v83 = (char *)v11 + 16 * v15;
        Driver = ldevLoadDriver(*((PCWSTR *)v83 + 2), 1u, (*((_DWORD *)v91 + 40) & 0x4000000 | 0x2000000u) >> 25);
      }
      else
      {
        if ( a9 != 2 )
        {
          if ( a9 == 4 )
          {
            v88 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
            if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
            {
              LODWORD(v88) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
              wil_details_FeatureReporting_ReportUsageToService(
                (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
                Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
                3,
                1LL);
              wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                v88,
                3,
                (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
            }
          }
LABEL_7:
          WdLogSingleEntry0(5LL);
          WdLogGlobalForLineNumber = 1055;
          goto LABEL_53;
        }
        v83 = (char *)v11 + 16 * v15;
        Driver = (struct _LDEV *)ldevLoadInternal(
                                   *((unsigned int (__fastcall **)(__int64, __int64, struct tagDRVENABLEDATA *))v83 + 2),
                                   3);
      }
      v65 = (char *)Driver;
      if ( !Driver )
      {
        goto LABEL_7;
      }
      PDEVOBJ::PDEVOBJ(
        (PDEVOBJ *)&v87,
        Driver,
        v10,
        0LL,
        0LL,
        *((unsigned __int16 **)v83 + 2),
        *((void **)v83 + 1),
        0LL,
        0LL,
        0,
        a5,
        a6);
      if ( v87 )
      {
        v66 = v91;
        *((_QWORD *)v87 + 321) = v91;
        if ( (unsigned int)PDEVOBJ::bMakeSurface((PDEVOBJ *)&v87, 0LL) )
        {
          v67 = v87;
          *((_QWORD *)v87 + 199) = 0LL;
          *((_QWORD *)v67 + 196) = 0LL;
          *((_DWORD *)v67 + 394) = 0;
          v89 = (struct BRUSH *)HmgShareLock(v16, *(_QWORD *)(v16 + 144), 16, 0);
          memset(v90, 0, 32);
          PushThreadGuardedObject(
            v90,
            (__int64)&v89,
            (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<BRUSH>>::OnUnexpectedThreadTerminationStatic);
          *(_QWORD *)(v17 + 976) = v17 + 544;
          *(_DWORD *)(v17 + 728) = 0;
          *(_DWORD *)(v17 + 720) = 0xFFFFFF;
          v68 = *(_QWORD *)(v17 + 976);
          *(_DWORD *)(v17 + 120) = 0;
          *(_QWORD *)(v68 + 248) = 0LL;
          EBRUSHOBJ::vInitBrush(
            (int *)v87 + 390,
            v17,
            (__int64)v89,
            *(_QWORD *)(v16 + 3872),
            *(_QWORD *)(*((_QWORD *)v87 + 318) + 128LL),
            *((_QWORD *)v87 + 318),
            1u);
          v70 = (struct HOBJ__ **)v89;
          if ( v89 )
          {
            SessionState = W32GetSessionState(v69);
            DEC_SHARE_REF_CNT_LAZY0(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v70);
            v89 = 0LL;
          }
          PopThreadGuardedObject(v90);
          v72 = *(_QWORD *)(v16 + 4376);
          if ( !*(_QWORD *)(v72 + 48) )
          {
            *(_QWORD *)(v72 + 48) = v87;
          }
          v73 = a9 == 2;
          v74 = v94;
          *((_QWORD *)v87 + 321) = v66;
          *((_QWORD *)v87 + 320) = v74;
          if ( !v73 )
          {
            v75 = PALLOCNOZ(v10->dmSize + (unsigned int)v10->dmDriverExtra, 1986356295LL, v71);
            *((_QWORD *)v87 + 323) = v75;
            v76 = (void *)*((_QWORD *)v87 + 323);
            if ( !v76 )
            {
              v63 = 1;
LABEL_43:
              PDEVOBJ::bDisabled((PDEVOBJ *)&v87, 0);
              if ( ((_DWORD)v87[10] & 0x20000) == 0 && (*(_DWORD *)(*((_QWORD *)v87 + 321) + 160LL) & 0x800000) != 0 )
              {
                *((_DWORD *)v87 + 11) |= 4u;
              }
              if ( !v63 )
              {
                GreDeleteFastMutex((char *)v17);
                WdLogSingleEntry1(5LL, (__int64)v87);
                result = v87;
                WdLogGlobalForLineNumber = 1206;
                return result;
              }
              PDEVOBJ::vUnreferencePdev(&v87, (struct Gre::Base::SESSION_GLOBALS *)v16);
              goto LABEL_92;
            }
            memmove(v76, v10, v10->dmSize + (unsigned __int64)v10->dmDriverExtra);
            *(_DWORD *)(*((_QWORD *)v87 + 323) + 72LL) |= 0x20u;
            DrvUpdateAttachFlag(v66, 1LL, v62);
          }
          v63 = v86;
          goto LABEL_43;
        }
        PDEVOBJ::vUnreferencePdev(&v87, (struct Gre::Base::SESSION_GLOBALS *)v16);
      }
      else
      {
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 1075;
        ldevUnloadImage(v65);
      }
LABEL_53:
      v11 = v92;
      ++v15;
    }
  }
  if ( !v10 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 654;
    return 0LL;
  }
  v19 = (HDEV)hdevEnumerate<1>(0LL);
  if ( !v19 )
  {
    goto LABEL_80;
  }
  v21 = (unsigned __int16 *)Buf1;
  do
  {
    v22 = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)v19 + 321);
    v88 = (__int64)v19;
    if ( !v22 || v22 == (struct tagGRAPHICS_DEVICE *)-4LL || v12 != v22 )
    {
      goto LABEL_33;
    }
    GreAcquireSemaphore<1,>((__int64 *)v16, v18, v20);
    GreAcquireSemaphore<8,PDEVOBJ>((__int64)v19, v23, v24);
    v26 = *((_QWORD *)v19 + 321);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    if ( v26 && v26 != -4 && (*(_DWORD *)(v26 + 160) & 0x800000) != 0 )
    {
      v30 = *((_QWORD *)v19 + 323);
      v31 = v21[35];
      if ( (_WORD)v31 == *(_WORD *)(v30 + 70) )
      {
        v32 = memcmp(v21, *((const void **)v19 + 323), v31 + 220);
        v27 = 0LL;
        v33 = v32 == 0;
      }
      else if ( (_WORD)v31
             || (v77 = memcmp(v21, *((const void **)v19 + 323), 0x46uLL), v27 = 0LL, v77)
             || (v78 = memcmp(v21 + 36, (const void *)(v30 + 72), 0x94uLL), v27 = 0LL, v33 = 1, v78) )
      {
        v33 = 0;
      }
      v15 = v86;
    }
    else
    {
      v64 = memcmp(v21, *((const void **)v19 + 323), 0xDCuLL);
      v27 = 0LL;
      v33 = v64 == 0;
    }
    v34 = *((_DWORD *)v19 + 10);
    if ( (v34 & 0x80000) != 0
      || (v25 = v94, *((_QWORD *)v19 + 320) != v94)
      || (v25 = a5, *((_DWORD *)v19 + 650) != a5)
      || (v25 = a6, *((_DWORD *)v19 + 651) != a6)
      || !v33
      || a8 )
    {
      if ( a7 == 1 )
      {
        v15 = 1;
        v86 = 1;
      }
      else
      {
        v28 = v19;
      }
      goto LABEL_29;
    }
    if ( v14 )
    {
      if ( (v34 & 0x400) != 0 )
      {
        goto LABEL_28;
      }
      v28 = v14;
    }
    PDEVOBJ::vReferencePdev((PDEVOBJ *)&v88, (_ERESOURCE **)v16);
    v14 = v19;
LABEL_28:
    v29 = (__int64)v28;
LABEL_29:
    GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v19, v25, v27);
    if ( v28 )
    {
      if ( *(_DWORD *)(v16 + 1152) )
      {
        v79 = *(struct _MDEV **)(v16 + 1160);
        *(_DWORD *)(v16 + 1152) = 0;
        v15 = DrvDisableMDEVChildren(v79, 0, 0) == 0;
        v86 = v15;
      }
      v73 = ((_DWORD)v28[10] & 0x400) == 0;
      v88 = (__int64)v28;
      if ( v73 )
      {
        if ( (unsigned int)DrvDisableDisplay((struct PDEVOBJ *)&v88, 0) )
        {
          *a10 = v28;
        }
        else
        {
          v15 = 1;
          v86 = 1;
        }
      }
    }
    GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v16, v35, v36);
    if ( v29 )
    {
      v88 = v29;
      PDEVOBJ::vUnreferencePdev((HDEV *)&v88, (struct Gre::Base::SESSION_GLOBALS *)v16);
    }
    v12 = v91;
LABEL_33:
    v19 = (HDEV)hdevEnumerate<1>(v19);
  }
  while ( v19 );
  if ( v15 )
  {
    if ( v14 )
    {
      v91 = (struct tagGRAPHICS_DEVICE *)v14;
      PDEVOBJ::vUnreferencePdev((HDEV *)&v91, (struct Gre::Base::SESSION_GLOBALS *)v16);
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 873;
    return 0LL;
  }
  v15 = 0;
  if ( !v14 )
  {
    v10 = (struct _devicemodeW *)Buf1;
LABEL_80:
    if ( *(_DWORD *)(v16 + 1152) )
    {
      *(_DWORD *)(v16 + 1152) = 0;
      SEMOBJ<1>::SEMOBJ<1>(&v88, (_QWORD *)v16);
      if ( !(unsigned int)DrvDisableMDEVChildren(*(struct _MDEV **)(v16 + 1160), 0, 0) )
      {
        if ( v88 )
        {
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            v88,
            v82);
        }
LABEL_93:
        v91 = (struct tagGRAPHICS_DEVICE *)*a10;
        if ( v91 )
        {
          DrvEnableDisplay((struct PDEVOBJ *)&v91);
        }
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 1239;
        return 0LL;
      }
      v86 = 0;
      if ( v88 )
      {
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          v88,
          v82);
      }
    }
    v11 = v92;
    goto LABEL_2;
  }
  v91 = (struct tagGRAPHICS_DEVICE *)v14;
  GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v18, v20);
  *((_QWORD *)v14 + 4) = 0LL;
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v16,
    v37);
  GreAcquireSemaphore<1,>((__int64 *)v16, v38, v39);
  GreAcquireSemaphore<4,PDEVOBJ>((__int64)v14, v40, v41);
  GreAcquireSemaphore<6,>((_ERESOURCE **)v16, v42, v43);
  GreAcquireSemaphore<8,PDEVOBJ>((__int64)v14, v44, v45);
  GreAcquireSemaphore<10,>((_ERESOURCE **)v16, v46, v47);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v48, v49);
  ++*((_DWORD *)v14 + 3);
  if ( ((_DWORD)v14[10] & 0x400) != 0 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v16,
      v50);
    DrvEnableDisplay((struct PDEVOBJ *)&v91);
    GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v80, v81);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v16,
    v50);
  GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v14, v51, v52);
  GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v16, v53, v54);
  GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v16, v55, v56);
  GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v14, v57, v58);
  GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v16, v59, v60);
  WdLogSingleEntry1(5LL, (__int64)v14);
  result = v14;
  WdLogGlobalForLineNumber = 959;
  return result;
}
