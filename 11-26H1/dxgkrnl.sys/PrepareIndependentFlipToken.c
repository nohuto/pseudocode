/*
 * XREFs of ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callees:
 *     ??0CIFlipPresentHistoryToken@@QEAA@PEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ??0DXGDISPLAYSTATEMUTEX@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 *     ??1CIFlipPresentHistoryToken@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEnabledPlaneCountUnsafe@DISPLAY_SOURCE@@QEAAIXZ
 *     ?GetPostCompositionStretching@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsDisplaySourcePreferredPlaneUnsafe@DISPLAY_SOURCE@@QEAAEI@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsHdrEnabled@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UpdateIndependentFlipState@ADAPTER_DISPLAY@@QEAAXIIE@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     ?VidSchCheckSurfaceIndependentFlipAssignment@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@PEAIPEBU_LUID@@_KPEAU_VIDSCH_LAYER_ATTRIBUTE@@PEAH51PEA_K555PEAUtagRECT@@7@Z
 *     ?VidSchExitIndependentFlip@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@IPEBU_LUID@@_KPEBII_NPEAHPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall PrepareIndependentFlipToken(
        struct _D3DKMT_PRESENTHISTORYTOKEN *a1,
        struct DXGK_PRESENT_PARAMS *a2,
        struct VIDSCH_SUBMIT_DATA_BASE *a3,
        struct DXGCONTEXT *a4,
        struct _PRESENT_REDIRECTED_PARAMS *a5,
        struct CRefCountedBuffer *a6)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v7; // r12
  struct _PRESENT_REDIRECTED_PARAMS *v9; // rdi
  struct VIDSCH_SUBMIT_DATA_BASE *v11; // r15
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rdi
  struct DXGPROCESS *Current; // r9
  DXGADAPTER **v19; // rsi
  struct ADAPTER_DISPLAY *v20; // rax
  unsigned __int32 v21; // eax
  _EX_RUNDOWN_REF *v22; // rax
  ULONG_PTR Count; // rdx
  __int64 v24; // rcx
  VIDSCH_EXPORT *v25; // rdi
  unsigned __int64 CompositionBindingId; // rbx
  const struct _LUID *v27; // rax
  _LUID *v28; // rax
  int v29; // ecx
  struct DXGCONTEXT *v30; // rdi
  __int64 v31; // r8
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // edx
  DXGADAPTER *v35; // rbx
  int v36; // eax
  char v37; // dl
  int v38; // eax
  enum _D3DDDI_HDR_METADATA_TYPE v39; // eax
  __int64 v40; // rdx
  unsigned int v41; // ebx
  __int64 v42; // rax
  VIDSCH_EXPORT *v44; // rdi
  unsigned __int64 v45; // rbx
  const struct _LUID *v46; // rax
  VIDSCH_EXPORT *v47; // rdi
  unsigned __int64 v48; // rbx
  const struct _LUID *v49; // rax
  __int64 v50; // rdx
  int *v51; // rbx
  int v52; // ebx
  struct ADAPTER_DISPLAY *v53; // rbx
  VIDSCH_EXPORT *v54; // rdi
  unsigned __int64 v55; // rbx
  const struct _LUID *v56; // rax
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rdx
  char v60; // al
  unsigned __int8 PostCompositionStretching; // al
  char v62; // r9
  int *v63; // rax
  char v64; // r8
  int v65; // eax
  char v66; // r8
  __int64 v67; // rdx
  struct tagRECT v68; // xmm1
  __int64 v69; // r8
  VIDSCH_EXPORT *v70; // rdi
  unsigned __int64 v71; // rbx
  const struct _LUID *v72; // rax
  __int64 v73; // rdx
  unsigned int v74; // eax
  unsigned int v75; // eax
  __int64 v76; // rax
  _OWORD *v77; // rax
  __int64 v78; // r8
  unsigned int v79; // ebx
  _BYTE *Pool2; // rcx
  struct _VIDSCH_LAYER_ATTRIBUTE *v81; // r11
  int v82; // eax
  unsigned int v83; // r9d
  _QWORD *v84; // r11
  DXGADAPTER *v85; // rax
  _QWORD *v86; // rcx
  unsigned int *v87; // r8
  unsigned int v88; // r9d
  _EX_RUNDOWN_REF *v89; // r10
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  const struct DXGADAPTER *v91; // rcx
  struct DXGK_PRESENT_PARAMS *v92; // r11
  __int64 v93; // r8
  _QWORD *v94; // rax
  _EX_RUNDOWN_REF **v95; // rax
  _EX_RUNDOWN_REF ***v96; // rcx
  __int64 v97; // rdx
  _EX_RUNDOWN_REF **v98; // rdx
  ULONG_PTR v99; // rcx
  bool v100; // al
  __int64 v101; // r8
  __int64 v102; // rsi
  __int64 v103; // rdi
  unsigned int v104; // ebx
  __int64 v105; // rax
  _DWORD *v106; // rax
  _DWORD *v107; // rbx
  int v108; // ecx
  char v109; // r11
  unsigned int v110; // r9d
  __int64 v111; // r15
  struct DXGK_PRESENT_PARAMS *v112; // r12
  __int16 v113; // r10
  __int64 v114; // rdx
  _EX_RUNDOWN_REF *v115; // r10
  __int64 AllocationGpuVirtualAddress; // rax
  DXGADAPTER *v117; // rbx
  void *v118; // rdx
  int v119; // eax
  __int64 v120; // rbx
  unsigned int v121; // ebx
  unsigned int v122; // ebx
  enum _D3DDDI_HDR_METADATA_TYPE v123; // r15d
  unsigned int *v124; // r12
  int v125; // ecx
  __int64 v126; // rsi
  __int64 v127; // rdi
  unsigned int v128; // ebx
  __int64 v129; // rax
  __int64 v130; // rdx
  bool v131; // [rsp+20h] [rbp-3F8h]
  unsigned __int8 v132; // [rsp+80h] [rbp-398h]
  char v133; // [rsp+80h] [rbp-398h]
  _QWORD v134[2]; // [rsp+88h] [rbp-390h] BYREF
  char IsDisplaySourcePreferredPlaneUnsafe; // [rsp+98h] [rbp-380h]
  enum _D3DDDI_HDR_METADATA_TYPE v136; // [rsp+9Ch] [rbp-37Ch] BYREF
  unsigned int v137; // [rsp+A0h] [rbp-378h] BYREF
  int v138; // [rsp+A4h] [rbp-374h]
  DXGADAPTER *v139; // [rsp+A8h] [rbp-370h]
  struct ADAPTER_DISPLAY *v140; // [rsp+B0h] [rbp-368h]
  unsigned int v141; // [rsp+B8h] [rbp-360h] BYREF
  struct CRefCountedBuffer *v142; // [rsp+C0h] [rbp-358h] BYREF
  unsigned int v143; // [rsp+C8h] [rbp-350h]
  int v144; // [rsp+CCh] [rbp-34Ch] BYREF
  _EX_RUNDOWN_REF **v145; // [rsp+D0h] [rbp-348h]
  _EX_RUNDOWN_REF *v146; // [rsp+D8h] [rbp-340h] BYREF
  struct _VIDSCH_LAYER_ATTRIBUTE *v147; // [rsp+E0h] [rbp-338h]
  int *v148; // [rsp+E8h] [rbp-330h]
  int v149; // [rsp+F0h] [rbp-328h] BYREF
  unsigned int Destination; // [rsp+F4h] [rbp-324h] BYREF
  __int64 v151; // [rsp+F8h] [rbp-320h]
  unsigned int *v152; // [rsp+100h] [rbp-318h]
  _BYTE *v153; // [rsp+108h] [rbp-310h]
  int v154; // [rsp+110h] [rbp-308h] BYREF
  int v155; // [rsp+114h] [rbp-304h] BYREF
  int v156; // [rsp+118h] [rbp-300h] BYREF
  int v157; // [rsp+11Ch] [rbp-2FCh]
  struct DXGK_PRESENT_PARAMS *v158; // [rsp+120h] [rbp-2F8h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v159; // [rsp+128h] [rbp-2F0h]
  _D3DDDI_HDR_METADATA_HDR10 v160; // [rsp+130h] [rbp-2E8h] BYREF
  _QWORD *v161; // [rsp+150h] [rbp-2C8h]
  _EX_RUNDOWN_REF *v162; // [rsp+158h] [rbp-2C0h]
  unsigned __int64 v163; // [rsp+160h] [rbp-2B8h]
  __int64 v164; // [rsp+168h] [rbp-2B0h]
  __int64 *p_CompositionBindingId; // [rsp+170h] [rbp-2A8h]
  __int64 v166; // [rsp+178h] [rbp-2A0h]
  struct CRefCountedBuffer *v167; // [rsp+180h] [rbp-298h]
  int v168; // [rsp+188h] [rbp-290h] BYREF
  struct VIDSCH_SUBMIT_DATA_BASE *v169; // [rsp+190h] [rbp-288h]
  struct VIDSCH_SUBMIT_DATA_BASE *v170; // [rsp+198h] [rbp-280h]
  unsigned __int64 v171; // [rsp+1A0h] [rbp-278h] BYREF
  struct DXGCONTEXT *v172; // [rsp+1A8h] [rbp-270h]
  struct tagRECT v173; // [rsp+1B0h] [rbp-268h] BYREF
  __int64 v174; // [rsp+1C0h] [rbp-258h]
  PVOID P; // [rsp+1C8h] [rbp-250h]
  _BYTE v176[32]; // [rsp+1D0h] [rbp-248h] BYREF
  unsigned int v177; // [rsp+1F0h] [rbp-228h]
  struct DXGPROCESS *v178; // [rsp+1F8h] [rbp-220h]
  _EX_RUNDOWN_REF *v179; // [rsp+200h] [rbp-218h] BYREF
  DXGADAPTER **v180; // [rsp+208h] [rbp-210h]
  __int64 v181; // [rsp+210h] [rbp-208h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v182; // [rsp+218h] [rbp-200h]
  struct DXGCONTEXT *v183; // [rsp+220h] [rbp-1F8h]
  struct DXGK_PRESENT_PARAMS *v184; // [rsp+230h] [rbp-1E8h]
  DXGADAPTER **v185; // [rsp+238h] [rbp-1E0h]
  _DXGKARG_PRESENT v186; // [rsp+240h] [rbp-1D8h] BYREF
  struct tagRECT v187; // [rsp+2F0h] [rbp-128h] BYREF
  struct tagRECT v188; // [rsp+300h] [rbp-118h] BYREF
  __int64 *v189[5]; // [rsp+310h] [rbp-108h] BYREF
  int v190; // [rsp+338h] [rbp-E0h]
  PVOID v191; // [rsp+340h] [rbp-D8h] BYREF
  _BYTE v192[128]; // [rsp+348h] [rbp-D0h] BYREF
  int v193; // [rsp+3C8h] [rbp-50h]

  v172 = a4;
  v7 = a3;
  v170 = a3;
  v163 = (unsigned __int64)a2;
  v159 = a1;
  v184 = a2;
  v9 = a5;
  v182 = a1;
  v158 = a2;
  v11 = a3;
  v169 = a3;
  v183 = a4;
  v167 = a6;
  v12 = 0;
  if ( !CIFlipPresentHistoryToken::IsIFlipSupported(a1) || a4 && !a2 )
  {
    return 0LL;
  }
  CIFlipPresentHistoryToken::CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v134, a1);
  if ( a4 )
  {
    v15 = 0LL;
    v16 = *((_QWORD *)a4 + 2);
    v9 = *(struct _PRESENT_REDIRECTED_PARAMS **)(v16 + 16);
  }
  else
  {
    v15 = *(_QWORD *)a5;
    v16 = *((_QWORD *)a5 + 3);
  }
  v161 = (_QWORD *)v16;
  v17 = *((_QWORD *)v9 + 2);
  v139 = (DXGADAPTER *)v17;
  v181 = v17;
  if ( !a4 && !*(_BYTE *)(v17 + 3169) )
  {
LABEL_40:
    CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v134);
    return 0LL;
  }
  *((_QWORD *)v7 + 3) = 0LL;
  Current = DXGPROCESS::GetCurrent(v14, v13);
  v178 = Current;
  v19 = *(DXGADAPTER ***)(v17 + 3240);
  v180 = v19;
  v20 = 0LL;
  if ( *(_QWORD *)(v17 + 3232) )
  {
    v20 = *(struct ADAPTER_DISPLAY **)(v17 + 3232);
  }
  v140 = v20;
  v166 = v163 & -(__int64)(a4 != 0LL);
  if ( a4 )
  {
    v21 = *(_DWORD *)((v163 & -(__int64)(a4 != 0LL)) + 0x14);
  }
  else
  {
    v21 = *(_DWORD *)(v15 + 1100);
  }
  v136 = v21;
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v146, v21);
  v22 = v146;
  if ( !v146 || *(_QWORD *)(*(_QWORD *)(v146[1].Count + 16) + 16LL) != *(_QWORD *)(v161[2] + 16LL) )
  {
    goto LABEL_39;
  }
  v185 = v19;
  if ( v167 )
  {
    Count = v146[5].Count;
    if ( Count )
    {
      if ( (*(_DWORD *)(Count + 4) & 1) != 0 )
      {
        *((_QWORD *)v7 + 3) = *(_QWORD *)(*(_QWORD *)(Count + 56) + 176LL);
      }
    }
  }
  if ( a4 )
  {
    v24 = *((_QWORD *)v158 + 187);
  }
  else
  {
    v24 = 0LL;
  }
  v174 = v24;
  v164 = v24;
  v141 = (*(_DWORD *)(v22[6].Count + 4) >> 6) & 0xF;
  v154 = 0;
  v144 = 0;
  v155 = 0;
  v156 = 0;
  v137 = 0;
  v171 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 24LL))(v134);
  v149 = 0;
  v187 = 0LL;
  v188 = 0LL;
  IsDisplaySourcePreferredPlaneUnsafe = *((_BYTE *)v7 + 356);
  v147 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v7 + (IsDisplaySourcePreferredPlaneUnsafe != 0 ? 0xF0 : 0) + 528);
  v25 = v19[92];
  p_CompositionBindingId = (__int64 *)&v159->CompositionBindingId;
  CompositionBindingId = v159->CompositionBindingId;
  v27 = (const struct _LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
  VIDSCH_EXPORT::VidSchCheckSurfaceIndependentFlipAssignment(
    v25,
    v19[93],
    &v141,
    v27,
    CompositionBindingId,
    v147,
    &v154,
    &v144,
    &v137,
    &v171,
    &v155,
    &v156,
    &v149,
    &v187,
    &v188);
  (*(void (__fastcall **)(_QWORD *, unsigned __int64))(v134[0] + 32LL))(v134, v171);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(v134[0] + 48LL))(v134, v141);
  *((_DWORD *)v7 + 29) = v141;
  v28 = (_LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
  RtlCopyLuid((PLUID)((char *)v7 + 156), v28);
  *((_QWORD *)v7 + 21) = *p_CompositionBindingId;
  v29 = *(_DWORD *)v7;
  *(_DWORD *)v7 &= ~0x10000u;
  v30 = v172;
  if ( v172 )
  {
    v31 = v166;
    v32 = v29 & 0xFFFEFFFB | *(_DWORD *)(v166 + 88) & 4;
    *(_DWORD *)v7 = v32;
    v33 = v32 ^ (v32 ^ (4 * *(_DWORD *)(v31 + 88))) & 0x80000;
    *(_DWORD *)v7 = v33;
    v34 = v33 ^ (v33 ^ (4 * *(_DWORD *)(v31 + 88))) & 0x100000;
    *(_DWORD *)v7 = v34;
    *(_DWORD *)v7 = v34 ^ (v34 ^ (4 * *(_DWORD *)(v31 + 88))) & 0x200000;
  }
  *(_DWORD *)v7 ^= ((unsigned __int8)*(_DWORD *)v7 ^ (unsigned __int8)(8
                                                                     * (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 200LL))(v134))) & 8;
  *(_DWORD *)v7 ^= ((unsigned __int8)*(_DWORD *)v7 ^ (unsigned __int8)(16
                                                                     * (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 208LL))(v134))) & 0x10;
  *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 216LL))(v134) << 28)) & 0x10000000;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int8)*((_DWORD *)v7 + 1) ^ (unsigned __int8)((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 224LL))(v134) << 6)) & 0x40;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int16)*((_DWORD *)v7 + 1) ^ (unsigned __int16)((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 320LL))(v134) << 8)) & 0x100;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int16)*((_DWORD *)v7 + 1) ^ (unsigned __int16)((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 328LL))(v134) << 9)) & 0x200;
  v35 = v139;
  (*(void (__fastcall **)(_QWORD *, DXGADAPTER *))(v134[0] + 56LL))(v134, v139);
  *((_DWORD *)v7 + 28) = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 64LL))(v134);
  *((_DWORD *)v7 + 48) = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 72LL))(v134);
  *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 192LL))(v134) << 25)) & 0x2000000;
  *((_DWORD *)v7 + 36) = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 80LL))(v134);
  *((_DWORD *)v7 + 37) = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 88LL))(v134);
  if ( v30 )
  {
    v36 = *((_DWORD *)v30 + 96);
  }
  else
  {
    v36 = 1;
  }
  *((_DWORD *)v7 + 34) = v36;
  v37 = *((_BYTE *)v7 + 356);
  v152 = (unsigned int *)(((unsigned __int64)v7 + 616) & -(__int64)(v37 != 0));
  if ( v37 )
  {
    *((_DWORD *)v7 + 162) = -1;
  }
  if ( bTracingEnabled )
  {
    *((_QWORD *)v7 + 23) = VIDMM_EXPORT::VidMmETWAllocationHandle(v19[95], v19[96], v136);
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 96LL))(v134);
  v142 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v7 + 124);
  *((_DWORD *)v7 + 31) = v38;
  v148 = (int *)((char *)v7 + 124);
  v168 = 1;
  if ( !v38
    && (!(*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 216LL))(v134) || (*((_DWORD *)v35 + 643) & 0x40) == 0) )
  {
    v148 = &v168;
  }
  v39 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(*((_QWORD *)v19[92] + 1) + 536LL))(
          v161[100],
          v141,
          v148);
  v136 = v39;
  *((_DWORD *)v7 + 30) = v39;
  if ( v39 != 5 && *(_DWORD *)v142 )
  {
    v41 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 64LL))(v134);
    v42 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 104LL))(v134);
    WdLogSingleEntry4(8LL, (__int64)v159, v42, v41, v136);
    WdLogGlobalForLineNumber = 2095;
    goto LABEL_39;
  }
  if ( !v154 )
  {
    if ( v155 )
    {
      v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
      v142 = 0LL;
      v44 = v19[92];
      v45 = *((_QWORD *)v7 + 21);
      v46 = (const struct _LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
      VIDSCH_EXPORT::VidSchExitIndependentFlip(
        v44,
        v19[93],
        1 << *((_DWORD *)v7 + 29),
        v46,
        v45,
        &v137,
        0,
        0,
        (int *)&v136,
        (unsigned __int64 *)&v142);
      ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), v137, 0);
    }
    else if ( !v156 )
    {
      goto LABEL_39;
    }
    LOBYTE(v40) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v134[0] + 232LL))(v134, v40);
LABEL_39:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v146);
    goto LABEL_40;
  }
  *((_QWORD *)v7 + 22) = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 24LL))(v134);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 240LL))(v134) )
  {
    v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
    v142 = 0LL;
    v47 = v19[92];
    v48 = *((_QWORD *)v7 + 21);
    v49 = (const struct _LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
    VIDSCH_EXPORT::VidSchExitIndependentFlip(
      v47,
      v19[93],
      1 << *((_DWORD *)v7 + 29),
      v49,
      v48,
      &v137,
      0,
      0,
      (int *)&v136,
      (unsigned __int64 *)&v142);
    LOBYTE(v50) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v134[0] + 232LL))(v134, v50);
    ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), v137, 0);
    WdLogSingleEntry0(8LL);
    WdLogGlobalForLineNumber = 2164;
    goto LABEL_39;
  }
  if ( v144 || DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(v19[2]) )
  {
    v60 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 248LL))(v134);
    v53 = v140;
    if ( v60 )
    {
      DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX((DXGDISPLAYSTATEMUTEX *)&v160, v140);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v160);
      PostCompositionStretching = ADAPTER_DISPLAY::GetPostCompositionStretching(v53, *((_DWORD *)v7 + 29));
      v132 = PostCompositionStretching;
      if ( PostCompositionStretching )
      {
        if ( (unsigned int)IsYUVAllocation(*(void **)(v146[6].Count + 16), (struct ADAPTER_RENDER *)v19)
          || (unsigned int)DISPLAY_SOURCE::GetEnabledPlaneCountUnsafe((DISPLAY_SOURCE *)(*((_QWORD *)v53 + 16)
                                                                                       + 4024LL
                                                                                       * *((unsigned int *)v7 + 29))) > 1 )
        {
          PostCompositionStretching = 0;
          v132 = 0;
        }
        else
        {
          PostCompositionStretching = v132;
        }
      }
      v173 = 0LL;
      if ( v137 || (v62 = 1, !PostCompositionStretching) )
      {
        v62 = 0;
      }
      if ( !CheckAndUpdateMultiPlaneOverlayFromInternalState(
              *((_DWORD *)v7 + 29),
              v137,
              (struct CIFlipPresentHistoryTokenData *)v134,
              v62,
              (struct ADAPTER_RENDER *)v19,
              v53,
              &v173) )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v160);
        v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
        v142 = 0LL;
        v70 = v19[92];
        v71 = *((_QWORD *)v7 + 21);
        v72 = (const struct _LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
        VIDSCH_EXPORT::VidSchExitIndependentFlip(
          v70,
          v19[93],
          1 << *((_DWORD *)v7 + 29),
          v72,
          v71,
          &v137,
          0,
          0,
          (int *)&v136,
          (unsigned __int64 *)&v142);
        WdLogSingleEntry1(3LL, v137);
        WdLogGlobalForLineNumber = 2274;
        LOBYTE(v73) = 1;
        (*(void (__fastcall **)(_QWORD *, __int64))(v134[0] + 232LL))(v134, v73);
        ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), v137, 0);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v160);
        goto LABEL_39;
      }
      v63 = (int *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 8LL))(v134);
      v148 = v63;
      *(_WORD *)v147 = *(_WORD *)v63;
      v64 = IsDisplaySourcePreferredPlaneUnsafe;
      *(_WORD *)((char *)v7 + (-(__int64)(IsDisplaySourcePreferredPlaneUnsafe != 0) & 0xF0) + 532) = *((_WORD *)v63 + 2);
      *(_WORD *)((char *)v7 + (-(__int64)(v64 != 0) & 0xF0) + 530) = *((_WORD *)v63 + 4);
      *(_WORD *)((char *)v7 + (-(__int64)(v64 != 0) & 0xF0) + 534) = *((_WORD *)v63 + 6);
      v65 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 112LL))(v134);
      v66 = IsDisplaySourcePreferredPlaneUnsafe;
      *(_DWORD *)((char *)v7 + (-(__int64)(IsDisplaySourcePreferredPlaneUnsafe != 0) & 0xF0) + 552) = v65;
      if ( v132 )
      {
        v67 = *(_QWORD *)v147;
        *(_QWORD *)((char *)v7 + (-(__int64)(v66 != 0) & 0xF0) + 536) = *(_QWORD *)v147;
        *(_QWORD *)((char *)v7 + (-(__int64)(v66 != 0) & 0xF0) + 544) = v67;
        v68 = *(struct tagRECT *)v148;
        v187 = v68;
        v188 = v173;
        if ( v68.left != v173.left
          || __PAIR64__(v187.right, v68.top) != *(_QWORD *)&v173.top
          || (v69 = 0LL, v187.bottom != v173.bottom) )
        {
          v69 = 1LL;
        }
        v149 = v69;
        if ( !(_DWORD)v69 )
        {
          v187 = 0LL;
          v188 = 0LL;
        }
        (*(void (__fastcall **)(DXGADAPTER *, _QWORD, __int64, struct tagRECT *, struct tagRECT *))(*((_QWORD *)v19[92] + 1)
                                                                                                  + 1040LL))(
          v19[93],
          *((unsigned int *)v7 + 29),
          v69,
          &v187,
          &v188);
        UpdatePostComposition(*((_DWORD *)v7 + 29), v149 != 0, v187.right - v187.left, v187.bottom - v187.top, v53);
      }
      (*(void (__fastcall **)(DXGADAPTER *, _QWORD, struct _VIDSCH_LAYER_ATTRIBUTE *, _QWORD))(*((_QWORD *)v19[92] + 1)
                                                                                             + 440LL))(
        v19[93],
        *((unsigned int *)v7 + 29),
        v147,
        v137);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v160);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v160);
    }
    else
    {
      ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), v137, 1);
    }
    *(_DWORD *)v7 = (v149 << 31) | *(_DWORD *)v7 & 0x7BFFFFFF | ((v144 & 1) << 26) & 0x7FFFFFFF;
    *(struct tagRECT *)((char *)v7 + 436) = v187;
    *(struct tagRECT *)((char *)v7 + 452) = v188;
  }
  else
  {
    v51 = (int *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 8LL))(v134);
    v148 = v51;
    if ( v51[2] - *v51 != (*(unsigned int (__fastcall **)(_QWORD *))(v134[0] + 120LL))(v134)
      || (v52 = v51[3] - v51[1], v52 != (*(unsigned int (__fastcall **)(_QWORD *))(v134[0] + 128LL))(v134))
      || (*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 248LL))(v134) )
    {
      v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
      v142 = 0LL;
      v54 = v19[92];
      v55 = *((_QWORD *)v7 + 21);
      v56 = (const struct _LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
      VIDSCH_EXPORT::VidSchExitIndependentFlip(
        v54,
        v19[93],
        1 << *((_DWORD *)v7 + 29),
        v56,
        v55,
        &v137,
        0,
        0,
        (int *)&v136,
        (unsigned __int64 *)&v142);
      v57 = (*(unsigned int (__fastcall **)(_QWORD *))(v134[0] + 128LL))(v134);
      v58 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 120LL))(v134);
      WdLogSingleEntry4(8LL, v148[2] - *v148, v148[3] - v148[1], v58, v57);
      WdLogGlobalForLineNumber = 2327;
      LOBYTE(v59) = 1;
      (*(void (__fastcall **)(_QWORD *, __int64))(v134[0] + 232LL))(v134, v59);
      ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), 0, 0);
LABEL_121:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v146);
      CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v134);
      return v12;
    }
    v53 = v140;
    ADAPTER_DISPLAY::UpdateIndependentFlipState(v140, *((_DWORD *)v7 + 29), 0, 1);
  }
  IsDisplaySourcePreferredPlaneUnsafe = 1;
  if ( (unsigned int)Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline() && v144 && v53 )
  {
    DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX((DXGDISPLAYSTATEMUTEX *)&v160, v53);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v160);
    IsDisplaySourcePreferredPlaneUnsafe = DISPLAY_SOURCE::IsDisplaySourcePreferredPlaneUnsafe(
                                            (DISPLAY_SOURCE *)(*((_QWORD *)v53 + 16) + 4024LL * v141),
                                            v137);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v160);
  }
  if ( IsDisplaySourcePreferredPlaneUnsafe && v53 && (*((_DWORD *)v53 + 6) & 0x10) != 0 )
  {
    if ( !ADAPTER_DISPLAY::IsHdrEnabled(v53, v141) )
    {
      *((_DWORD *)v7 + 90) = 0;
      goto LABEL_104;
    }
    *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 256LL))(v134) << 30)) & 0x40000000;
    v74 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 136LL))(v134);
    *((_DWORD *)v7 + 90) = v74;
    if ( (*(_DWORD *)v7 & 0x40000000) != 0 )
    {
      if ( v74 )
      {
        v75 = v74 - 1;
        if ( v75 )
        {
          if ( v75 == 1 )
          {
            v76 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 152LL))(v134);
            *(_OWORD *)((char *)v7 + 364) = *(_OWORD *)v76;
            *(_OWORD *)((char *)v7 + 380) = *(_OWORD *)(v76 + 16);
            *(_OWORD *)((char *)v7 + 396) = *(_OWORD *)(v76 + 32);
            *(_OWORD *)((char *)v7 + 412) = *(_OWORD *)(v76 + 48);
            *(_QWORD *)((char *)v7 + 428) = *(_QWORD *)(v76 + 64);
          }
          else
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2383;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 2383LL, 0LL, 0LL, 0LL, 0LL);
            *(_DWORD *)v7 &= ~0x40000000u;
          }
        }
        else
        {
          v77 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 144LL))(v134);
          *(_OWORD *)((char *)v7 + 364) = *v77;
          *(_OWORD *)((char *)v7 + 376) = *(_OWORD *)((char *)v77 + 12);
        }
      }
    }
    else
    {
      if ( v74 > 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2391;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DDDI_HDR_METADATA_TYPE_HDR10 == pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_HDR10PLUS == "
           "pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_NONE == pVidSchSubmitData->HDRMetaDataType",
          2391LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)v7 |= 0x40000000u;
      if ( *((_DWORD *)v7 + 90) == 1 )
      {
        *((_DWORD *)v7 + 90) = 134217729;
      }
      else if ( *((_DWORD *)v7 + 90) == 2 )
      {
        *((_DWORD *)v7 + 90) = -2147483646;
      }
    }
    if ( !*((_DWORD *)v7 + 90) )
    {
      v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
      memset(&v160, 0, sizeof(v160));
      if ( !(unsigned int)PopulateHDRMetadataFromDisplay(*((_DWORD *)v7 + 29), v53, &v160, &v136) )
      {
        *(_OWORD *)((char *)v7 + 364) = *(_OWORD *)v160.RedPrimary;
        *(_OWORD *)((char *)v7 + 376) = *(_OWORD *)v160.WhitePoint;
        *((_DWORD *)v7 + 90) = v136;
LABEL_104:
        *(_DWORD *)v7 |= 0x40000000u;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD))(v134[0] + 160LL))(v134, v137);
  v78 = *((_BYTE *)v7 + 356) != 0 ? 0x68 : 0;
  *(_DWORD *)((char *)v7 + v78 + 496) ^= ((unsigned __int16)*(_DWORD *)((char *)v7 + v78 + 496) ^ (unsigned __int16)(1 << v137)) & 0x3FF;
  v79 = 1;
  LODWORD(v140) = 1;
  if ( DXGADAPTER::IsDxgmms2(v139) && v30 )
  {
    v79 = *(_DWORD *)(v166 + 92) + 1;
    LODWORD(v140) = v79;
  }
  Pool2 = 0LL;
  v153 = 0LL;
  P = 0LL;
  v177 = 0;
  if ( v79 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v79 < 8 )
    {
      goto LABEL_115;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v79, 'KgxD');
    P = Pool2;
    goto LABEL_113;
  }
  Pool2 = v176;
  v153 = v176;
  P = v176;
  if ( v79 )
  {
    memset(v176, 0, 8LL * v79);
    Pool2 = P;
LABEL_113:
    v153 = Pool2;
  }
  v177 = v79;
LABEL_115:
  *(_QWORD *)&v173.left = Pool2;
  if ( !Pool2 )
  {
LABEL_120:
    P = 0LL;
    v177 = 0;
    v12 = -1073741801;
    goto LABEL_121;
  }
  v189[0] = 0LL;
  v190 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::AllocateElements((__int64 *)v189, v79);
  v148 = (int *)v189[0];
  if ( !v189[0] )
  {
    PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(v189);
    if ( P != v176 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    goto LABEL_120;
  }
  v81 = v7;
  v147 = v7;
  *(_QWORD *)v160.RedPrimary = v152;
  v82 = 0;
  v138 = 0;
  v136 = D3DDDI_HDR_METADATA_TYPE_NONE;
  v83 = 0;
  while ( 1 )
  {
    v143 = v83;
    if ( v83 >= v79 )
    {
      break;
    }
    if ( v83 )
    {
      v151 = v83;
      v138 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v158 + 187) + 8LL * v83) + 388LL);
      Destination = 0;
      RtlCopyFromUser(&Destination, (volatile void *)(*(_QWORD *)(v166 + 1456) + 4LL * (v83 - 1)), 4uLL);
      v145 = (_EX_RUNDOWN_REF **)&v148[2 * v151];
      AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                             (__int64)v178,
                                             (DXGALLOCATIONREFERENCE *)&v179,
                                             Destination);
      DXGALLOCATIONREFERENCE::MoveAssign(v145, AllocationSafe);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v179);
      v89 = *v145;
      v162 = v89;
      if ( !v89 )
      {
        WdLogSingleEntry2(2LL, Destination, -1073741811LL);
        WdLogGlobalForLineNumber = 2504;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
          Destination,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        v82 = -1073741811;
        v138 = -1073741811;
        v157 = -1073741811;
        v91 = v139;
        goto LABEL_175;
      }
      v92 = v158;
      v93 = v151;
      if ( *(_QWORD *)(*(_QWORD *)(v89[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v158 + 187) + 8 * v151) + 16LL)
                                                                                       + 16LL)
                                                                           + 16LL) )
      {
        _mm_lfence();
        WdLogSingleEntry3(
          2LL,
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v158 + 187) + 8 * v151) + 16LL),
          (__int64)v89,
          -1073741811LL);
        WdLogGlobalForLineNumber = 2513;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v158 + 187) + 8 * v151) + 16LL),
          (__int64)*v145,
          -1073741811LL,
          0LL,
          0LL);
        v82 = -1073741811;
        v138 = -1073741811;
        v157 = -1073741811;
        v91 = v139;
        goto LABEL_175;
      }
      v145 = *(_EX_RUNDOWN_REF ***)(v89[6].Count + 16);
      v88 = v143;
      if ( *((_BYTE *)v7 + 356) )
      {
        v94 = (_QWORD *)((char *)v7
                       + 64 * (unsigned __int64)(v143 * *((_DWORD *)v147 + 151))
                       + (unsigned int)(*((_DWORD *)v147 + 151) * (8 * *((_DWORD *)v147 + 152) + 224))
                       + 632);
      }
      else
      {
        v94 = (_QWORD *)((char *)v147 + 512);
      }
      *v94 = v145;
      if ( !*((_BYTE *)v139 + 3169) )
      {
        v95 = *(_EX_RUNDOWN_REF ***)(*(_QWORD *)(*((_QWORD *)v92 + 187) + 8 * v93) + 184LL);
        v145 = v95;
        if ( *((_BYTE *)v7 + 356) )
        {
          v96 = (_EX_RUNDOWN_REF ***)((char *)v7
                                    + 64 * (unsigned __int64)(v88 * *((_DWORD *)v7 + 151))
                                    + *((_DWORD *)v7 + 151) * ((8 * *((_DWORD *)v7 + 152) + 231) & 0xFFFFFFF8)
                                    + 624);
          v95 = v145;
        }
        else
        {
          v96 = (_EX_RUNDOWN_REF ***)((char *)v7 + 568);
        }
        *v96 = v95;
      }
      *((_DWORD *)v7 + 34) |= 1 << v138;
      v97 = *(_QWORD *)(*((_QWORD *)v92 + 187) + 8 * v93);
      if ( (*(_DWORD *)(v97 + 392) & 0x10) == 0 )
      {
        *(_QWORD *)((char *)v7 + 8 * v93 + *((unsigned int *)v7 + 138)) = *(_QWORD *)(v97 + 256);
        v151 = v93;
      }
      v87 = v152;
    }
    else
    {
      v162 = v146;
      if ( *((_BYTE *)v7 + 356) )
      {
        v84 = (_QWORD *)((char *)v7 + (unsigned int)(*((_DWORD *)v81 + 151) * (8 * *((_DWORD *)v81 + 152) + 224)) + 632);
      }
      else
      {
        v84 = (_QWORD *)((char *)v81 + 512);
      }
      *v84 = *(_QWORD *)(v146[6].Count + 16);
      v85 = v139;
      if ( !*((_BYTE *)v139 + 3169) )
      {
        if ( *((_BYTE *)v7 + 356) )
        {
          v86 = (_QWORD *)((char *)v7 + (unsigned int)(*((_DWORD *)v7 + 151) * (8 * *((_DWORD *)v7 + 152) + 224)) + 624);
          v85 = v139;
        }
        else
        {
          v86 = (_QWORD *)((char *)v7 + 568);
        }
        *v86 = *((_QWORD *)v30 + 23);
      }
      if ( DXGADAPTER::IsDxgmms2(v85) && v30 && (*((_DWORD *)v30 + 98) & 0x10) == 0 )
      {
        *(_QWORD *)((char *)v7 + *((unsigned int *)v7 + 138)) = *((_QWORD *)v30 + 32);
      }
      v151 = 0LL;
    }
    if ( *((_BYTE *)v7 + 356) )
    {
      v98 = (_EX_RUNDOWN_REF **)((char *)v7
                               + 64 * (unsigned __int64)(v88 * *((_DWORD *)v7 + 151))
                               + (unsigned int)(*((_DWORD *)v7 + 151) * (8 * *((_DWORD *)v7 + 152) + 224))
                               + 656);
    }
    else
    {
      v98 = (_EX_RUNDOWN_REF **)((char *)v7 + 504);
    }
    v145 = v98;
    v138 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _EX_RUNDOWN_REF **, DXGADAPTER *, unsigned int *))(*((_QWORD *)v19[95] + 1) + 400LL))(
             v161[99],
             v89[3].Count,
             v98,
             v19[96],
             v87);
    if ( v138 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v162, -1073741811LL);
      WdLogGlobalForLineNumber = 2562;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference allocation for submission (0x%I64x). Returning 0x%I64x",
        (__int64)v162,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v82 = v138;
      break;
    }
    *(_QWORD *)&v153[8 * v151] = *v145;
    ++v136;
    v99 = v162[5].Count;
    if ( v99 )
    {
      v100 = (*(_DWORD *)(v99 + 4) & 8) != 0;
    }
    else
    {
      v100 = 0;
    }
    if ( v100 )
    {
      v101 = *(_QWORD *)(*(_QWORD *)(v99 + 56) + 184LL);
    }
    else
    {
      v101 = 0LL;
    }
    if ( *((_BYTE *)v7 + 356) )
    {
      *(_QWORD *)((char *)v7
                + 64 * (unsigned __int64)(v143 * *((_DWORD *)v7 + 151))
                + *((_DWORD *)v7 + 151) * ((8 * *((_DWORD *)v7 + 152) + 231) & 0xFFFFFFF8)
                + 664) = v101;
    }
    else
    {
      *((_QWORD *)v7 + 72) = v101;
    }
    *(_DWORD *)v7 |= 0x1000000u;
    v102 = *p_CompositionBindingId;
    v103 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
    v104 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 64LL))(v134);
    v105 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 104LL))(v134);
    WdLogSingleEntry5(8LL, (__int64)v159, v105, v104, v103, v102);
    WdLogGlobalForLineNumber = 2585;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(v134[0] + 344LL))(v134) )
    {
      *((_DWORD *)v7 + 1) |= 2u;
      *((_QWORD *)v7 + 60) = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 352LL))(v134);
      v106 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 360LL))(v134);
      v107 = v106;
      *((_QWORD *)v7 + 61) = v106;
      if ( v106 )
      {
        if ( !v106[1] )
        {
          if ( *v106 != 64 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2599;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAuxiliaryPresentInfo->size == sizeof(D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO)",
              2599LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v107[8] = *((_DWORD *)v7 + 29);
          *((_QWORD *)v107 + 3) = *(_QWORD *)((char *)v139 + 412);
        }
      }
    }
    v83 = v143 + 1;
    v19 = v180;
    v79 = (unsigned int)v140;
    v30 = v172;
    v82 = v138;
    v81 = v147;
  }
  v91 = v139;
LABEL_175:
  *((_DWORD *)v11 + 35) = v79;
  if ( v82 < 0 || (*((_DWORD *)v91 + 643) & 0x20) == 0 )
  {
    v117 = v139;
LABEL_207:
    if ( v144 && (*(_DWORD *)v7 & 0x1000000) != 0 )
    {
      v142 = 0LL;
      if ( *((int *)v117 + 779) < 2500
        || (v119 = ReadPresentDirtyRectsData(v91, v137, (const struct CIFlipPresentHistoryTokenData *)v134, &v142),
            v119 >= 0) )
      {
        *((_QWORD *)v11 + 4) = v142;
      }
      else
      {
        v120 = v119;
        WdLogSingleEntry1(2LL, v119);
        WdLogGlobalForLineNumber = 2686;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          v120,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    goto LABEL_213;
  }
  memset(&v186, 0, sizeof(v186));
  v186.Flags.Value = 0x2000;
  if ( v167 )
  {
    v186.PrivateDriverDataSize = *((_DWORD *)v167 + 2);
    v186.pPrivateDriverData = (char *)v167 + 16;
  }
  v191 = 0LL;
  v193 = 0;
  PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&v191, v79);
  v186.pAllocationList = (DXGK_ALLOCATIONLIST *)v191;
  if ( !v191 )
  {
    goto LABEL_180;
  }
  v108 = *((_DWORD *)v139 + 645);
  if ( (v108 & 0x80u) == 0 || (v109 = 1, (v108 & 0x40) != 0) )
  {
    v109 = 0;
  }
  v133 = v109;
  v110 = 0;
  LODWORD(v140) = 0;
  if ( v79 )
  {
    v111 = 0LL;
    v112 = v158;
    do
    {
      if ( v30 )
      {
        v113 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)v112 + 187) + 8 * v111) + 388LL);
      }
      else
      {
        v113 = 0;
      }
      v114 = 32 * v111;
      *(_QWORD *)v160.RedPrimary = v114;
      *(_WORD *)((char *)&v186.pAllocationList[1].hDeviceSpecificAllocation + v114 + 2) = v113;
      if ( v110 )
      {
        v115 = *(_EX_RUNDOWN_REF **)&v148[2 * v111];
      }
      else
      {
        v115 = v146;
      }
      if ( v30 )
      {
        v109 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v163 + 1496) + 8 * v111) + 435LL);
        v133 = v109;
      }
      *(_EX_RUNDOWN_REF *)((char *)&v186.pAllocationList->hDeviceSpecificAllocation + v114) = v115[4];
      AllocationGpuVirtualAddress = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                      v19[95],
                                      (const struct VIDMM_MULTI_ALLOC *)v115[3].Count,
                                      v109 != 0,
                                      *(unsigned __int16 *)((char *)&v186.pAllocationList[1].hDeviceSpecificAllocation
                                                          + v114
                                                          + 2));
      *(_QWORD *)((char *)&v186.pAllocationList->8 + *(_QWORD *)v160.RedPrimary) = AllocationGpuVirtualAddress;
      v110 = (_DWORD)v140 + 1;
      LODWORD(v140) = v110;
      ++v111;
      v109 = v133;
    }
    while ( v110 < v79 );
    v11 = v169;
    v7 = v170;
  }
  v186.FlipInterval = *(_DWORD *)v142;
  v186.Flags.Value = v186.Flags.Value & 0xFFFFE8FF | (*(_DWORD *)v147 >> 11) & 0x1700;
  v186.NumSrcAllocations = v79;
  v117 = v139;
  v118 = 0LL;
  if ( !*((_BYTE *)v139 + 3169) )
  {
    v118 = (void *)*((_QWORD *)v30 + 23);
  }
  v138 = ADAPTER_RENDER::DdiPresent((ADAPTER_RENDER *)v19, v118, &v186);
  v91 = (const struct DXGADAPTER *)v191;
  if ( v138 >= 0 )
  {
    if ( v191 != v192 && v191 )
    {
      ExFreePoolWithTag(v191, 0);
    }
    v191 = 0LL;
    v193 = 0;
    goto LABEL_207;
  }
  if ( v191 != v192 && v191 )
  {
    ExFreePoolWithTag(v191, 0);
  }
LABEL_180:
  v191 = 0LL;
  v193 = 0;
LABEL_213:
  v121 = v138;
  if ( v138 < 0 )
  {
    v122 = 0;
    v123 = v136;
    if ( v136 )
    {
      v124 = v152;
      do
      {
        if ( v30 )
        {
          v125 = *(_DWORD *)(*(_QWORD *)(v164 + 8LL * v122) + 388LL);
        }
        else
        {
          LOBYTE(v125) = 0;
        }
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
          v19[95],
          v19[96],
          1 << v125,
          *(struct VIDMM_ALLOC **)&v153[8 * v122++],
          v131,
          v124);
      }
      while ( v122 < v123 );
    }
    v126 = *p_CompositionBindingId;
    v127 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 16LL))(v134);
    v128 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 64LL))(v134);
    v129 = (*(__int64 (__fastcall **)(_QWORD *))(v134[0] + 104LL))(v134);
    WdLogSingleEntry5(8LL, (__int64)v159, v129, v128, v127, v126);
    WdLogGlobalForLineNumber = 2714;
    LOBYTE(v130) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v134[0] + 232LL))(v134, v130);
    *(_DWORD *)v147 &= ~0x1000000u;
    v121 = 0;
  }
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(v189);
  if ( P != v176 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v177 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v146);
  CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v134);
  return v121;
}
