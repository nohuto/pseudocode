/*
 * XREFs of ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?PresentMultiPlaneOverlay@DXGCONTEXT@@QEAAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetAllocationsForAllPlanes@ADAPTER_DISPLAY@@QEAAXIPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetDDIEnabledPlanes@ADAPTER_DISPLAY@@QEAAXIPEAE@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsHdrEnabled@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 *     ?UpdateDisplayStateForFullWDDMDevice@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVDXGALLOCATIONREFERENCE@@PEAW4_D3DDDIFORMAT@@HI@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_3154629947__private_IsEnabledDeviceUsageNoInline
 *     Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck
 *     InverseXformMPORect3
 *     McTemplateK0qqqpqddddddddddddqqqqqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 __fastcall DXGCONTEXT::PresentMultiPlaneOverlay3(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGCONTEXT **a4)
{
  __int64 v5; // rcx
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v6; // r13
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned int v12; // r12d
  UINT PresentPlaneCount; // eax
  __int64 result; // rax
  __int64 VidPnSourceId; // rsi
  int v16; // eax
  unsigned int v17; // ebx
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY_FLAGS::$0C0DBF3D833AEF0C1CBA798B5E28D5B2::$8C6F21D9FE8836A187EDBDD85607E321 Value; // eax
  __int64 v19; // rbx
  D3DKMT_MULTIPLANE_OVERLAY3 *v20; // r14
  D3DKMT_HANDLE v21; // esi
  unsigned int v22; // eax
  __int64 v23; // r8
  unsigned int v24; // ecx
  int v25; // ecx
  _EX_RUNDOWN_REF *v26; // rdx
  _EX_RUNDOWN_REF *v27; // rbx
  D3DKMT_HANDLE *pAllocationList; // rax
  int v29; // ecx
  unsigned int v30; // r15d
  __int64 v31; // rsi
  __int64 v32; // rax
  bool v33; // cf
  SIZE_T v34; // rax
  _QWORD *v35; // rax
  struct DXGALLOCATIONREFERENCE *v36; // rbx
  _QWORD *v37; // r14
  unsigned int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 v41; // r15
  __int64 v42; // rcx
  int v43; // r12d
  __int64 v44; // rax
  __int64 v45; // rcx
  ADAPTER_RENDER *v46; // rcx
  unsigned __int8 IsMultiPlaneOverlaySupported; // al
  __int64 v48; // rdx
  bool v49; // si
  unsigned __int64 *v50; // rcx
  unsigned __int64 *v51; // rcx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  const wchar_t *v53; // r9
  D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *pPostComposition; // rdx
  __int64 v55; // r8
  int v56; // r9d
  signed int left; // ebx
  int right; // ecx
  int v59; // eax
  int top; // r10d
  int bottom; // r11d
  unsigned int v62; // r11d
  unsigned int v63; // r10d
  unsigned int v64; // edx
  __int64 v65; // rax
  unsigned __int8 v66; // bl
  unsigned __int8 v67; // r14
  unsigned int v68; // esi
  __int64 v69; // rcx
  __int64 v70; // rax
  UINT v71; // eax
  unsigned int v72; // edx
  _EX_RUNDOWN_REF *v73; // r12
  __int64 Count_low; // rbx
  __int64 v75; // r15
  int Ptr_high; // eax
  _EX_RUNDOWN_REF *v77; // rsi
  struct DXGALLOCATIONREFERENCE *v78; // r9
  UINT v79; // eax
  D3DKMT_MULTIPLANE_OVERLAY3 *v80; // rax
  __int64 v81; // r14
  __int64 v82; // r13
  _EX_RUNDOWN_REF **v83; // r15
  __int64 v84; // rsi
  unsigned int v85; // ebx
  unsigned int v86; // eax
  __int64 v87; // r8
  unsigned int v88; // ecx
  int v89; // ecx
  _EX_RUNDOWN_REF *v90; // rdx
  bool v91; // cc
  unsigned int v92; // ecx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r10
  __int64 v96; // r9
  int v97; // eax
  int v98; // eax
  int v99; // eax
  __int64 v100; // rsi
  ULONG_PTR Count; // rbx
  int v102; // r12d
  int v103; // r13d
  int v104; // r14d
  int v105; // r15d
  signed int v106; // r11d
  signed int v107; // r9d
  int v108; // r10d
  int v109; // esi
  int v110; // eax
  int v111; // ecx
  int v112; // edx
  int v113; // eax
  int v114; // eax
  int v115; // eax
  unsigned int v116; // esi
  char v117; // r11
  unsigned int v118; // r10d
  __int64 v119; // rdx
  int v120; // r9d
  _DWORD *v121; // rdx
  int v122; // r11d
  int v123; // eax
  int v124; // ecx
  signed int v125; // edx
  int v126; // r9d
  signed int v127; // r10d
  int v128; // esi
  int v129; // edx
  int v130; // ecx
  unsigned int v131; // edx
  unsigned int v132; // edx
  int v133; // ecx
  int v134; // eax
  ULONG_PTR v135; // rax
  _EX_RUNDOWN_REF *v136; // r14
  struct DXGALLOCATIONREFERENCE *v137; // rbx
  _EX_RUNDOWN_REF *v138; // rcx
  unsigned __int8 v139; // r14
  int v140; // edx
  unsigned int *v141; // rbx
  _EX_RUNDOWN_REF *v142; // r9
  D3DDDI_HDR_METADATA_TYPE HDRMetaDataType; // r14d
  unsigned int v144; // esi
  unsigned int v145; // r15d
  unsigned int v146; // r12d
  int v147; // edx
  unsigned int v148; // r13d
  __int64 v149; // rax
  __int64 v150; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v151; // r12
  ULONG_PTR v152; // rax
  _DWORD *v153; // r9
  int v154; // ebx
  __int64 v155; // rcx
  _EX_RUNDOWN_REF *v156; // r14
  D3DDDI_FLIPINTERVAL_TYPE v157; // esi
  __int64 v158; // rdx
  int v159; // ecx
  struct VIDSCH_SUBMIT_DATA_BASE *v160; // rbx
  int v161; // ecx
  int v162; // eax
  int v163; // ecx
  int v164; // eax
  int v165; // ecx
  int v166; // eax
  int v167; // ecx
  int v168; // eax
  int v169; // ecx
  UINT Duration; // eax
  int hAdapter; // eax
  unsigned __int8 IsHdrEnabled; // al
  int v173; // edx
  int v174; // ecx
  unsigned int v175; // edx
  unsigned int v176; // edx
  _OWORD *pHDRMetaData; // rax
  _OWORD *v178; // rax
  __int64 v179; // rdx
  __int64 v180; // rcx
  int v181; // eax
  COREDEVICEACCESS *v182; // rsi
  int v183; // eax
  unsigned int v184; // esi
  const char *v185; // rdx
  int v186; // eax
  unsigned int v187; // esi
  int v188; // eax
  _QWORD *v189; // rsi
  int v190; // r14d
  unsigned int v191; // r9d
  unsigned int v192; // r8d
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // rax
  D3DKMT_MULTIPLANE_OVERLAY3 *v194; // rbx
  D3DKMT_HANDLE *pContextList; // rax
  D3DKMT_HANDLE v196; // ecx
  const RECT *pDirtyRects; // rcx
  struct _DXGKARG_PRESENT *v198; // [rsp+20h] [rbp-130h]
  __int64 v199; // [rsp+30h] [rbp-120h]
  __int64 v200; // [rsp+38h] [rbp-118h]
  __int64 v201; // [rsp+40h] [rbp-110h]
  int v202; // [rsp+B0h] [rbp-A0h]
  char v203; // [rsp+B8h] [rbp-98h]
  unsigned __int8 v204; // [rsp+D0h] [rbp-80h]
  bool v205; // [rsp+D1h] [rbp-7Fh]
  unsigned __int8 v206; // [rsp+D2h] [rbp-7Eh]
  unsigned __int8 v207; // [rsp+D3h] [rbp-7Dh]
  char v208; // [rsp+D4h] [rbp-7Ch]
  UINT v209; // [rsp+D8h] [rbp-78h]
  char v210; // [rsp+DCh] [rbp-74h]
  _EX_RUNDOWN_REF *v211; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v212; // [rsp+E8h] [rbp-68h]
  int v213; // [rsp+ECh] [rbp-64h]
  int v214; // [rsp+F0h] [rbp-60h]
  int v215; // [rsp+F4h] [rbp-5Ch]
  int v216; // [rsp+F8h] [rbp-58h]
  _EX_RUNDOWN_REF *v217; // [rsp+100h] [rbp-50h] BYREF
  unsigned int v218; // [rsp+108h] [rbp-48h]
  signed int v219; // [rsp+10Ch] [rbp-44h]
  signed int v220; // [rsp+110h] [rbp-40h]
  unsigned int v221; // [rsp+114h] [rbp-3Ch]
  unsigned int v222; // [rsp+118h] [rbp-38h]
  int v223; // [rsp+11Ch] [rbp-34h]
  int v224; // [rsp+120h] [rbp-30h]
  __int64 v225; // [rsp+128h] [rbp-28h]
  _EX_RUNDOWN_REF *v226; // [rsp+130h] [rbp-20h] BYREF
  int v227; // [rsp+138h] [rbp-18h]
  struct VIDSCH_SUBMIT_DATA_BASE *v228[2]; // [rsp+140h] [rbp-10h] BYREF
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v229; // [rsp+150h] [rbp+0h]
  COREDEVICEACCESS *v230; // [rsp+158h] [rbp+8h]
  PULONG_PTR PushLock[2]; // [rsp+160h] [rbp+10h] BYREF
  __int64 v232; // [rsp+170h] [rbp+20h]
  __int64 v233; // [rsp+178h] [rbp+28h]
  __int64 v234; // [rsp+180h] [rbp+30h]
  signed int Width; // [rsp+188h] [rbp+38h]
  signed int Height; // [rsp+18Ch] [rbp+3Ch]
  int v237; // [rsp+190h] [rbp+40h]
  _EX_RUNDOWN_REF *v238; // [rsp+198h] [rbp+48h] BYREF
  unsigned __int64 v239; // [rsp+1A0h] [rbp+50h]
  __int64 v240; // [rsp+1A8h] [rbp+58h]
  struct DXGCONTEXT **v241; // [rsp+1B0h] [rbp+60h]
  struct _DXGKARG_DESCRIBEALLOCATION v242; // [rsp+1B8h] [rbp+68h] BYREF
  struct DXGALLOCATIONREFERENCE *i; // [rsp+1E8h] [rbp+98h] BYREF
  _BYTE v244[32]; // [rsp+1F0h] [rbp+A0h] BYREF
  unsigned int v245; // [rsp+210h] [rbp+C0h]
  struct _DXGKARG_PRESENT v246; // [rsp+220h] [rbp+D0h] BYREF
  struct _D3DKMT_PRESENT v247; // [rsp+2D0h] [rbp+180h] BYREF
  enum _D3DDDIFORMAT v248[4]; // [rsp+8B0h] [rbp+760h] BYREF
  __int128 v249; // [rsp+8C0h] [rbp+770h]
  __int64 v250; // [rsp+8D0h] [rbp+780h]
  unsigned __int8 v251[16]; // [rsp+8D8h] [rbp+788h] BYREF

  v241 = a4;
  v5 = *((_QWORD *)this + 2);
  v230 = a3;
  v6 = a2;
  v229 = a2;
  v7 = *(_QWORD *)(v5 + 16);
  v8 = *(_DWORD *)(*(_QWORD *)(v5 + 1896) + 444LL) & 0x100;
  v237 = v8;
  v9 = *(_QWORD *)(v7 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v9 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v9 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3260;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3260LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *((_QWORD *)this + 2);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL);
  if ( (v11 || !v8) && *(_QWORD *)(v10 + 1896) != v11 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3261;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(!GetRenderAdapter() && IsIndirectDisplayDevice) || (GetDisplayAdapter() == GetRenderAdapter())",
      3261LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_BYTE *)this + 439) = 1;
  if ( v8 )
  {
    v12 = 1;
  }
  else
  {
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3056LL);
  }
  PresentPlaneCount = v6->PresentPlaneCount;
  v218 = v12;
  if ( PresentPlaneCount > v12 )
  {
    WdLogSingleEntry3(3LL, PresentPlaneCount, v12, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3278;
    return result;
  }
  VidPnSourceId = v6->VidPnSourceId;
  v212 = v6->VidPnSourceId;
  if ( !v8 )
  {
    v16 = DXGCONTEXT::CheckDevicePresentSettings(this, 1, 0, 1, VidPnSourceId);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry3(3LL, v16, (__int64)this, (unsigned int)VidPnSourceId);
      result = v17;
      WdLogGlobalForLineNumber = 3297;
      return result;
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 4 * VidPnSourceId + 1240) & 0x200) == 0 )
    {
      WdLogSingleEntry3(3LL, -1071775719LL, (__int64)this, (unsigned int)VidPnSourceId);
      result = 3223191577LL;
      WdLogGlobalForLineNumber = 3306;
      return result;
    }
  }
  Value = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY_FLAGS::$0C0DBF3D833AEF0C1CBA798B5E28D5B2::$8C6F21D9FE8836A187EDBDD85607E321)v6->Flags.Value;
  if ( (*(_BYTE *)&Value & 3) == 0 )
  {
    goto LABEL_45;
  }
  if ( v6->PresentPlaneCount > 1 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 3321;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkPresentMultiPlaneOverlay doesn't support Stereo on more than 1 plane. Context 0x%I64x, Returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (v6->Flags.Value & 3) == 3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3328;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"FlipStereoTemporaryMono and FlipStereo cannot be set together. STATUS_INVALID_PARAMETER",
      3328LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*(_BYTE *)&Value & 6) == 6 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3334;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"FlipStereoTemporaryMono cannot be used with FlipStereoPreferRight. STATUS_INVALID_PARAMETER",
      3334LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  v20 = *v6->ppPresentPlanes;
  v21 = *v20->pAllocationList;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 248));
  v22 = (v21 >> 6) & 0xFFFFFF;
  if ( v22 >= *(_DWORD *)(v19 + 296) )
  {
    goto LABEL_32;
  }
  v23 = *(_QWORD *)(v19 + 280);
  v24 = *(_DWORD *)(v23 + 16LL * v22 + 8);
  if ( v21 >> 30 != ((v24 >> 5) & 3) )
  {
    goto LABEL_32;
  }
  if ( (v24 & 0x2000) != 0 )
  {
    goto LABEL_32;
  }
  v25 = v24 & 0x1F;
  if ( !v25 )
  {
    goto LABEL_32;
  }
  if ( v25 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_32:
    v26 = 0LL;
    goto LABEL_33;
  }
  v26 = *(_EX_RUNDOWN_REF **)(v23 + 16LL * v22);
LABEL_33:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v226, v26);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 248), 0);
  KeLeaveCriticalRegion();
  v27 = v226;
  v211 = v226;
  v226 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v226);
  if ( !v27 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, *v20->pAllocationList);
    pAllocationList = v20->pAllocationList;
    WdLogGlobalForLineNumber = 3345;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: Invalid allocation handle for plane 0 specified: 0x%I64x",
      -1073741811LL,
      (__int64)this,
      *pAllocationList,
      0LL,
      0LL);
LABEL_35:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v211);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v27[6].Count + 4) & 0x1000) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3352;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"FlipStereoTemporaryMono and FlipStereo can only be used with stereo primary allocations. STATUS_INVALID_PARAMETER",
      3352LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  v29 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                      v6->VidPnSourceId)
        + 10);
  if ( (v29 & 0x10) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3359;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Stereo flag is set but the current display mode does not support stereo. STATUS_GRAPHICS_PRESENT_MODE_CHANGED",
      3359LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_43:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v211);
    return 3223191557LL;
  }
  if ( (v6->Flags.Value & 2) != 0 && (v29 & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3365;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"FlipStereoTemporaryMono flag is set but the current display mode does not support it. STATUS_GRAPHICS_PRESENT_MODE_CHANGED",
      3365LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_43;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v211);
LABEL_45:
  i = 0LL;
  v30 = v6->ContextCount * v12;
  v245 = 0;
  if ( v30 <= 4 )
  {
    v36 = (struct DXGALLOCATIONREFERENCE *)v244;
    v38 = 0;
    for ( i = (struct DXGALLOCATIONREFERENCE *)v244; v38 < v30; v36 = i )
    {
      v39 = v38++;
      *((_QWORD *)v36 + v39) = 0LL;
    }
  }
  else
  {
    v31 = v30;
    v11 = 0xFFFFFFFFFFFFFFFFuLL % v30;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v30 < 8 )
    {
LABEL_59:
      WdLogSingleEntry0(6LL, v11);
      WdLogGlobalForLineNumber = 3377;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for MPO allocation references",
        3377LL,
        0LL,
        0LL,
        0LL,
        0LL);
      PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
      return 3221225495LL;
    }
    v32 = 8LL * v30;
    if ( !is_mul_ok(v30, 8uLL) )
    {
      v32 = -1LL;
    }
    v33 = __CFADD__(v32, 8LL);
    v34 = v32 + 8;
    if ( v33 )
    {
      v34 = -1LL;
    }
    v35 = operator new[](v34, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v35 )
    {
      v36 = (struct DXGALLOCATIONREFERENCE *)(v35 + 1);
      *v35 = v30;
      v37 = v35 + 1;
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(v37++);
        --v31;
      }
      while ( v31 );
      i = v36;
    }
    else
    {
      v36 = 0LL;
      i = 0LL;
    }
  }
  v245 = v30;
  if ( !v36 )
  {
    goto LABEL_59;
  }
  v40 = *((_QWORD *)this + 2);
  v41 = v212;
  v228[0] = (struct VIDSCH_SUBMIT_DATA_BASE *)v212;
  v42 = *(_QWORD *)(v40 + 1896);
  if ( v42 == *(_QWORD *)(*(_QWORD *)(v40 + 16) + 16LL) )
  {
    ADAPTER_DISPLAY::GetAllocationsForAllPlanes(*(ADAPTER_DISPLAY **)(v42 + 3232), v212, v36, v12);
  }
  else
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)PushLock,
      (struct _KTHREAD **)(v40 + 304));
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE(
      (DXGALLOCATIONREFERENCE *)&v217,
      *(_EX_RUNDOWN_REF **)(v40 + 8 * v41 + 1048));
    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v36, &v217);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v217);
    if ( (_DWORD)v232 == 1 )
    {
      v50 = PushLock[1];
      v43 = 0;
      LODWORD(v232) = 0;
      _InterlockedDecrement((volatile signed __int32 *)PushLock[1] + 4);
      ExReleasePushLockSharedEx(v50, 0);
      KeLeaveCriticalRegion();
      goto LABEL_63;
    }
    if ( (_DWORD)v232 == 2 )
    {
      v51 = PushLock[1];
      v43 = 0;
      LODWORD(v232) = 0;
      PushLock[1][1] = 0LL;
      ExReleasePushLockExclusiveEx(v51, 0);
      KeLeaveCriticalRegion();
      goto LABEL_63;
    }
  }
  v43 = 0;
LABEL_63:
  v44 = *((_QWORD *)this + 2);
  v240 = *(_QWORD *)i;
  ADAPTER_DISPLAY::GetDDIEnabledPlanes(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v44 + 1896) + 3232LL), v41, v251);
  v45 = *((_QWORD *)this + 2);
  *(_OWORD *)v248 = 0LL;
  v250 = 0LL;
  v46 = *(ADAPTER_RENDER **)(v45 + 16);
  v249 = 0LL;
  IsMultiPlaneOverlaySupported = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v46);
  v48 = *((_QWORD *)this + 2);
  v49 = !IsMultiPlaneOverlaySupported || *(_QWORD *)(v48 + 1896) != *(_QWORD *)(*(_QWORD *)(v48 + 16) + 16LL);
  v205 = v49;
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v48 + 1896) + 3232LL), v41);
  if ( !DisplayModeInfo )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v41);
    v201 = 0LL;
    v53 = L"ret = 0x%I64x Context 0x%I64x Failed to obtain display mode, VidPnSourceId 0x%I64x";
    v200 = 0LL;
    WdLogGlobalForLineNumber = 3406;
LABEL_73:
    v199 = v41;
LABEL_74:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v53, -1073741811LL, (__int64)this, v199, v200, v201);
    goto LABEL_351;
  }
  pPostComposition = v6->pPostComposition;
  v55 = *(unsigned int *)DisplayModeInfo;
  v56 = *((_DWORD *)DisplayModeInfo + 1);
  v208 = 0;
  v222 = 0;
  v221 = 0;
  if ( pPostComposition )
  {
    if ( pPostComposition->Flags.Value )
    {
      WdLogSingleEntry3(3LL, (__int64)this, pPostComposition->Flags.Value, -1073741811LL);
      WdLogGlobalForLineNumber = 3421;
      goto LABEL_351;
    }
    if ( pPostComposition->Rotation != D3DDDI_ROTATION_IDENTITY )
    {
      WdLogSingleEntry3(3LL, (__int64)this, pPostComposition->Rotation, -1073741811LL);
      WdLogGlobalForLineNumber = 3427;
      goto LABEL_351;
    }
    left = pPostComposition->SrcRect.left;
    v219 = left;
    if ( left >= pPostComposition->SrcRect.right || pPostComposition->SrcRect.top >= pPostComposition->SrcRect.bottom )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3433;
      goto LABEL_351;
    }
    right = pPostComposition->DstRect.right;
    v59 = pPostComposition->DstRect.left;
    if ( v59 >= right || (top = pPostComposition->DstRect.top, bottom = pPostComposition->DstRect.bottom, top >= bottom) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3439;
      goto LABEL_351;
    }
    if ( v59 < 0 || (int)v55 < right || top < 0 || v56 < bottom )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3445;
      goto LABEL_351;
    }
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3161LL) || v49 )
    {
      WdLogSingleEntry2(3LL, -1073741811LL, (__int64)this);
      WdLogGlobalForLineNumber = 3456;
      goto LABEL_351;
    }
    v62 = pPostComposition->SrcRect.top;
    v63 = pPostComposition->SrcRect.right;
    v64 = pPostComposition->SrcRect.bottom;
    v214 = v64;
    v220 = v62;
    v213 = v63;
    if ( left || v63 != (_DWORD)v55 || v62 || v64 != v56 )
    {
      v208 = 1;
      v222 = v63 - left;
      v221 = v64 - v62;
    }
  }
  else
  {
    v219 = 0;
    v220 = 0;
    v213 = v55;
    v214 = v56;
    if ( v49 )
    {
      v79 = v6->PresentPlaneCount;
      if ( v79 != 1 )
      {
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v79);
        v53 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and 0x%I64x planes are specified";
        v201 = 0LL;
        v200 = 0LL;
        v199 = v6->PresentPlaneCount;
        WdLogGlobalForLineNumber = 3490;
        goto LABEL_74;
      }
      v80 = *v6->ppPresentPlanes;
      if ( v80->LayerIndex || (v80->InputFlags.Value & 1) == 0 )
      {
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, 1LL);
        v53 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and plane 0 is not enabled";
        v201 = 0LL;
        v200 = 0LL;
        v199 = v6->PresentPlaneCount;
        WdLogGlobalForLineNumber = 3499;
        goto LABEL_74;
      }
    }
  }
  v65 = *((_QWORD *)this + 2);
  v66 = 0;
  v67 = 0;
  v223 = 0;
  v206 = 0;
  v68 = 0;
  v207 = 0;
  v69 = *(_QWORD *)(v65 + 16);
  LOBYTE(v43) = 0;
  v204 = 0;
  v216 = -1;
  v215 = v43;
  v70 = *(_QWORD *)(v69 + 16);
  v224 = 0;
  if ( *(int *)(v70 + 3116) >= 3000 || (v210 = 0, *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896)) )
  {
    v210 = 1;
  }
  v71 = 0;
  v209 = 0;
  if ( v6->PresentPlaneCount )
  {
    while ( 1 )
    {
      v72 = v218;
      v73 = (_EX_RUNDOWN_REF *)v6->ppPresentPlanes[v71];
      v211 = v73;
      Count_low = LODWORD(v73->Count);
      v227 = Count_low;
      v75 = (unsigned int)Count_low;
      v225 = Count_low;
      if ( (unsigned int)Count_low >= v218 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)Count_low, -1073741811LL);
        WdLogGlobalForLineNumber = 3521;
        goto LABEL_351;
      }
      _mm_lfence();
      LODWORD(v226) = 1 << Count_low;
      if ( ((1 << Count_low) & v68) != 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)Count_low, -1073741811LL);
        WdLogGlobalForLineNumber = 3528;
        goto LABEL_351;
      }
      Ptr_high = HIDWORD(v73->Ptr);
      v77 = (_EX_RUNDOWN_REF *)(8 * Count_low);
      v217 = (_EX_RUNDOWN_REF *)(8 * Count_low);
      if ( (Ptr_high & 1) != 0 )
      {
        v78 = i;
        if ( *(_QWORD *)((char *)i + (_QWORD)v77) || v251[Count_low] )
        {
          ++v206;
        }
        else
        {
          ++v207;
        }
        v81 = 0LL;
        if ( LODWORD(v73[2].Count) )
        {
          while ( 1 )
          {
            v234 = (unsigned int)v81;
            v82 = (unsigned int)Count_low + v72 * (_DWORD)v81;
            v83 = (_EX_RUNDOWN_REF **)((char *)v78 + 8 * v82);
            v84 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
            v85 = *(_DWORD *)(v73[3].Count + 4 * v81);
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v84 + 248));
            v86 = (v85 >> 6) & 0xFFFFFF;
            if ( v86 < *(_DWORD *)(v84 + 296) )
            {
              v87 = *(_QWORD *)(v84 + 280);
              v88 = *(_DWORD *)(v87 + 16LL * v86 + 8);
              if ( v85 >> 30 == ((v88 >> 5) & 3) && (v88 & 0x2000) == 0 )
              {
                v89 = v88 & 0x1F;
                if ( v89 )
                {
                  if ( v89 == 5 )
                  {
                    v90 = *(_EX_RUNDOWN_REF **)(v87 + 16LL * v86);
                    goto LABEL_125;
                  }
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 318;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Handle type mismatch",
                    318LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
            }
            v90 = 0LL;
LABEL_125:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v238, v90);
            _InterlockedDecrement((volatile signed __int32 *)(v84 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v84 + 248), 0);
            KeLeaveCriticalRegion();
            if ( *v83 )
            {
              ExReleaseRundownProtection(*v83 + 11);
            }
            *v83 = v238;
            v238 = 0LL;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v238);
            v78 = i;
            v55 = *((_QWORD *)i + v82);
            if ( !v55 )
            {
              WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, *(unsigned int *)(v211[3].Count + 4 * v234));
              WdLogGlobalForLineNumber = 3558;
              goto LABEL_351;
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                           + 16LL) )
            {
              WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v55, -1073741811LL);
              WdLogGlobalForLineNumber = 3567;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                *((_QWORD *)this + 2),
                *((_QWORD *)i + v82),
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_351;
            }
            v73 = v211;
            v81 = (unsigned int)(v81 + 1);
            LODWORD(Count_low) = v227;
            v72 = v218;
            if ( (unsigned int)v81 >= LODWORD(v211[2].Count) )
            {
              v75 = v225;
              v6 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v229;
              v77 = v217;
              break;
            }
          }
        }
        v91 = dword_1401691DC <= 0;
        if ( dword_1401691DC < 0 )
        {
          _InterlockedCompareExchange(
            &dword_1401691DC,
            Feature_3154629947__private_IsEnabledDeviceUsageNoInline() != 0,
            -1);
          v91 = dword_1401691DC <= 0;
          v78 = i;
        }
        if ( !v91 && !*(_QWORD *)((char *)v78 + (_QWORD)v77) )
        {
          WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v75);
          WdLogGlobalForLineNumber = 3583;
LABEL_351:
          PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
          return 3221225485LL;
        }
        _mm_lfence();
        v92 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL) + 4LL);
        if ( (v92 & 0x2000) != 0 )
        {
          if ( (v92 & 0x20) == 0 )
          {
            _mm_lfence();
            v93 = *((_QWORD *)this + 2);
            v94 = (v92 >> 6) & 0xF;
            v95 = *(_QWORD *)(v93 + 8 * v94 + 1320);
            if ( !v95
              || (v96 = *(_QWORD *)((char *)i + (_QWORD)v77),
                  ((*(_DWORD *)(v96 + 72) >> 1) & 0x3FFu) >= *(_DWORD *)(v93 + 4LL * (unsigned int)v94 + 1448))
              || *(_QWORD *)(v95 + 8 * (((unsigned __int64)*(unsigned int *)(v96 + 72) >> 1) & 0x3FF)) != v96 )
            {
              _mm_lfence();
              WdLogSingleEntry5(
                4LL,
                -1071775739LL,
                (__int64)this,
                *(_QWORD *)((char *)i + (_QWORD)v77),
                *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL),
                *(unsigned int *)v73[3].Count);
              WdLogGlobalForLineNumber = 3616;
              PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
              return 3223191576LL;
            }
            _mm_lfence();
            if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 16) + 760LL)
                                                                                        + 8LL)
                                                                            + 1288LL))(
                    *(_QWORD *)(*(_QWORD *)(v93 + 16) + 768LL),
                    *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 24LL),
                    (unsigned int)v94) )
            {
              _mm_lfence();
              MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3116LL),
                0,
                (__int64)"DFlip allocation unpinned");
              v97 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL)
                                                                                              + 208LL))(
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                      *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 24LL),
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              if ( v97 < 0 )
              {
                _mm_lfence();
                WdLogSingleEntry4(
                  4LL,
                  *(_QWORD *)((char *)i + (_QWORD)v77),
                  *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL),
                  *(unsigned int *)v73[3].Count,
                  v97);
                WdLogGlobalForLineNumber = 3647;
                PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
                return 3223191576LL;
              }
            }
          }
        }
        else if ( (v92 & 0xB) != 0 )
        {
          v98 = v216;
          if ( (v92 & 1) != 0 )
          {
            v98 = Count_low;
          }
          v216 = v98;
        }
        else if ( !v237 || (v6->Flags.Value & 0x400) == 0 )
        {
          _mm_lfence();
          WdLogSingleEntry5(
            2LL,
            -1073741811LL,
            (__int64)this,
            *(_QWORD *)((char *)i + (_QWORD)v77),
            *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL),
            *(unsigned int *)v73[3].Count);
          v53 = L"0x%I64x 0x%I64x Source of Flip must be primary 0x%I64x 0x%I64x 0x%I64x";
          WdLogGlobalForLineNumber = 3680;
          v201 = *(unsigned int *)v73[3].Count;
          v200 = *(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL);
          v199 = *(_QWORD *)((char *)i + (_QWORD)v77);
          goto LABEL_74;
        }
        _mm_lfence();
        memset(&v242, 0, sizeof(v242));
        v242.hAllocation = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v77) + 48LL) + 16LL);
        v99 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), &v242, v55);
        v100 = v99;
        if ( v99 < 0 )
        {
          _mm_lfence();
          v156 = v217;
          WdLogSingleEntry4(
            2LL,
            v99,
            (__int64)this,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v217) + 48LL) + 16LL),
            *(_QWORD *)((char *)i + (_QWORD)v217));
          WdLogGlobalForLineNumber = 3693;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
            v100,
            (__int64)this,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v156) + 48LL) + 16LL),
            *(_QWORD *)((char *)i + (_QWORD)v156),
            0LL);
          PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
          return (unsigned int)v100;
        }
        Count = v73[6].Count;
        v248[v75] = v242.Format;
        v102 = *(_DWORD *)(Count + 12);
        v103 = *(_DWORD *)(Count + 4);
        if ( v103 >= v102 || (v104 = *(_DWORD *)(Count + 8), v105 = *(_DWORD *)(Count + 16), v104 >= v105) )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3705;
          v201 = 0LL;
          v53 = L"ret = 0x%I64x Context 0x%I64x Source rect is invalid, index 0x%I64x";
          v200 = 0LL;
          v199 = v209;
          goto LABEL_74;
        }
        if ( v103 < 0
          || (Width = v242.Width, (int)v242.Width < v102)
          || v104 < 0
          || (Height = v242.Height, (int)v242.Height < v105) )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3713;
          v201 = 0LL;
          v53 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
          v200 = 0LL;
          v199 = v209;
          goto LABEL_74;
        }
        v106 = *(_DWORD *)(Count + 44);
        v107 = *(_DWORD *)(Count + 36);
        v239 = __PAIR64__(v106, v107);
        if ( v107 >= v106
          || (v108 = *(_DWORD *)(Count + 40),
              v109 = *(_DWORD *)(Count + 48),
              LODWORD(v234) = v108,
              LODWORD(v225) = v109,
              v108 >= v109) )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3724;
          v201 = 0LL;
          v53 = L"ret = 0x%I64x Context 0x%I64x Clip rect is invalid, index 0x%I64x";
          v200 = 0LL;
          v199 = v209;
          goto LABEL_74;
        }
        v110 = *(_DWORD *)(Count + 20);
        v111 = *(_DWORD *)(Count + 28);
        if ( v110 >= v111 || (v112 = *(_DWORD *)(Count + 24), v55 = *(unsigned int *)(Count + 32), v112 >= (int)v55) )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3731;
          v201 = 0LL;
          v53 = L"ret = 0x%I64x Context 0x%I64x Destination rect is invalid, index 0x%I64x";
          v200 = 0LL;
          v199 = v209;
          goto LABEL_74;
        }
        if ( v219 > v107 || v213 < v106 || v220 > v108 || v214 < v109 )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3738;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of virtual mode rect, index 0x%I64x",
            -1073741811LL,
            (__int64)this,
            v209,
            0LL,
            0LL);
          v154 = (unsigned __int16)*(_DWORD *)(v211[6].Count + 48) | (*(_DWORD *)(v211[6].Count + 44) << 16);
          Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck();
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v155,
            v154,
            (unsigned __int16)v214 | (v213 << 16),
            (__int64)"ClipRect outside VirtualModeRect");
          goto LABEL_351;
        }
        if ( v110 > v107 || v111 < v106 || v112 > v108 || (int)v55 < v109 )
        {
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
          WdLogGlobalForLineNumber = 3757;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x",
            -1073741811LL,
            (__int64)this,
            v209,
            0LL,
            0LL);
          v153 = (_DWORD *)v211[6].Count;
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            (unsigned __int16)v153[12],
            (unsigned __int16)v153[12] | (v153[11] << 16),
            (unsigned __int16)v153[8] | (v153[7] << 16),
            (__int64)"ClipRect outside DestRect");
          goto LABEL_351;
        }
        v113 = *(_DWORD *)(Count + 52);
        if ( v113 )
        {
          v114 = v113 - 1;
          if ( v114 )
          {
            v115 = v114 - 1;
            if ( v115 )
            {
              if ( (unsigned int)(v115 - 1) >= 2 )
              {
                WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, v209, *(int *)(Count + 52));
                v53 = L"ret = 0x%I64x Context 0x%I64x rotation is not valid, index 0x%I64x, rotation 0xI64x";
                WdLogGlobalForLineNumber = 3792;
                v201 = 0LL;
                v200 = *(int *)(v211[6].Count + 52);
                v199 = v209;
                goto LABEL_74;
              }
            }
          }
        }
        else
        {
          *(_DWORD *)(Count + 52) = 1;
        }
        v116 = *(_DWORD *)(Count + 60);
        v117 = 1;
        v118 = 0;
        if ( v116 )
        {
          while ( v117 )
          {
            v119 = *(_QWORD *)(Count + 64);
            v55 = *(unsigned int *)(v119 + 16LL * v118);
            v120 = *(_DWORD *)(v119 + 16LL * v118 + 8);
            if ( (int)v55 >= v120 || *(_DWORD *)(v119 + 16LL * v118 + 4) >= *(_DWORD *)(v119 + 16LL * v118 + 12) )
            {
              v117 = 0;
            }
            if ( v103 > (int)v55
              || v102 < v120
              || v104 > *(_DWORD *)(v119 + 16LL * v118 + 4)
              || v105 < *(_DWORD *)(v119 + 16LL * v118 + 12) )
            {
              v117 = 0;
            }
            if ( ++v118 >= v116 )
            {
              if ( v117 )
              {
                goto LABEL_188;
              }
              break;
            }
          }
          v41 = 0LL;
          *(_DWORD *)(Count + 60) = 0;
        }
        else
        {
LABEL_188:
          v41 = 0LL;
        }
        v73 = v211;
        if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3130LL) )
        {
          v121 = (_DWORD *)v211[6].Count;
          v55 = (__int64)(v121 + 9);
          if ( v121[5] != v121[9] || v121[7] != v121[11] || v121[6] != v121[10] || v121[8] != v121[12] )
          {
            *(_OWORD *)PushLock = 0LL;
            InverseXformMPORect3(PushLock, v121, (_DWORD *)v55);
            *(_OWORD *)(Count + 4) = *(_OWORD *)PushLock;
            *(_OWORD *)(Count + 20) = *(_OWORD *)(v73[6].Count + 36);
            v122 = *(_DWORD *)(Count + 12);
            v55 = *(unsigned int *)(Count + 4);
            if ( (int)v55 >= v122 || (v123 = *(_DWORD *)(Count + 8), v124 = *(_DWORD *)(Count + 16), v123 >= v124) )
            {
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
              v201 = 0LL;
              v53 = L"ret = 0x%I64x Context 0x%I64x Source rect is invalid, index 0x%I64x";
              v200 = 0LL;
              v199 = v209;
              WdLogGlobalForLineNumber = 3836;
              goto LABEL_74;
            }
            v125 = *(_DWORD *)(Count + 20);
            v126 = *(_DWORD *)(Count + 28);
            if ( v125 >= v126 || (v127 = *(_DWORD *)(Count + 24), v128 = *(_DWORD *)(Count + 32), v127 >= v128) )
            {
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
              v201 = 0LL;
              v53 = L"ret = 0x%I64x Context 0x%I64x Dest rect is invalid, index 0x%I64x";
              v200 = 0LL;
              v199 = v209;
              WdLogGlobalForLineNumber = 3843;
              goto LABEL_74;
            }
            if ( (int)v55 < 0 || Width < v122 || v123 < 0 || Height < v124 )
            {
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
              v201 = 0LL;
              v53 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
              v200 = 0LL;
              v199 = v209;
              WdLogGlobalForLineNumber = 3850;
              goto LABEL_74;
            }
            if ( v219 > v125 || v213 < v126 || v220 > v127 || v214 < v128 )
            {
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v209);
              v201 = 0LL;
              v53 = L"ret = 0x%I64x Context 0x%I64x Dest rect is outside of screen rect, index 0x%I64x";
              v200 = 0LL;
              v199 = v209;
              WdLogGlobalForLineNumber = 3857;
              goto LABEL_74;
            }
          }
        }
        if ( !v227 )
        {
          if ( v240 )
          {
            v129 = *(_DWORD *)(*(_QWORD *)(v240 + 48) + 4LL) & 0x2000;
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)i + 48LL) + 4LL) & 0x2000) != 0 )
            {
              if ( !v129 )
              {
                LOBYTE(v215) = 1;
              }
            }
            else
            {
              v130 = (unsigned __int8)v215;
              if ( v129 )
              {
                v130 = 1;
              }
              v215 = v130;
            }
          }
          v131 = *(_DWORD *)(Count + 12) - *(_DWORD *)(Count + 4);
          if ( (*(_DWORD *)(Count + 28) - *(_DWORD *)(Count + 20) != v131
             || *(_DWORD *)(Count + 32) - *(_DWORD *)(Count + 24) != *(_DWORD *)(Count + 16) - *(_DWORD *)(Count + 8))
            && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3082LL) )
          {
            v221 = *(_DWORD *)(Count + 16) - *(_DWORD *)(Count + 8);
            v208 = 1;
            v222 = v131;
          }
        }
        if ( v205 )
        {
          v55 = *(unsigned int *)(Count + 20);
          if ( (_DWORD)v55 != *(_DWORD *)(Count + 4)
            || (v132 = *(_DWORD *)(Count + 28), v132 != *(_DWORD *)(Count + 12))
            || (v133 = *(_DWORD *)(Count + 24), v133 != *(_DWORD *)(Count + 8))
            || (v134 = *(_DWORD *)(Count + 32), v134 != *(_DWORD *)(Count + 16))
            || __PAIR64__(v132, v55) != v239
            || v133 != (_DWORD)v234
            || v134 != (_DWORD)v225 )
          {
            WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
            v201 = 0LL;
            v53 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and Source/Dest/Clip r"
                   "ects are not identical";
            v200 = 0LL;
            WdLogGlobalForLineNumber = 3897;
            goto LABEL_73;
          }
          v135 = v73[6].Count;
          if ( *(_DWORD *)(v135 + 52) != 1 )
          {
            WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, *(unsigned int *)(v135 + 52));
            v152 = v73[6].Count;
            v53 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and rotation 0x%I64x is specified";
            v201 = 0LL;
            WdLogGlobalForLineNumber = 3906;
            v200 = 0LL;
            v199 = *(unsigned int *)(v152 + 52);
            goto LABEL_74;
          }
          _mm_lfence();
          v136 = v217;
          if ( v212 != ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v217) + 48LL) + 4LL) >> 6) & 0xF) )
          {
            _mm_lfence();
            v151 = v228[0];
            WdLogSingleEntry4(
              2LL,
              -1073741811LL,
              (__int64)this,
              (__int64)v228[0],
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v217) + 48LL) + 4LL) >> 6) & 0xF);
            v53 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and VidPnSourceId (0x%"
                   "I64x) doesn't match the surface VidPnSOurceId (0x%I64x)";
            WdLogGlobalForLineNumber = 3915;
            v201 = 0LL;
            v200 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)((char *)i + (_QWORD)v136) + 48LL) + 4LL) >> 6) & 0xF;
            v199 = (__int64)v151;
            goto LABEL_74;
          }
        }
        v6 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v229;
      }
      else
      {
        v137 = i;
        v138 = *(_EX_RUNDOWN_REF **)((char *)i + (_QWORD)v77);
        if ( v138 || v251[v75] )
        {
          v139 = v67 + 1;
          v204 = v139;
          if ( v138 )
          {
            ExReleaseRundownProtection(v138 + 11);
          }
          else
          {
            v204 = v139;
          }
        }
        *(_QWORD *)((char *)v137 + (_QWORD)v77) = 0LL;
        v217 = 0LL;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v217);
      }
      if ( (HIDWORD(v73->Ptr) & 1) != 0 || v210 )
      {
        v140 = v73[1].Count;
        if ( v140 )
        {
          if ( v140 != 1 )
          {
            WdLogSingleEntry3(3LL, (__int64)this, SLODWORD(v73[1].Count), -1073741811LL);
            WdLogGlobalForLineNumber = 3953;
            goto LABEL_351;
          }
          v224 = 1;
        }
      }
      if ( bTracingEnabled )
      {
        v141 = (unsigned int *)v73[6].Count;
        v142 = v211;
        HDRMetaDataType = v6->HDRMetaDataType;
        v55 = *v141;
        v144 = v141[20];
        v145 = v141[18];
        v146 = v141[14];
        v147 = *(_DWORD *)v211[3].Count;
        v148 = v141[13];
        LODWORD(v225) = *v141;
        if ( v147 )
        {
          v149 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                           + 760LL)
                                                               + 8LL)
                                                   + 328LL))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                       + 768LL));
          v55 = (unsigned int)v225;
          v150 = v149;
          v142 = v211;
        }
        else
        {
          v150 = 0LL;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          v203 = v145;
          LODWORD(v41) = v212;
          McTemplateK0qqqpqddddddddddddqqqqqq_EtwWriteTransfer(
            HIDWORD(v142->Ptr) & 1,
            v150,
            v55,
            v212,
            v142->Count,
            BYTE4(v142->Ptr) & 1,
            v150,
            v55,
            v141[1],
            v141[3],
            v141[2],
            v141[4],
            v141[5],
            v141[7],
            v141[6],
            v141[8],
            v141[9],
            v141[11],
            v141[10],
            v141[12],
            v148,
            v146,
            v202,
            v203,
            HDRMetaDataType,
            v144);
          v6 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v229;
          goto LABEL_248;
        }
        v6 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v229;
      }
      LODWORD(v41) = v212;
LABEL_248:
      v67 = v204;
      v71 = v209 + 1;
      v209 = v71;
      if ( v71 >= v6->PresentPlaneCount )
      {
        LOBYTE(v43) = v215;
        v66 = v206;
        break;
      }
      v68 = (unsigned int)v226 | v223;
      v223 |= (unsigned int)v226;
    }
  }
  v157 = D3DDDI_FLIPINTERVAL_ONE;
  if ( !v224 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3161LL) )
    {
      v157 = D3DDDI_FLIPINTERVAL_IMMEDIATE;
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3987;
    }
  }
  if ( !((unsigned __int8)(v67 | v66) | v207) )
  {
    WdLogSingleEntry2(4LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 3998;
    PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
    return 0LL;
  }
  memset(&v246, 0, sizeof(v246));
  v158 = *((_QWORD *)this + 2);
  v159 = 4;
  v246.FlipInterval = v157;
  if ( !v205 )
  {
    v159 = 4100;
  }
  v246.Flags.Value = ((v6->Flags.Value & 7) << 8) | 8 | v159;
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v228, *(struct ADAPTER_RENDER **)(v158 + 16), 1);
  v160 = v228[0];
  if ( !v228[0] )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 4023;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      4023LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
    PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
    return 3221225495LL;
  }
  v161 = *(_DWORD *)v228[0];
  *(_DWORD *)v228[0] |= 0x30020u;
  *((_DWORD *)v160 + 28) = v6->PresentCount;
  if ( (_BYTE)v43 )
  {
    v162 = v161 | 0x430025;
    v163 = v161 | 0xC30025;
  }
  else
  {
    v162 = v161 | 0x30025;
    v163 = v161 | 0x830025;
  }
  *(_DWORD *)v160 = v162;
  if ( v205 || v6->ContextCount > 1 )
  {
    v163 = v162;
  }
  else
  {
    *(_DWORD *)v160 = v163;
  }
  v164 = v163 ^ ((unsigned __int8)v163 ^ (unsigned __int8)(v6->Flags.Value >> 1)) & 8;
  *(_DWORD *)v160 = v164;
  v165 = v164 ^ ((unsigned __int8)v164 ^ (unsigned __int8)(v6->Flags.Value >> 1)) & 0x10;
  *(_DWORD *)v160 = v165;
  v166 = v165 ^ (v165 ^ (v6->Flags.Value << 19)) & 0x80000;
  *(_DWORD *)v160 = v166;
  v167 = v166 ^ (v166 ^ (v6->Flags.Value << 19)) & 0x100000;
  *(_DWORD *)v160 = v167;
  v168 = v167 ^ (v167 ^ (v6->Flags.Value << 19)) & 0x200000;
  *(_DWORD *)v160 = v168;
  v169 = v168 ^ (v168 ^ (v6->Flags.Value << 21)) & 0x20000000;
  *(_DWORD *)v160 = v169;
  if ( (v6->Flags.Value & 0x40) != 0 )
  {
    Duration = v6->Duration;
  }
  else
  {
    Duration = 0;
  }
  *((_DWORD *)v160 + 36) = Duration;
  if ( (v6->Flags.Value & 0x40) != 0 )
  {
    hAdapter = v6[1].hAdapter;
  }
  else
  {
    hAdapter = 1;
  }
  *((_DWORD *)v160 + 38) = hAdapter;
  *((_DWORD *)v160 + 29) = v41;
  *((_DWORD *)v160 + 31) = v157;
  *((_DWORD *)v160 + 30) = 5;
  if ( (v6->Flags.Value & 0x200) != 0 && v157 == D3DDDI_FLIPINTERVAL_IMMEDIATE )
  {
    *(_DWORD *)v160 = v169 | 0x10000000;
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL) + 24LL) & 0x10) != 0 )
  {
    IsHdrEnabled = ADAPTER_DISPLAY::IsHdrEnabled(
                     *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                     v41);
    v173 = *(_DWORD *)v160;
    if ( IsHdrEnabled )
    {
      v174 = v173 ^ (v173 ^ (v6->Flags.Value << 23)) & 0x40000000;
      *(_DWORD *)v160 = v174;
      *((_DWORD *)v160 + 90) = v6->HDRMetaDataType;
      v175 = v6->HDRMetaDataType;
      if ( (v174 & 0x40000000) != 0 )
      {
        if ( v175 )
        {
          v176 = v175 - 1;
          if ( v176 )
          {
            if ( v176 == 1 )
            {
              pHDRMetaData = v6->pHDRMetaData;
              *(_OWORD *)((char *)v160 + 364) = *pHDRMetaData;
              *(_OWORD *)((char *)v160 + 380) = pHDRMetaData[1];
              *(_OWORD *)((char *)v160 + 396) = pHDRMetaData[2];
              *(_OWORD *)((char *)v160 + 412) = pHDRMetaData[3];
              *(_QWORD *)((char *)v160 + 428) = *((_QWORD *)pHDRMetaData + 8);
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 4104;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 4104LL, 0LL, 0LL, 0LL, 0LL);
              *(_DWORD *)v160 &= ~0x40000000u;
            }
          }
          else
          {
            v178 = v6->pHDRMetaData;
            *(_OWORD *)((char *)v160 + 364) = *v178;
            *(_OWORD *)((char *)v160 + 376) = *(_OWORD *)((char *)v178 + 12);
          }
        }
      }
      else
      {
        if ( v175 > 2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4114;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"D3DDDI_HDR_METADATA_TYPE_HDR10 == pArgs->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_HDR10PLUS == pArgs->HDR"
             "MetaDataType || D3DDDI_HDR_METADATA_TYPE_NONE == pArgs->HDRMetaDataType",
            4114LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v6->pHDRMetaData || v6->HDRMetaDataSize )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4117;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"NULL == pArgs->pHDRMetaData && NULL == pArgs->HDRMetaDataSize",
            4117LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)v160 |= 0x40000000u;
        if ( v6->HDRMetaDataType == D3DDDI_HDR_METADATA_TYPE_HDR10 )
        {
          *((_DWORD *)v160 + 90) = 134217729;
        }
        else if ( v6->HDRMetaDataType == D3DDDI_HDR_METADATA_TYPE_HDR10PLUS )
        {
          *((_DWORD *)v160 + 90) = -2147483646;
        }
      }
    }
    else
    {
      *((_DWORD *)v160 + 90) = 0;
      *(_DWORD *)v160 = v173 | 0x40000000;
    }
  }
  if ( v6->pPostComposition )
  {
    *(_DWORD *)v160 |= 0x80000000;
    *(RECT *)((char *)v160 + 436) = v6->pPostComposition->SrcRect;
    *(RECT *)((char *)v160 + 452) = v6->pPostComposition->DstRect;
  }
  v179 = *((_QWORD *)this + 2);
  v180 = *(_QWORD *)(v179 + 1896);
  if ( v180 == *(_QWORD *)(*(_QWORD *)(v179 + 16) + 16LL) )
  {
    v181 = *(_DWORD *)(v179 + 4LL * (unsigned int)v41 + 1832);
    if ( *((_DWORD *)v160 + 30) != v181 && v181 )
    {
      if ( (v6->Flags.Value & 8) != 0 )
      {
        WdLogSingleEntry1(4LL, -1071775739LL);
        WdLogGlobalForLineNumber = 4169;
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
        PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
        return 3223191557LL;
      }
      WdLogSingleEntry1(4LL, v179);
      v182 = v230;
      WdLogGlobalForLineNumber = 4177;
      COREDEVICEACCESS::Release(v230);
      DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 3, v41, 1);
      v183 = COREDEVICEACCESS::AcquireShared(v182, 0LL);
      v184 = v183;
      if ( v183 < 0 )
      {
        WdLogSingleEntry1(4LL, v183);
        WdLogGlobalForLineNumber = 4185;
        COREDEVICEACCESS::AcquireSharedUncheck(v230, v185);
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
        PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
        return v184;
      }
    }
    v186 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v41, (v6->Flags.Value & 8) == 0, v230);
    v187 = v186;
    if ( v186 < 0 )
    {
      WdLogSingleEntry2(4LL, v186, (__int64)this);
      WdLogGlobalForLineNumber = 4199;
      goto LABEL_329;
    }
    v188 = DXGCONTEXT::CheckDevicePresentSettings(this, 1, 0, 1, v41);
    v187 = v188;
    if ( v188 < 0 )
    {
      WdLogSingleEntry2(4LL, v188, (__int64)this);
      WdLogGlobalForLineNumber = 4210;
      if ( v187 == -1071774920 )
      {
        DXGCONTEXT::UpdateDisplayStateForFullWDDMDevice(
          this,
          v6,
          (const struct DXGALLOCATION **)i,
          v248,
          v216,
          *((_DWORD *)v160 + 34));
        *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * (unsigned int)v41 + 1832) = *((_DWORD *)v160 + 30);
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
        PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
        return 0LL;
      }
LABEL_329:
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
      PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
      return v187;
    }
    v189 = (_QWORD *)((char *)this + 360);
    if ( *((_QWORD *)this + 45) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4227;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPresentDmaBuffer == NULL",
        4227LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v190 = DXGCONTEXT::SubmitPresentMultiPlaneOverlays3(this, v6, v207, v206, v67, i, v251, &v246, v160, v241);
    if ( v190 >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL) + 128LL)
                     + 4024LL * (unsigned int)v41
                     + 1072) == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4244;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!NT_SUCCESS(Status) || (GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->MapVidPnSourceToVidPnTarget(VidPnS"
           "ourceId) != D3DDDI_ID_UNINITIALIZED)",
          4244LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGCONTEXT::UpdateDisplayStateForFullWDDMDevice(
        this,
        v6,
        (const struct DXGALLOCATION **)i,
        v248,
        v216,
        *((_DWORD *)v160 + 34));
      v191 = v221;
      v192 = v222;
      *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * (unsigned int)v41 + 1832) = *((_DWORD *)v160 + 30);
      UpdatePostComposition(
        v41,
        v208,
        v192,
        v191,
        *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL));
    }
  }
  else
  {
    if ( !v180 )
    {
      WdLogSingleEntry2(1LL, v179, -1073741822LL);
      v198 = (struct _DXGKARG_PRESENT *)*((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 4286;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkPresent is called for flip on a render only device 0x%I64x, returning 0x%I64x.",
        (__int64)v198,
        -1073741822LL,
        0LL,
        0LL,
        0LL);
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
      goto LABEL_351;
    }
    ppPresentPlanes = v6->ppPresentPlanes;
    v194 = *ppPresentPlanes;
    if ( (*ppPresentPlanes)->LayerIndex )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4268;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane0->LayerIndex == 0", 4268LL, 0LL, 0LL, 0LL, 0LL);
    }
    memset(&v247, 0, sizeof(v247));
    PushLock[0] = 0LL;
    PushLock[1] = 0LL;
    v232 = 0LL;
    v233 = 0LL;
    LODWORD(PushLock[0]) = v194->pPlaneAttributes->DirtyRectCount;
    pContextList = v6->pContextList;
    PushLock[1] = (PULONG_PTR)v194->pPlaneAttributes->pDirtyRects;
    v247.hDevice = *pContextList;
    v247.BroadcastContextCount = 0;
    v196 = *v194->pAllocationList;
    v247.VidPnSourceId = v6->VidPnSourceId;
    v247.hSource = v196;
    v247.SrcRect = v194->pPlaneAttributes->SrcRect;
    v247.SubRectCnt = v194->pPlaneAttributes->DirtyRectCount;
    pDirtyRects = v194->pPlaneAttributes->pDirtyRects;
    v247.PresentCount = v6->PresentCount;
    v247.pSrcSubRects = pDirtyRects;
    LODWORD(pDirtyRects) = v6->Flags.0;
    v247.FlipInterval = v194->FlipInterval;
    v247.pPresentRegions = (D3DKMT_PRESENT_RGNS *)PushLock;
    v247.Duration = v6->Duration;
    v247.PrivateDriverDataSize = v194->DriverPrivateDataSize;
    v247.pPrivateDriverData = v194->pDriverPrivateData;
    v247.Flags.Value = (unsigned __int8)pDirtyRects & 0x20 | ((unsigned int)pDirtyRects >> 1) & 8 | (2 * ((unsigned __int8)pDirtyRects & 8 | (((unsigned __int16)pDirtyRects & 0x807 | (16 * ((unsigned __int16)pDirtyRects & 0x140))) << 16) | 0x200802));
    v190 = DXGCONTEXT::DisplayOnlyPresent(this, &v247, *(struct DXGALLOCATION **)i, v41, &v246, v230);
    UpdatePostComposition(
      v41,
      0,
      0,
      0,
      *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL));
    v189 = (_QWORD *)((char *)this + 360);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL))
    && v190 != -1073741130 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4291;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner() || Status == STATUS_DEVICE_REMOVED",
      4291LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *v189 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4292;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer == NULL", 4292LL, 0LL, 0LL, 0LL, 0LL);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v228);
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 **)&i);
  return (unsigned int)v190;
}
