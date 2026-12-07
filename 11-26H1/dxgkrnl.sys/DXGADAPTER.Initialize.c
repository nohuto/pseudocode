/*
 * XREFs of ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 *     ?AcquireSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAKXZ
 *     ?CallDriverQueryInterface@DXGADAPTER@@QEAAJPEBU_GUID@@GGPEAX1@Z
 *     ?CheckMcdmDdiOverall@DXGADAPTER@@AEAAJXZ
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?CreateFrameBufferSaveAreaSection@DXGADAPTER@@QEAAJI_K@Z
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?GetDriverCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPhysicalAdapterCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 *     ?Initialize@MOCKDRIVERSTATE@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?InitializeCABCStateV2@DXGADAPTER@@AEAAJXZ
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?InitializeDriverWorkarounds@DXGADAPTER@@AEAAXXZ
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?InitializeVSyncPhaseState@DXGADAPTER@@AEAAJXZ
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 *     ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?RecordFeatureUsageWddmVersion@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?SetModeBehavior@DXGADAPTER@@AEAAXEE@Z
 *     ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiFdoSetFeatureDatabaseDxgAdapter
 *     DpiGetAdapterInfo
 *     DpiGetSysMmAdapterFromDevice
 *     DpiReadPnpRegistryValue
 *     DxgkConvertWddmVersionToD3DKMTDriverVersion
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DXGADAPTER::Initialize(DXGADAPTER *this, PDEVICE_OBJECT DeviceObject, struct _DXGK_ADAPTER_CAPS *a3)
{
  _ERESOURCE *v6; // rax
  __int64 result; // rax
  NTSTATUS v8; // eax
  NTSTATUS LocallyUniqueId; // ebx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  const wchar_t *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  _ERESOURCE *v14; // rax
  NTSTATUS v15; // eax
  _BYTE *DeviceExtension; // rax
  int v17; // eax
  __int64 RenderCore; // rdi
  const wchar_t *v19; // r9
  int AdapterInfo; // eax
  int (__fastcall *v21)(_QWORD, __int128 *); // rax
  unsigned int v22; // edx
  char v23; // bl
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v25; // eax
  __int64 v26; // rax
  const wchar_t *v27; // r9
  int v28; // eax
  const struct _GUID *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  const wchar_t *v33; // r9
  NTSTATUS v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdi
  __int64 v39; // rax
  unsigned int v40; // r13d
  __int64 v41; // rax
  const wchar_t *v42; // r9
  __int64 v43; // r8
  int v44; // eax
  int v45; // ecx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  __int64 v49; // rcx
  int PnpRegistryValue; // eax
  unsigned int v51; // edx
  char v52; // al
  unsigned int v53; // r12d
  SIZE_T v54; // rax
  char *v55; // rax
  __int64 v56; // r8
  char *v57; // rdi
  unsigned int v58; // eax
  unsigned int v59; // edx
  UINT PhysicalAdapterCapsSizeFromDdiVersion; // r12d
  __int64 v61; // r15
  char *v62; // rbx
  int v63; // eax
  void (__fastcall *v64)(_QWORD, __int128 *); // rax
  void (__fastcall *v65)(__int64, _QWORD, __int128 *); // rax
  __int64 v66; // rcx
  DXGGLOBAL *Global; // rax
  __int64 v68; // rbx
  __int64 v69; // rcx
  unsigned int v70; // edx
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rdi
  __int64 v75; // rbx
  __int64 v76; // rax
  char v77; // bl
  _DWORD *v78; // rdx
  int v79; // eax
  unsigned int v80; // edx
  unsigned int v81; // r15d
  __int64 v82; // r13
  __int64 v83; // r12
  int v84; // ecx
  int v85; // ebx
  int v86; // edi
  int v87; // ecx
  int v88; // eax
  char v89; // al
  int v90; // eax
  __int64 v91; // rax
  int v92; // eax
  int v93; // eax
  int v94; // ecx
  int v95; // ecx
  struct _DXGK_ADAPTER_CAPS *v96; // r15
  char v97; // dl
  char v98; // dl
  char v99; // al
  char v100; // r8
  char v101; // cl
  char v102; // al
  int v103; // edx
  char v104; // dl
  __int64 v105; // rax
  char v106; // cl
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  unsigned int v110; // eax
  int v111; // ecx
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  struct DXGGLOBAL *v115; // rax
  struct DXGGLOBAL *v116; // rax
  struct DXGGLOBAL *v117; // rax
  char v118; // dl
  unsigned int v119; // r8d
  unsigned int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // rax
  unsigned int v123; // ebx
  DXGGLOBAL *v124; // rax
  int v125; // eax
  __int64 v126; // r8
  int v127; // ecx
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  int v131; // eax
  char v132; // cl
  __int64 v133; // r8
  _DWORD *v134; // rbx
  int v135; // eax
  __int64 v136; // rax
  __int64 v137; // r8
  __int64 v138; // rax
  char *v139; // rbx
  int DisplayCore; // eax
  bool v141; // zf
  char v142; // dl
  char v143; // dl
  int v144; // eax
  char v145; // dl
  __int64 v146; // rdx
  __int64 v147; // rcx
  bool IsBddFallbackDriver; // cf
  __int64 v149; // rdx
  __int64 v150; // r8
  int v151; // eax
  DXGGLOBAL *v152; // rax
  int v153; // eax
  _OWORD *v154; // rax
  DXGADAPTER *v155; // rcx
  __int64 v156; // r14
  __int64 v157; // rbx
  struct DXGGLOBAL *v158; // rax
  int v159; // eax
  struct DXGGLOBAL *v160; // rax
  int v161; // edx
  DXGGLOBAL *v162; // rax
  __int64 v163; // [rsp+20h] [rbp-E0h]
  __int64 v164; // [rsp+28h] [rbp-D8h]
  __int64 v165; // [rsp+28h] [rbp-D8h]
  __int64 v166; // [rsp+28h] [rbp-D8h]
  __int64 v167; // [rsp+30h] [rbp-D0h]
  __int64 v168; // [rsp+30h] [rbp-D0h]
  unsigned int v169; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v170; // [rsp+54h] [rbp-ACh] BYREF
  int v171; // [rsp+58h] [rbp-A8h] BYREF
  int v172; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v173; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v174; // [rsp+68h] [rbp-98h]
  int v175; // [rsp+6Ch] [rbp-94h]
  struct _DXGKARG_QUERYADAPTERINFO v176; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v177; // [rsp+A0h] [rbp-60h] BYREF
  struct _DXGK_ADAPTER_CAPS *v178[2]; // [rsp+D0h] [rbp-30h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v179; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v180; // [rsp+110h] [rbp+10h] BYREF
  __int64 v181; // [rsp+120h] [rbp+20h]
  __int128 v182; // [rsp+128h] [rbp+28h] BYREF

  v178[0] = a3;
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6981;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() == PASSIVE_LEVEL",
      6981LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 50) )
  {
    return 3221225485LL;
  }
  g_Feature_FenceStorageUsingVidMmAlloc = 0;
  v6 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 21) = v6;
  if ( !v6 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 7001;
    return 3221225495LL;
  }
  v8 = ExInitializeResourceLite(v6);
  LocallyUniqueId = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v8);
    WdLogGlobalForLineNumber = 7012;
    return (unsigned int)LocallyUniqueId;
  }
  *((_QWORD *)this + 27) = DeviceObject;
  *((_QWORD *)this + 28) = DpiGetSysMmAdapterFromDevice((__int64)DeviceObject);
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 29) = DeviceAttachmentBaseRef;
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)((char *)this + 4868));
  if ( LocallyUniqueId < 0 )
  {
    WdLogSingleEntry0(6LL);
    v11 = L"ZwAllocateLocallyUniqueId failed";
    v12 = 7033LL;
LABEL_12:
    v13 = 262145LL;
LABEL_13:
    WdLogGlobalForLineNumber = v12;
    DxgkLogInternalTriageEvent(0LL, v13, 0xFFFFFFFFLL, v11, v12, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)LocallyUniqueId;
  }
  v14 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 35) = v14;
  if ( !v14 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 7046;
    return 3221225495LL;
  }
  v15 = ExInitializeResourceLite(v14);
  LocallyUniqueId = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v15);
    WdLogGlobalForLineNumber = 7057;
    return (unsigned int)LocallyUniqueId;
  }
  _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
  *((_QWORD *)this + 5) = -1LL;
  DeviceExtension = DeviceObject->DeviceExtension;
  v173 = 0LL;
  if ( DeviceExtension[481] )
  {
    v17 = DXGADAPTER::InitializeParavirtualizedAdapter(this, (struct DRIVER_WORKAROUNDS *)&v173);
    RenderCore = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      v19 = L"InitializeParavirtualizedAdapter failed: 0x%I64x";
      WdLogGlobalForLineNumber = 7080;
LABEL_21:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, RenderCore, 0LL, 0LL, 0LL, 0LL);
      return (unsigned int)RenderCore;
    }
  }
  else
  {
    *((_BYTE *)this + 1897) = 0;
    AdapterInfo = DpiGetAdapterInfo(
                    (__int64)DeviceObject,
                    (char *)this + 1856,
                    (char *)this + 288,
                    (_OWORD *)this + 150);
    LocallyUniqueId = AdapterInfo;
    if ( AdapterInfo < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, AdapterInfo);
      WdLogGlobalForLineNumber = 7097;
      return (unsigned int)LocallyUniqueId;
    }
  }
  DpiFdoSetFeatureDatabaseDxgAdapter(*((_QWORD *)this + 27), this);
  v181 = 0LL;
  v21 = (int (__fastcall *)(_QWORD, __int128 *))*((_QWORD *)this + 310);
  v180 = 0LL;
  if ( v21 && v21(*((_QWORD *)this + 301), &v180) >= 0 )
  {
    *(_QWORD *)((char *)this + 4940) = *((_QWORD *)&v180 + 1);
    *((_DWORD *)this + 1237) = v181;
  }
  v22 = *((_DWORD *)this + 1237);
  v23 = *(_QWORD *)((char *)this + 4940) != 0LL;
  v175 = *((_DWORD *)this + 1236) | *((_DWORD *)this + 1235);
  LODWORD(v181) = v22;
  if ( v175 )
  {
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                       *(DXGSESSIONMGR **)(*((_QWORD *)this + 2) + 984LL),
                                       v22);
    if ( !SessionDataForSpecifiedSession
      || (v25 = DXGSESSIONDATA::AcquireSessionAdapterOrdinal(SessionDataForSpecifiedSession),
          *((_DWORD *)this + 61) = v25,
          v25 == -1) )
    {
      WdLogSingleEntry2(2LL, (unsigned int)v181, -1073741801LL);
      v26 = (unsigned int)v181;
      v27 = L"Exceeded the maximum number of sessionized adapter in session 0x%I64x, returning 0x%I64x.";
      v164 = -1073741801LL;
      WdLogGlobalForLineNumber = 7130;
LABEL_32:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, v26, v164, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
  }
  v28 = DXGGLOBAL::AcquireAdapterOrdinal(*((DXGGLOBAL **)this + 2), v23);
  *((_DWORD *)this + 60) = v28;
  if ( v28 == -1 )
  {
    return 3221225495LL;
  }
  if ( (*((_DWORD *)this + 111) & 0x200) != 0 )
  {
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) = 1;
  }
  v32 = *((_DWORD *)this + 111);
  if ( (v32 & 8) != 0 && (v32 & 0x10) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7154;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!(IsSoftGPU() && IsWarpAdapter())",
      7154LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)this + 57) )
  {
    WdLogSingleEntry0(2LL);
    v33 = L"Miniport did not provide required DDIs";
    v165 = 0LL;
    v163 = 7161LL;
    WdLogGlobalForLineNumber = 7161;
LABEL_41:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, v163, v165, 0LL, 0LL, 0LL);
    return 3221225561LL;
  }
  if ( !*((_QWORD *)this + 74) )
  {
    *((_QWORD *)this + 74) = DXGADAPTER::DefaultDdiEscape;
  }
  if ( !*((_QWORD *)this + 135) )
  {
    *((_QWORD *)this + 135) = W32kStub_GreSfmOpenTokenEvent;
  }
  v34 = DXGADAPTER::CallDriverQueryInterface((PDEVICE_OBJECT *)this, v29, v30, v31, (char *)this + 2208);
  v38 = v34;
  if ( v34 >= 0 )
  {
    if ( *((_WORD *)this + 1105) >= 4u )
    {
      goto LABEL_50;
    }
  }
  else
  {
    v39 = WdLogNewEntry5_WdTrace(v36, v35, v37);
    *(_QWORD *)(v39 + 24) = this;
    *(_QWORD *)(v39 + 32) = v38;
    WdLogGlobalForLineNumber = 7192;
  }
  memset((char *)this + 2208, 0, 0xB8uLL);
LABEL_50:
  v40 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL);
  v174 = v40;
  *((_DWORD *)this + 598) = v40;
  if ( v40 < 0x7000 )
  {
    if ( v40 < 0x6002 )
    {
      goto LABEL_59;
    }
  }
  else
  {
    if ( !*((_DWORD *)this + 492) )
    {
      goto LABEL_59;
    }
    if ( *((_DWORD *)this + 493) )
    {
      v37 = 0LL;
LABEL_58:
      DXGADAPTER::SetModeBehavior(this, v35, v37);
      goto LABEL_59;
    }
  }
  if ( *((_DWORD *)this + 492) && *((_DWORD *)this + 493) )
  {
    LOBYTE(v37) = 1;
    goto LABEL_58;
  }
LABEL_59:
  if ( v40 - 20480 <= 5 )
  {
    WdLogSingleEntry0(2LL);
    v41 = 7236LL;
    v42 = L"Cannot load an M1 threshold driver on later builds.";
LABEL_61:
    WdLogGlobalForLineNumber = v41;
LABEL_62:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v42, v41, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  *(_QWORD *)&v176.Type = 1LL;
  *(_QWORD *)&v176.InputDataSize = 0LL;
  v176.pOutputData = (char *)this + 2512;
  *(_OWORD *)&v176.OutputDataSize = 0LL;
  v176.pInputData = 0LL;
  v176.OutputDataSize = GetDriverCapsSizeFromDdiVersion(v40);
  if ( !v176.OutputDataSize )
  {
    return 3221225485LL;
  }
  v44 = DXGADAPTER::DdiQueryAdapterInfo(this, &v176, v43);
  RenderCore = v44;
  if ( v44 < 0 )
  {
    WdLogSingleEntry1(2LL, v44);
    WdLogGlobalForLineNumber = 7259;
    v19 = L"Miniport failed DdiQueryAdapterInfo(DXGKQAITYPE_DRIVERCAPS) with status 0x%I64x";
    goto LABEL_21;
  }
  v45 = *((_DWORD *)this + 712);
  if ( v45 > 9472 )
  {
    if ( *((_DWORD *)DeviceObject->DeviceExtension + 687) <= 0xA00Bu )
    {
      WdLogSingleEntry1(2LL, *((int *)this + 712));
      v41 = *((int *)this + 712);
      v42 = L"Miniport returned incorrect WDDMVersion: 0x%I64x";
      WdLogGlobalForLineNumber = 7265;
      goto LABEL_62;
    }
    goto LABEL_71;
  }
  if ( v45 >= 4864 )
  {
LABEL_71:
    v46 = DxgkConvertWddmVersionToD3DKMTDriverVersion(v45);
    goto LABEL_79;
  }
  if ( *((_QWORD *)this + 104) )
  {
    v46 = 1300;
  }
  else if ( v45 == 4608 )
  {
    v46 = 1200;
  }
  else if ( !*((_QWORD *)this + 100) || (v46 = 1105, (*((_DWORD *)this + 641) & 4) == 0) )
  {
    v46 = 1000;
  }
LABEL_79:
  *((_DWORD *)this + 779) = v46;
  v47 = *((_DWORD *)this + 772);
  if ( v46 >= 2600 )
  {
    v48 = *((_DWORD *)this + 111);
    if ( (v47 & 8) != 0 )
    {
      *((_DWORD *)this + 111) = v48 | 0x80000;
    }
    else if ( (v48 & 0x80000) != 0 && v40 >= 0x11002 )
    {
      WdLogSingleEntry0(2LL);
      v41 = 7319LL;
      v42 = L"MiscCaps.ComputeOnly is not set, but the device belongs to the ComputeAccelerator class";
      goto LABEL_61;
    }
  }
  else
  {
    v47 &= ~8u;
    *((_DWORD *)this + 772) = v47;
  }
  if ( *((_BYTE *)this + 1896) && !(v47 & 4 | ((v47 & 8) != 0)) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7326;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UMD name is missing and device is not compute only",
      7326LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225524LL;
  }
  v49 = *((_QWORD *)this + 27);
  v170 = 0;
  PnpRegistryValue = DpiReadPnpRegistryValue(v49, L"ACGSupported", (char *)&v170, 4u, 2);
  v51 = v170;
  if ( PnpRegistryValue < 0 )
  {
    v51 = 0;
  }
  if ( v51 || (v52 = 0, *((int *)this + 779) >= 2200) )
  {
    v52 = 1;
  }
  *((_BYTE *)this + 212) = v52;
  if ( *((_BYTE *)this + 209) )
  {
    *((_BYTE *)a3 + 1) &= ~1u;
    *(_BYTE *)a3 &= 0x7Bu;
    *((_DWORD *)this + 772) &= 0xFFFFFFEB;
    *((_DWORD *)this + 645) &= 0xFFFFD2FF;
    *((_BYTE *)this + 3052) = 0;
    *((_BYTE *)this + 3080) = 1;
    *((_BYTE *)this + 3054) = 1;
    if ( *((_BYTE *)this + 210) )
    {
      *((_DWORD *)this + 641) &= ~0x100000u;
    }
  }
  else if ( v40 >= 0x5023
         && g_bCreateParavirtualizedGpu
         && (*((_BYTE *)this + 444) & 0x14) == 0
         && !*(_BYTE *)(*((_QWORD *)DeviceObject->DeviceExtension + 5) + 133LL) )
  {
    *((_DWORD *)this + 645) |= 0x400u;
  }
  v170 = *((_DWORD *)this + 74);
  v53 = v170;
  v54 = 352LL * v170;
  if ( !is_mul_ok(v170, 0x160uLL) )
  {
    v54 = -1LL;
  }
  v55 = (char *)operator new[](v54, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 388) = v55;
  v57 = v55;
  if ( !v55 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7385;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGK_PHYSICALADAPTERINFO",
      7385LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( *((int *)this + 712) < 0x2000 || v40 < 0x5005 )
  {
    v78 = (_DWORD *)((char *)this + 2580);
LABEL_163:
    v81 = 0;
    if ( v53 )
    {
      do
      {
        v82 = *((_QWORD *)this + 388);
        v83 = 352LL * v81;
        *(_WORD *)(v83 + v82) = *((_WORD *)this + 1294);
        v84 = *(_DWORD *)(v83 + v82 + 16) ^ ((unsigned __int8)*(_DWORD *)(v83 + v82 + 16) ^ (unsigned __int8)(*v78 >> 7)) & 1;
        *(_DWORD *)(v83 + v82 + 16) = v84;
        v85 = v84 ^ (v84 ^ (*v78 >> 5)) & 2;
        *(_DWORD *)(v83 + v82 + 16) = v85;
        v86 = v85 ^ ((unsigned __int8)v85 ^ (unsigned __int8)((unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported(this) << 6)) & 0x40;
        *(_DWORD *)(v83 + v82 + 16) = v86;
        v87 = v86 ^ ((unsigned __int8)v86 ^ (unsigned __int8)((unsigned __int8)DXGADAPTER::IsGpuVaIoMmuGlobalSupported(this) << 7)) & 0x80;
        *(_DWORD *)(v83 + v82 + 16) = v87;
        *(_WORD *)(v83 + v82 + 2) = *((_WORD *)this + 1292);
        *(_QWORD *)(v83 + v82 + 8) = *((_QWORD *)this + 27);
        if ( (v87 & 0xC2) != 0 )
        {
          *(_WORD *)(v83 + v82 + 48) = 257;
        }
        v53 = v170;
        v78 = (_DWORD *)((char *)this + 2580);
        ++v81;
      }
      while ( v81 < v170 );
      v40 = v174;
    }
    goto LABEL_168;
  }
  *((_DWORD *)this + 778) = 0;
  v58 = 0;
  v169 = 0;
  if ( v53 )
  {
    PhysicalAdapterCapsSizeFromDdiVersion = GetPhysicalAdapterCapsSizeFromDdiVersion(v40);
    while ( 1 )
    {
      v61 = 352LL * v59;
      *(_QWORD *)&v177.Flags.0 = 0LL;
      HIDWORD(v177.hKmdProcessHandle) = 0;
      *(_QWORD *)&v177.Type = 15LL;
      *(_QWORD *)&v177.InputDataSize = 4LL;
      v62 = &v57[v61];
      v177.pInputData = &v169;
      v177.pOutputData = &v57[v61];
      v177.OutputDataSize = PhysicalAdapterCapsSizeFromDdiVersion;
      v63 = DXGADAPTER::DdiQueryAdapterInfo(this, &v177, v56);
      if ( v63 < 0 )
      {
        break;
      }
      if ( v40 >= 0xC003 )
      {
        if ( (*((_DWORD *)v62 + 4) & 0x20) != 0 )
        {
          if ( *((_DWORD *)v62 + 6) >= (unsigned int)*(unsigned __int16 *)v62 )
          {
            WdLogSingleEntry3(2LL, (__int64)this, *((unsigned int *)v62 + 6), *(unsigned __int16 *)v62);
            v168 = *(unsigned __int16 *)v62;
            v166 = *((unsigned int *)v62 + 6);
            WdLogGlobalForLineNumber = 7431;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: VirtualCopyEngineSupported but node index is invalid (VirtualCopyIndex:%u, NumExecutionNodes:%u)",
              (__int64)this,
              v166,
              v168,
              0LL,
              0LL);
            return 3221225485LL;
          }
          if ( (*((_DWORD *)this + 645) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(2LL, (__int64)this);
            WdLogGlobalForLineNumber = 7438;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: IoMmuSecureModeRequired must be set for a device exposing a virtual copy engine",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
        }
        v64 = (void (__fastcall *)(_QWORD, __int128 *))*((_QWORD *)this + 221);
        if ( v64 )
        {
          v182 = 0LL;
          LODWORD(v182) = v169;
          v64(*((_QWORD *)this + 36), &v182);
          v62[50] = BYTE4(v182) & 1;
        }
        v65 = (void (__fastcall *)(__int64, _QWORD, __int128 *))*((_QWORD *)this + 222);
        if ( v65 )
        {
          v66 = *((_QWORD *)this + 36);
          *(_QWORD *)&v182 = 0LL;
          v65(v66, v169, &v182);
          *(_QWORD *)&v57[v61 + 344] = v182;
        }
      }
      if ( !*((_BYTE *)this + 209) )
      {
        Global = DXGGLOBAL::GetGlobal();
        if ( DXGGLOBAL::GpuVaIoMmuEnabled(Global) )
        {
          v171 = 0;
          LODWORD(v182) = 0;
          if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
          {
            v68 = *(_QWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 8);
            if ( (int)DpiReadPnpRegistryValue(v68, L"DxgkGpuVaIommuSupported", (char *)&v171, 4u, 2) >= 0 )
            {
              *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) = (v171 != 0 ? 0x40 : 0) | *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) & 0xFFFFFFBF;
            }
            v69 = v68;
          }
          else
          {
            if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)this + 27), L"DxgkGpuVaIommuRequired", (char *)&v171, 4u, 2) >= 0 )
            {
              *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) = (v171 != 0 ? 0x40 : 0) | *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) & 0xFFFFFFBF;
            }
            v69 = *((_QWORD *)this + 27);
          }
          if ( (int)DpiReadPnpRegistryValue(v69, L"DxgkGpuVaIommuGlobalSupported", (char *)&v182, 4u, 2) >= 0 )
          {
            *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) = ((_DWORD)v182 != 0 ? 0x80 : 0) | *(_DWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 16) & 0xFFFFFF7F;
          }
        }
      }
      v70 = v169;
      v56 = *((_QWORD *)this + 388);
      v71 = 352LL * v169;
      if ( (*(_DWORD *)(v56 + v71 + 16) & 2) != 0 )
      {
        *(_BYTE *)(v56 + v71 + 49) = 1;
        v70 = v169;
      }
      v72 = *((_QWORD *)this + 388);
      v73 = 352LL * v70;
      if ( (*(_DWORD *)(v72 + v73 + 16) & 0x40) != 0 )
      {
        if ( !(unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported(this) )
        {
          WdLogSingleEntry1(2LL, (__int64)this);
          WdLogGlobalForLineNumber = 7515;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: GpuVaIommuRequired is set for a physical adapter, but not in IOMMU_CAPS",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        *(_BYTE *)(v72 + v73 + 49) = 1;
        *(_BYTE *)(*((_QWORD *)this + 388) + 352LL * v169 + 48) = 1;
        v70 = v169;
      }
      v74 = *((_QWORD *)this + 388);
      v75 = 352LL * v70;
      if ( (*(_DWORD *)(v74 + v75 + 16) & 0x80u) != 0 )
      {
        if ( !(unsigned __int8)DXGADAPTER::IsGpuVaIoMmuGlobalSupported(this) )
        {
          WdLogSingleEntry1(2LL, (__int64)this);
          WdLogGlobalForLineNumber = 7526;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: GpuVaIommuGlobalRequired is set for a physical adapter, but not in IOMMU_CAPS",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        *(_BYTE *)(v74 + v75 + 49) = 1;
        *(_BYTE *)(*((_QWORD *)this + 388) + 352LL * v169 + 48) = 1;
        v70 = v169;
      }
      v57 = (char *)*((_QWORD *)this + 388);
      v76 = v70;
      v59 = v70 + 1;
      *((_DWORD *)this + 778) += *(unsigned __int16 *)&v57[352 * v76];
      v58 = *((_DWORD *)this + 778);
      v169 = v59;
      if ( v59 >= v170 )
      {
        goto LABEL_139;
      }
    }
    WdLogSingleEntry1(4LL, v63);
    WdLogGlobalForLineNumber = 7413;
    v77 = 1;
  }
  else
  {
LABEL_139:
    if ( *((int *)this + 779) <= 2400 && v58 > 0x40 )
    {
      WdLogSingleEntry3(2LL, (__int64)this, 64LL, v58);
      v167 = *((unsigned int *)this + 778);
      WdLogGlobalForLineNumber = 7544;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: Exceeded maximum number of %I64d nodes on pre-WDDM 2.5 adapter. Total node count: %I64d",
        (__int64)this,
        64LL,
        v167,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v77 = 0;
    if ( (*((_DWORD *)this + 644) & 1) == 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 7549;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: SchedulingCaps.MultiEngineAware is not set by WDDMv2 driver",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  v53 = v170;
  v78 = (_DWORD *)((char *)this + 2580);
  if ( (*((_DWORD *)this + 645) & 0x800) != 0 )
  {
    v169 = 0;
    if ( v170 )
    {
      while ( 1 )
      {
        *(_QWORD *)&v182 = 0LL;
        v176.pInputData = &v169;
        v176.Type = DXGKQAITYPE_FRAMEBUFFERSAVESIZE;
        v176.pOutputData = &v182;
        v176.InputDataSize = 4;
        v176.OutputDataSize = 8;
        v79 = DXGADAPTER::DdiQueryAdapterInfo(this, &v176, v56);
        RenderCore = v79;
        if ( v79 < 0 )
        {
          break;
        }
        if ( (v182 & 0xFFF) != 0 )
        {
          WdLogSingleEntry1(2LL, v182);
          WdLogGlobalForLineNumber = 7574;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Frame buffer reserve size must be a multiple of PAGE_SIZE. Size=%I64u",
            v182,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        *(_QWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 56) = v182;
        v80 = v169;
        v56 = *(_QWORD *)(*((_QWORD *)this + 388) + 352LL * v169 + 56);
        if ( v56 )
        {
          result = DXGADAPTER::CreateFrameBufferSaveAreaSection(this, v169, v56);
          if ( (int)result < 0 )
          {
            return result;
          }
          v80 = v169;
        }
        v169 = v80 + 1;
        if ( v80 + 1 >= v53 )
        {
          v78 = (_DWORD *)((char *)this + 2580);
          goto LABEL_156;
        }
      }
      WdLogSingleEntry1(2LL, v79);
      v19 = L"Failed to query frame buffer save area size. Status 0x%I64x";
      WdLogGlobalForLineNumber = 7568;
      goto LABEL_21;
    }
  }
LABEL_156:
  if ( v77 )
  {
    goto LABEL_163;
  }
LABEL_168:
  if ( *((int *)this + 779) >= 2400 )
  {
    if ( *((_DWORD *)this + 772) >= 0x400u )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7628;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver should not set MiscCaps.Reserved bits",
        7628LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    *((_BYTE *)this + 3169) = *((_BYTE *)this + 3088) & 1;
  }
  v88 = *((_DWORD *)this + 772);
  if ( (v88 & 0x10) != 0 && !*((_QWORD *)this + 175) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7638;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver sets IndependentVidPnVSyncControl cap but does not support DxgkDdiControlInterrupt3, returning failure",
      7638LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *((_BYTE *)this + 3332) )
  {
    *((_DWORD *)this + 772) = v88 & 0xFFFFFFEF;
  }
  if ( v40 >= 0x3001 )
  {
    v90 = *((_DWORD *)this + 712);
    if ( v90 != 4096
      && v90 != 4608
      && v90 != 4864
      && v90 != 0x2000
      && v90 != 8448
      && v90 != 8704
      && v90 != 8960
      && v90 != 9216
      && v90 != 9472
      && v90 != 9728
      && v90 != 9984
      && v90 != 10240
      && v90 != 10496
      && v90 != 12288
      && v90 != 12544
      && v90 != 12800 )
    {
      WdLogSingleEntry1(2LL, *((int *)this + 712));
      v91 = *((int *)this + 712);
      v33 = L"Miniport returned unknown WDDM version 0x%I64x";
      v165 = 0LL;
      WdLogGlobalForLineNumber = 7696;
LABEL_212:
      v163 = v91;
      goto LABEL_41;
    }
  }
  else
  {
    *((_DWORD *)this + 712) = 4096;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 928) || (v89 = 1, (*((_DWORD *)this + 111) & 8) != 0) )
  {
    v89 = 0;
  }
  *((_BYTE *)this + 3128) = v89;
  if ( v89 )
  {
    if ( *((int *)this + 712) < 4608
      && (*((_DWORD *)this + 760)
       || *((_DWORD *)this + 761)
       || *((_BYTE *)this + 3048)
       || *((_BYTE *)this + 3049)
       || *((_BYTE *)this + 3050)
       || (*((_DWORD *)this + 641) & 0x10000000) != 0
       || (*((_DWORD *)this + 644) & 0x14) != 0
       || *((_BYTE *)this + 3051)
       || *((_BYTE *)this + 3053)
       || *((_BYTE *)this + 3054)) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7722;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports WDDM version less than 1.2 but implements some WDDM 1.2 features.",
        7722LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v92 = *((_DWORD *)this + 712);
    if ( v92 >= 4864 )
    {
      if ( v92 >= 0x2000 )
      {
        goto LABEL_222;
      }
    }
    else if ( (*((_DWORD *)this + 643) & 0x10) != 0
           || (*((_DWORD *)this + 645) & 0x10) != 0
           || *((_BYTE *)this + 3055)
           || *((_DWORD *)this + 764) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7737;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports WDDM version less than 1.3 but implements some WDDM 1.3 features.",
        7737LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( *((_BYTE *)this + 3060) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7765;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Pre-WDDM 2.0 driver should not set the HybridIntegrated cap.",
        7765LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
LABEL_222:
  v93 = *((_DWORD *)this + 645);
  v94 = v93 & 0x8010;
  if ( (v93 & 0x10000) != 0 )
  {
    if ( v94 != 32784 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7779;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports CrossAdapterResourceScanout but does not report lower tier support.",
        7779LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else if ( v94 == 0x8000 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7787;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports CrossAdapterResourceTexture but does not report lower tier support.",
      7787LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v40 >= 0x4000 )
  {
    if ( v40 >= 0x5011 )
    {
      goto LABEL_234;
    }
  }
  else
  {
    v93 &= ~0x10u;
    *((_BYTE *)this + 3055) = 0;
    *((_DWORD *)this + 645) = v93;
  }
  v95 = *((_DWORD *)this + 111);
  if ( (v95 & 1) != 0 && (v93 & 0x10) != 0 && (v95 & 0x1000) != 0 )
  {
    *((_BYTE *)this + 3060) = 1;
  }
LABEL_234:
  v96 = v178[0];
  v97 = *(_BYTE *)v178[0] ^ (*(_BYTE *)v178[0] ^ (4 * *((_BYTE *)this + 3048))) & 4;
  *(_BYTE *)v178[0] = v97;
  v98 = (*((_BYTE *)this + 3054) != 0 ? 8 : 0) | v97 & 0xF7;
  *(_BYTE *)v96 = v98;
  v99 = v98 ^ (v98 ^ (32 * (*((_DWORD *)this + 645) >> 4))) & 0x20;
  *(_BYTE *)v96 = v99;
  v100 = v99 ^ (v99 ^ (*((_BYTE *)this + 3055) << 6)) & 0x40;
  *(_BYTE *)v96 = v100;
  *((_DWORD *)v96 + 1) = *((_DWORD *)this + 637);
  v101 = *((_BYTE *)v96 + 1) ^ (*((_BYTE *)this + 3060) ^ *((_BYTE *)v96 + 1)) & 1;
  *((_BYTE *)v96 + 1) = v101;
  *((_DWORD *)v96 + 2) = *((_DWORD *)this + 712);
  v102 = v100 & 0xEF;
  v103 = *((_DWORD *)this + 772) >> 3;
  *(_BYTE *)v96 = v100 & 0xEF;
  v104 = v101 ^ (v101 ^ (32 * v103)) & 0x20;
  *((_BYTE *)v96 + 1) = v104;
  if ( v40 >= 0x5021 )
  {
    v102 = v100 ^ (v100 ^ (16 * *((_BYTE *)this + 3080))) & 0x10;
    *(_BYTE *)v96 = v102;
  }
  if ( *((_BYTE *)this + 209) )
  {
    goto LABEL_267;
  }
  if ( (v102 & 0x40) != 0 )
  {
    if ( v40 < 0x5005 && (*((_DWORD *)this + 492) || *((_DWORD *)this + 493)) )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      v105 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7850;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports device 0x%I64x is hybrid discrete device but it has VidPn source and target.",
        v105,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v106 = v104 ^ (v104 ^ (2 * *((_BYTE *)this + 3083))) & 2;
    *((_BYTE *)v96 + 1) = v106;
    goto LABEL_244;
  }
  v106 = v104;
  if ( (v104 & 1) != 0 )
  {
LABEL_244:
    if ( (v102 & 0x20) == 0 )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      v107 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 7864;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports device 0x%I64x as hybrid device but does not support cross adapter resource.",
        v107,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (v106 & 1) != 0 )
    {
      if ( (v102 & 0x40) != 0 )
      {
        WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
        v108 = *((_QWORD *)this + 27);
        WdLogGlobalForLineNumber = 7871;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reports both HybridIntegrated and HybridDiscrete caps 0x%I64x",
          v108,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      if ( !*((_DWORD *)this + 493) )
      {
        WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
        v109 = *((_QWORD *)this + 27);
        WdLogGlobalForLineNumber = 7879;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reports the HybridIntegrated cap, but the adapter has no outputs. 0x%I64x",
          v109,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
  }
  if ( *((_BYTE *)this + 3050) && (!*((_QWORD *)this + 101) || !*((_QWORD *)this + 102) || !*((_QWORD *)this + 103)) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7893;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportPerEngineTDR cap but does not fill in all of the required DDIs.",
      7893LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)this + 641) & 4) != 0 && !*((_QWORD *)this + 100) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7900;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportKernelModeCommandBuffer cap but does not fill in the pfnRenderKm DDI.",
      7900LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *((_BYTE *)this + 3053) && (!*((_QWORD *)this + 105) || !*((_QWORD *)this + 106)) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7908;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportRuntimePowerManagement cap but does not fill in the pfnSetPowerComponentFState or pfnPowerRu"
       "ntimeControlRequest DDI.",
      7908LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v40 < 0x300C && *((_QWORD *)this + 105) && *((_QWORD *)this + 106) )
  {
    *((_BYTE *)this + 3053) = 1;
  }
LABEL_267:
  *((_WORD *)this + 1565) = 0;
  *((_BYTE *)this + 3132) = 0;
  if ( !*((_BYTE *)this + 3052) )
  {
    goto LABEL_305;
  }
  if ( v40 < 0x300B )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7930;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportMultiPlaneOverlay cap but it is not compiled with expected header files.",
      7930LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v40 < 0x4000 )
  {
    *((_BYTE *)this + 3130) = 1;
    goto LABEL_287;
  }
  if ( v40 == 0x4000 )
  {
    *((_BYTE *)this + 3131) = 1;
    goto LABEL_287;
  }
  v110 = *((_DWORD *)this + 764);
  if ( !v110 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7943;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportMultiPlaneOverlay cap but doesn't report any overlay planes or panel fitter.",
      7943LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v110 <= 8 )
  {
    if ( v40 > 0x5000 )
    {
      *((_BYTE *)this + 3132) = 1;
    }
    goto LABEL_287;
  }
  v111 = *((_DWORD *)this + 712);
  if ( v111 < 8704 )
  {
    if ( v111 < 0x2000 || v110 != 10 )
    {
      WdLogSingleEntry0(2LL);
      v112 = 7966LL;
      goto LABEL_280;
    }
    *((_DWORD *)this + 764) = 8;
  }
  else if ( v110 > 0xA )
  {
    WdLogSingleEntry0(2LL);
    v112 = 7953LL;
LABEL_280:
    WdLogGlobalForLineNumber = v112;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports more than the supported number of overlay planes.",
      v112,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_287:
  v113 = *((_QWORD *)this + 109);
  if ( !v113 && !*((_QWORD *)this + 125) && !*((_QWORD *)this + 129) )
  {
    WdLogSingleEntry0(2LL);
    v114 = 7982LL;
LABEL_291:
    WdLogGlobalForLineNumber = v114;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportMultiPlaneOverlay cap but does not fill in all of the required DDIs.",
      v114,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v40 > 0x4002 && !*((_QWORD *)this + 113) && !*((_QWORD *)this + 124) && !*((_QWORD *)this + 128) )
  {
    WdLogSingleEntry0(2LL);
    v114 = 7994LL;
    goto LABEL_291;
  }
  if ( !*((_BYTE *)this + 3051) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 8004;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports SupportMultiPlaneOverlay cap but DirectFlip is not supported.",
      8004LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v113 )
  {
    v115 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v115, 1, 1);
  }
  if ( *((_QWORD *)this + 125) )
  {
    v116 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v116, 2, 1);
  }
  if ( *((_QWORD *)this + 129) )
  {
    v117 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v117, 3, 1);
  }
LABEL_305:
  *((_BYTE *)this + 3167) = 0;
  if ( *((_BYTE *)this + 209) )
  {
    goto LABEL_318;
  }
  v118 = 0;
  if ( v40 >= 0x700A && *((int *)this + 712) >= 8704 && (!*((_QWORD *)this + 83) || *((_QWORD *)this + 146)) )
  {
    *((_BYTE *)this + 3167) = 1;
    v118 = 1;
  }
  if ( *((int *)this + 712) < 8960 )
  {
LABEL_318:
    *((_DWORD *)this + 640) &= 0xFFFFFFE3;
  }
  else
  {
    v119 = *((_DWORD *)this + 640);
    v120 = (v119 >> 3) & 1;
    if ( ((v119 >> 2) & 1) < v120 || v120 < ((v119 >> 4) & 1) )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      v122 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 8054;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports support higher level of colorSpaceTransform but not lower levels on device 0x%I64x, returning 0x%I64x.",
        v122,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !v118 && (v119 & 4) != 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      v121 = *((_QWORD *)this + 27);
      WdLogGlobalForLineNumber = 8062;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ColorSpaceTransform is supported on the device 0x%I64x which does not have pfnSetTargetGamma, returning 0x%I64x.",
        v121,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 133LL) && !*((_BYTE *)this + 209) )
  {
    v123 = *((_DWORD *)this + 712) >= 0x2000;
    v124 = DXGGLOBAL::GetGlobal();
    v125 = DXGGLOBAL::DeferredInitialize(v124, v123);
    RenderCore = v125;
    if ( v125 < 0 )
    {
      WdLogSingleEntry1(2LL, v125);
      WdLogGlobalForLineNumber = 8089;
      v19 = L"DXGGLOBAL::DeferredInitialize failed (Status = 0x%I64x).";
      goto LABEL_21;
    }
  }
  DXGADAPTER::Config = 0;
  DXGADAPTER::ReadConfig(this, v96);
  DXGADAPTER::InitializeDriverWorkarounds(this);
  if ( *((_BYTE *)this + 209) )
  {
    **((_DWORD **)this + 390) = **((_DWORD **)this + 390) & 0xFFFDFFFF | v173 & 0x20000;
    **((_DWORD **)this + 390) = v173 & 0x18000 | **((_DWORD **)this + 390) & 0xFFFE7FFF;
    **((_DWORD **)this + 390) = **((_DWORD **)this + 390) & 0xFFEFFFFF | v173 & 0x100000;
    **((_DWORD **)this + 390) = v173 & 0xC0000 | **((_DWORD **)this + 390) & 0xFFF3FFFF;
    *((_BYTE *)this + 3133) = 0;
  }
  else if ( (*((_DWORD *)this + 111) & 0x10) != 0 && *((_BYTE *)this + 3183) )
  {
    *((_DWORD *)this + 645) |= 0x400u;
  }
  v127 = *((_DWORD *)this + 712);
  if ( v127 < 9216 )
  {
    goto LABEL_331;
  }
  v128 = *((_QWORD *)this + 167);
  if ( *((_QWORD *)this + 166) )
  {
    if ( v128 )
    {
      goto LABEL_332;
    }
LABEL_343:
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 8143;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver cannot support only one of DdiQueryDiagnosticTypesSupport and DdiControlDiagnosticReporting.",
      8143LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v128 )
  {
    goto LABEL_343;
  }
LABEL_331:
  *((_QWORD *)this + 166) = W32kStub_UserRemoveWindowedSwapChain;
  *((_QWORD *)this + 167) = DXGADAPTER::DefaultDdiControlDiagnosticReporting;
LABEL_332:
  if ( v127 >= 12800 && v40 >= 0x11001 )
  {
    memset(&v177, 0, 24);
    v177.Type = DXGKQAITYPE_POWERCOMPONENTINFO|0x20;
    *(_OWORD *)&v177.OutputDataSize = 0LL;
    v177.pOutputData = (char *)this + 5248;
    v177.OutputDataSize = 4;
    if ( (int)DXGADAPTER::DdiQueryAdapterInfo(this, &v177, v126) < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v130, v129, v126) + 24) = this;
      WdLogGlobalForLineNumber = 8158;
    }
  }
  v172 = 0;
  memset(&v179, 0, 24);
  v179.Type = DXGKQAITYPE_PHYSICALADAPTERCAPS|0x20;
  v179.pOutputData = &v172;
  *(_OWORD *)&v179.OutputDataSize = 0LL;
  v179.OutputDataSize = 4;
  v131 = DXGADAPTER::DdiQueryAdapterInfo(this, &v179, v126);
  v132 = *((_BYTE *)this + 3184) & 0xFD;
  if ( v131 >= 0 )
  {
    v132 |= 2 * (v172 & 1);
  }
  *((_BYTE *)this + 3184) = v132;
  result = DXGADAPTER::CheckMcdmDdiOverall(this);
  if ( (int)result >= 0 )
  {
    DXGADAPTER::InitializeDriverDiagnosticReporting(this);
    DXGADAPTER::QueryFeatureEnablement(this);
    if ( (*((_DWORD *)this + 644) & 0x800) != 0 )
    {
      if ( (*((_BYTE *)this + 5156) & 1) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 8198;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reports NativeGpuFence cap when NativeFence feature is disabled, returning failure",
          8198LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      v134 = (_DWORD *)((char *)this + 5192);
      v176.Type = DXGKQAITYPE_QUERYSEGMENT3|0x20;
      v176.pOutputData = (char *)this + 5192;
      v176.OutputDataSize = 56;
      v135 = DXGADAPTER::DdiQueryAdapterInfo(this, &v176, v133);
      RenderCore = v135;
      if ( v135 < 0 )
      {
        WdLogSingleEntry1(2LL, v135);
        WdLogGlobalForLineNumber = 8209;
        v19 = L"Failed to get DXGK_NATIVE_FENCE_CAPS. Status 0x%I64x";
        goto LABEL_21;
      }
      if ( *v134 > 0x38u )
      {
        WdLogSingleEntry2(2LL, (unsigned int)*v134, 56LL);
        v136 = (unsigned int)*v134;
        WdLogGlobalForLineNumber = 8217;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver specified native fence MonitoredValuePadding (%u) greater than maximum limit of %u bytes",
          v136,
          56LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)RenderCore;
      }
    }
    RenderCore = (int)ADAPTER_RENDER::CreateRenderCore(this, (struct ADAPTER_RENDER **)this + 405, v133);
    v138 = *((_QWORD *)this + 405);
    if ( (int)RenderCore < 0 )
    {
      if ( v138 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8229;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pRenderCore == NULL", 8229LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, RenderCore);
      WdLogGlobalForLineNumber = 8232;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_RENDER on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        RenderCore,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    if ( v138 )
    {
      if ( v175 )
      {
        WdLogSingleEntry0(2LL);
        v33 = L"Render capable adapter should NOT be sessionized!";
        v91 = 8248LL;
        WdLogGlobalForLineNumber = 8248;
        v165 = 0LL;
        goto LABEL_212;
      }
      if ( !(*((_BYTE *)this + 3088) & 4 | ((*((_DWORD *)this + 772) & 8) != 0)) )
      {
        *((_BYTE *)this + 3184) |= 1u;
      }
    }
    v139 = (char *)this + 3232;
    DisplayCore = ADAPTER_DISPLAY::CreateDisplayCore(this, (struct ADAPTER_DISPLAY **)this + 404, v137);
    RenderCore = DisplayCore;
    if ( DisplayCore < 0 )
    {
      if ( *(_QWORD *)v139 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8263;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pDisplayCore == NULL", 8263LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, RenderCore);
      WdLogGlobalForLineNumber = 8266;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_DISPLAY on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        RenderCore,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    if ( !*((_QWORD *)this + 405) && !*(_QWORD *)v139 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      WdLogGlobalForLineNumber = 8279;
      v33 = L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).";
      v165 = -1073741735LL;
      v163 = (__int64)this;
      goto LABEL_41;
    }
    if ( (*((_DWORD *)this + 772) & 0x200) != 0 )
    {
      v141 = *(_QWORD *)v139 == 0LL;
      if ( *(_QWORD *)v139 )
      {
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 8288;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"TestOnly cannot be used with display adapters. Status=0x%.8x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    else
    {
      v141 = *(_QWORD *)v139 == 0LL;
    }
    v142 = !v141 | *(_BYTE *)v96 & 0xFE;
    *(_BYTE *)v96 = v142;
    v143 = (*((_QWORD *)this + 405) != 0LL ? 2 : 0) | v142 & 0xFD;
    *(_BYTE *)v96 = v143;
    if ( *(_QWORD *)v139 )
    {
      v144 = *(_DWORD *)(*(_QWORD *)v139 + 24LL);
    }
    else
    {
      LOBYTE(v144) = 0;
    }
    v145 = ((_BYTE)v144 << 7) | v143 & 0x7F;
    *(_BYTE *)v96 = v145;
    if ( (v145 & 1) != 0 )
    {
      *((_BYTE *)v96 + 1) = (DXGADAPTER::DriverSupportSetTimingsFromVidPn(this) != 0 ? 4 : 0) | *((_BYTE *)v96 + 1) & 0xFB;
    }
    else
    {
      *((_BYTE *)v96 + 1) &= ~4u;
    }
    if ( !*((_QWORD *)this + 405) )
    {
      *((_DWORD *)this + 641) |= 1u;
    }
    if ( DXGADAPTER::IsDxgmms2(this)
      && (*((_BYTE *)this + 444) & 0xC) == 0
      && v146
      && v40 >= 0x5008
      && (!*((_QWORD *)this + 114) || !*((_QWORD *)this + 126)) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 8329;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver is compiled against DXGKDDI_INTERFACE_VERSION_WDDM2_0_M2_2_1 or greater, but does not fill in the pfnCali"
         "brateGpuClock or pfnSetStablePowerState DDI.",
        8329LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( *((_BYTE *)this + 3128) && DXGADAPTER::IsFullWDDMAdapter(this) && *((int *)this + 712) >= 4608 )
    {
      if ( !*((_BYTE *)this + 3051) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 8344;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 full adapter features.",
          8344LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    else if ( !*((_BYTE *)this + 3051) )
    {
      goto LABEL_393;
    }
    if ( *((_BYTE *)this + 209) )
    {
      goto LABEL_394;
    }
    v147 = *((_QWORD *)this + 405);
    if ( !v147
      || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v147 + 760) + 8LL) + 664LL))(*(_QWORD *)(v147 + 768)) )
    {
      *(_WORD *)((char *)this + 3051) = 0;
    }
LABEL_393:
    if ( !*((_BYTE *)this + 209) )
    {
LABEL_395:
      IsBddFallbackDriver = DXGADAPTER::IsBddFallbackDriver(this);
      v151 = *((_DWORD *)this + 111);
      *((_DWORD *)this + 50) = IsBddFallbackDriver ? 3 : 1;
      if ( (v151 & 0x10) != 0 && !*((_QWORD *)this + 404) )
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v178);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v178);
        if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) )
        {
          WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
          WdLogGlobalForLineNumber = 8394;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).",
            (__int64)this,
            -1073741735LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)this + 3);
          *((_QWORD *)this + 4) = -1LL;
          v152 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::SetWarpAdapter(v152, this);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v178);
      }
      if ( *((_BYTE *)this + 209)
        || (v153 = DXGADAPTER::InitializePowerManagement(this, v149, v150), RenderCore = v153, v153 >= 0) )
      {
        if ( *((_BYTE *)this + 3128)
          && *((int *)this + 712) >= 4864
          && DXGADAPTER::IsFullWDDMAdapter(this)
          && (*((_BYTE *)this + 444) & 0x24) == 0
          && (*((_DWORD *)this + 643) & 0x10) == 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 8425;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"WDDM 1.3 driver must support independent flip.",
            8425LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)this, v153);
        WdLogGlobalForLineNumber = 8412;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize power management for the adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)this,
          RenderCore,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)this + 111) & 0x10) != 0 )
      {
        *((_BYTE *)this + 3170) = 1;
      }
      if ( v40 >= 0xA008 )
      {
        *((_BYTE *)this + 3170) = 1;
      }
      v154 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v154 )
      {
        *v154 = 0LL;
        v154[1] = 0LL;
        *((_QWORD *)v154 + 4) = 0LL;
      }
      else
      {
        v154 = 0LL;
      }
      *((_QWORD *)this + 635) = v154;
      if ( !v154 )
      {
        WdLogSingleEntry0(2LL);
        v27 = L"Failed to allocate MockDriverState object";
        v26 = 8463LL;
        WdLogGlobalForLineNumber = 8463;
        v164 = 0LL;
        goto LABEL_32;
      }
      LocallyUniqueId = MOCKDRIVERSTATE::Initialize((MOCKDRIVERSTATE *)v154, this);
      if ( LocallyUniqueId < 0 )
      {
        WdLogSingleEntry0(2LL);
        v11 = L"Failed to initialize MockDriverState object";
        v12 = 8470LL;
        v13 = 0x40000LL;
        goto LABEL_13;
      }
      *((_BYTE *)this + 5088) = 0;
      LocallyUniqueId = DXGADAPTER::InitializeVSyncPhaseState(this);
      if ( LocallyUniqueId < 0 )
      {
        WdLogSingleEntry0(6LL);
        v11 = L"Failed to allocate VSync Phase Timer state";
        v12 = 8483LL;
        goto LABEL_12;
      }
      if ( DXGADAPTER::InitializeCABCStateV2(v155) < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 8498;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize CABC State",
          8498LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v156 = *((_QWORD *)this + 405);
      if ( v156 && !*((_BYTE *)this + 209) )
      {
        v157 = *(_QWORD *)(v156 + 736);
        v158 = DXGGLOBAL::GetGlobal();
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v157 + 8) + 936LL))(
          *(_QWORD *)(v156 + 744),
          (__int64)v158 + 1344);
      }
      if ( (*((_DWORD *)this + 111) & 1) != 0 )
      {
        *((_QWORD *)DXGGLOBAL::GetGlobal() + 128) = *(_QWORD *)((char *)this + 412);
      }
      if ( (int)RenderCore < 0 )
      {
        return (unsigned int)RenderCore;
      }
      if ( v53 > 1 )
      {
        v159 = *((_DWORD *)this + 105);
        if ( v159 == 4318 )
        {
          v160 = DXGGLOBAL::GetGlobal();
          v161 = 7;
LABEL_436:
          DXGGLOBAL::RecordFeatureUsage((__int64)v160, v161, 1);
          goto LABEL_437;
        }
        if ( v159 == 4098 )
        {
          v160 = DXGGLOBAL::GetGlobal();
          v161 = 8;
          goto LABEL_436;
        }
      }
LABEL_437:
      v162 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::RecordFeatureUsageWddmVersion(v162, this);
      return (unsigned int)RenderCore;
    }
LABEL_394:
    *((_QWORD *)this + 114) = 0LL;
    goto LABEL_395;
  }
  return result;
}
