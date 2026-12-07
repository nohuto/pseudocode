/*
 * XREFs of ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGPRESENTMUTEX@@QEAA@QEAVADAPTER_RENDER@@@Z
 *     ??0TOKEN_BINDING_GUARD@@QEAA@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 *     ?CheckInput@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 *     ?CheckOutput@DXGPRESENT@@QEAAXII@Z
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 *     ?ClearDisplayedAllMultiPlaneOverlaysUnsafe@DXGDEVICE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDdiDstRect@DXGPRESENT@@QEBAXPEAUtagRECT@@QEBU2@@Z
 *     ?GetDdiSubRectCnt@DXGPRESENT@@QEBAII@Z
 *     ?GetDdiSubRectList@DXGPRESENT@@QEBAPEAUtagRECT@@I@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetWin32kInterface@DXGPROCESS@@QEBAQEBU_DXGKWIN32KENG_INTERFACE@@XZ
 *     ?GrowRectList@DXGPRESENT@@QEAAJI@Z
 *     ?hDestDc@CWin32kLocks@@QEBAPEAUHDC__@@XZ
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?IsDisplayAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayOnlyAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMDevice@DXGDEVICE@@QEBA?BEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?RemoveAlphaChannel@@YA?AW4_D3DDDIFORMAT@@W41@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?ValidatePresentRegions@DXGCONTEXT@@AEBAJPEBU_D3DKMT_PRESENT@@II@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidSchGetDeviceFlipMode@VIDSCH_EXPORT@@QEAA?AW4_VIDSCH_FLIP_MODE@@PEAU_VIDSCH_DEVICE@@IPEAW4D3DDDI_FLIPINTERVAL_TYPE@@@Z
 *     ?VidSchGetMonitorPowerState@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchGetNumUnorderedWaitsInDevice@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_DEVICE@@@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0pqpqtt_EtwWriteTransfer
 *     McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::Present(
        DXGCONTEXT *this,
        const struct DXGK_PRESENT_PARAMS *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct CWin32kLocks *a5,
        struct DXGCONTEXT **a6,
        struct VIDSCH_SUBMIT_DATA_BASE *a7)
{
  __int64 v8; // rcx
  ADAPTER_RENDER *v10; // rcx
  struct VIDMM_DMA_BUFFER **v11; // r14
  int v12; // edx
  int v13; // ecx
  int v14; // ecx
  UINT Width; // ebx
  UINT Height; // r15d
  __int64 v17; // r12
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // ecx
  int v21; // ecx
  _EX_RUNDOWN_REF *v22; // rdx
  _EX_RUNDOWN_REF *v23; // rdx
  __int64 v24; // r10
  __int64 v25; // r8
  int v26; // eax
  struct COREDEVICEACCESS *v27; // r12
  UINT v28; // r11d
  UINT v29; // r12d
  __int64 v30; // rcx
  unsigned int v31; // r9d
  __int64 result; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  unsigned int v35; // r8d
  char v36; // dl
  UINT v37; // edx
  DXGPRESENT *v38; // rcx
  char v39; // dl
  DXGADAPTER *v40; // rcx
  unsigned int i; // ebx
  int v42; // eax
  __int64 v43; // r15
  __int64 v44; // r15
  unsigned int v45; // eax
  __int64 v46; // r8
  unsigned int v47; // ecx
  int v48; // ecx
  _EX_RUNDOWN_REF *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // rdx
  int v55; // eax
  int v56; // ebx
  COREDEVICEACCESS *v57; // rbx
  int v58; // ebx
  __int64 v59; // rcx
  int v60; // edx
  unsigned int v61; // r15d
  HANDLE CurrentThreadId; // rax
  bool v63; // zf
  __int64 v64; // rcx
  DXGADAPTERSTOPRESETLOCKSHARED *v65; // rbx
  COREDEVICEACCESS *v66; // r15
  HDC v67; // rbx
  __int64 v68; // r15
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rcx
  HDC v74; // r15
  DXGPROCESS *Current; // rax
  const struct _DXGKWIN32KENG_INTERFACE *v76; // rax
  const struct _DXGKWIN32KENG_INTERFACE *v77; // rbx
  unsigned int v78; // edx
  __int64 v79; // r8
  int v80; // eax
  unsigned int v81; // r15d
  struct _D3DKMT_PRESENTHISTORYTOKEN *v82; // rbx
  unsigned int v83; // ecx
  unsigned int v84; // eax
  struct tagRECT *v85; // r8
  RECT *v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  const RECT *pDstSubRects; // r12
  UINT SubRectCnt; // eax
  unsigned int v93; // ebx
  const struct _DXGKWIN32KENG_INTERFACE *v94; // r14
  unsigned int v95; // r10d
  unsigned int v96; // r9d
  __int64 v97; // r8
  int v98; // eax
  UINT v99; // edx
  __int64 v100; // rcx
  COREDEVICEACCESS *v101; // rsi
  int v102; // r15d
  struct DXGADAPTERSTOPRESETLOCKSHARED *v103; // r15
  _EX_RUNDOWN_REF *v104; // rbx
  __int64 v105; // rax
  __int64 v106; // rsi
  __int64 v107; // rdx
  _OWORD *v108; // rcx
  _OWORD *v109; // rax
  __int128 v110; // xmm1
  int v111; // eax
  const wchar_t *v112; // r9
  int v113; // eax
  int v114; // edx
  int v115; // ecx
  unsigned int v116; // ebx
  unsigned int v117; // r8d
  LONG v118; // ecx
  LONG v119; // ecx
  LONG v120; // eax
  LONG v121; // eax
  struct tagRECT *DdiSubRectList; // rax
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r8
  int v128; // eax
  __int128 v129; // xmm0
  unsigned int v130; // edx
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rax
  const RECT *v134; // r15
  UINT v135; // r12d
  UINT v136; // ebx
  __int64 v137; // r14
  unsigned int v138; // r10d
  unsigned int v139; // r9d
  __int64 v140; // r8
  int v141; // ebx
  DXGDEVICE *v142; // rbx
  unsigned __int8 v143; // r15
  __int64 v144; // rdx
  __int64 v145; // rcx
  D3DKMT_HANDLE v146; // eax
  const struct _DXGKWIN32KENG_INTERFACE *v147; // rbx
  int v148; // eax
  int v149; // edx
  unsigned int (__fastcall *v150)(const struct DXGK_PRESENT_PARAMS *, HDC, _QWORD, const RECT *, void *, int, unsigned int, unsigned int, int, int, int, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)); // r15
  int v151; // ebx
  int v152; // esi
  bool v153; // r14
  HDC v154; // rax
  struct DXGADAPTERSTOPRESETLOCKSHARED *v155; // r15
  __int64 v156; // rdx
  __int64 v157; // rcx
  struct DXGDEVICE *v158; // rsi
  __int64 v159; // rbx
  struct DXGPROCESS *v160; // rax
  int v161; // eax
  struct DXGDEVICE *v162; // rsi
  __int64 v163; // rbx
  struct DXGPROCESS *v164; // rax
  ULONG_PTR Count; // rax
  DXGADAPTER *v166; // rcx
  __int64 v167; // rax
  unsigned int v168; // ebx
  DXGADAPTER *v169; // rcx
  __int64 v170; // rdx
  int v171; // r8d
  int v172; // ecx
  int v173; // ecx
  int v174; // eax
  int v175; // ecx
  int v176; // eax
  int v177; // ecx
  int v178; // edx
  int v179; // eax
  UINT v180; // ecx
  int v181; // ecx
  __int64 v182; // rdx
  int DeviceFlipMode; // eax
  const struct DXGALLOCATION *DisplayedPrimary; // rax
  int v185; // ecx
  __int64 v186; // rdx
  int v187; // eax
  __int64 v188; // rax
  __int64 v189; // rcx
  struct VIDMM_GLOBAL *v190; // rdx
  VIDMM_EXPORT *v191; // rcx
  __int64 v192; // rdx
  int v193; // eax
  UINT v194; // eax
  int v195; // ecx
  int v196; // eax
  struct DXGALLOCATION *v197; // rsi
  unsigned int v198; // edx
  __int128 v199; // xmm0
  __int64 v200; // r8
  int v201; // eax
  UINT v202; // ecx
  int v203; // eax
  __int64 v204; // rcx
  int v205; // ebx
  int v206; // eax
  struct VIDMM_DMA_BUFFER *v207; // rdx
  __int64 v208; // rbx
  __int64 v209; // rdx
  __int64 v210; // rax
  __int64 v211; // rcx
  DXGADAPTERSTOPRESETLOCKSHARED *v212; // rax
  _DWORD *p_left; // r11
  UINT v214; // eax
  unsigned int v215; // r12d
  unsigned int v216; // r12d
  const struct _DXGKWIN32KENG_INTERFACE *v217; // r14
  unsigned int v218; // r8d
  unsigned int v219; // r9d
  __int64 v220; // r10
  struct DXGPROCESS *v221; // rax
  unsigned int v222; // esi
  struct DXGPROCESS *v223; // rbx
  unsigned int v224; // ecx
  __int64 v225; // r8
  __int64 v226; // rdx
  unsigned int v227; // ecx
  int v228; // ecx
  _EX_RUNDOWN_REF *v229; // rdx
  _EX_RUNDOWN_REF *v230; // rax
  __int64 v231; // rcx
  unsigned __int8 *v232; // r15
  unsigned int v233; // r12d
  __int64 v234; // rdx
  __int64 v235; // rsi
  struct DXGHWQUEUE **v236; // rax
  struct DXGHWQUEUE *v237; // rbx
  __int64 v238; // rdx
  unsigned int v239; // r12d
  __int64 v240; // rax
  unsigned int v241; // r12d
  DXGADAPTER *v242; // rcx
  __int64 v243; // rax
  int v244; // ecx
  unsigned __int64 v245; // rcx
  __int64 v246; // rbx
  int v247; // edx
  RECT *v248; // r8
  __int64 v249; // rcx
  signed int v250; // eax
  int v251; // r9d
  __int64 j; // rax
  unsigned int v253; // r9d
  const struct tagRECT *v254; // rdx
  CWin32kLocks *v255; // rbx
  __int64 v256; // rsi
  __int64 v257; // rax
  int v258; // edx
  __int64 v259; // rcx
  int v260; // r11d
  int v261; // r10d
  const RECT *v262; // rax
  unsigned int v263; // r15d
  int v264; // r10d
  int v265; // r11d
  __int64 v266; // rdx
  RECT v267; // xmm0
  __int64 v268; // rbx
  UINT Value; // edx
  __int64 v270; // r8
  __int64 v271; // rcx
  int v272; // eax
  unsigned int k; // r15d
  const struct tagRECT *v274; // rdx
  unsigned int v275; // r9d
  unsigned int v276; // ecx
  int v277; // ecx
  int v278; // ebx
  int v279; // eax
  int v280; // ecx
  DXGADAPTERSTOPRESETLOCKSHARED *v281; // rbx
  int v282; // eax
  DXGPRESENTMUTEX *v283; // rcx
  __int64 v284; // rbx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  DXGADAPTERSTOPRESETLOCKSHARED *v286; // rbx
  int v287; // eax
  bool IsFullWDDMDevice; // al
  DXGDEVICE *v289; // rcx
  int v290; // eax
  int v291; // ecx
  DXGADAPTERSTOPRESETLOCKSHARED *v292; // r15
  int v293; // eax
  char v294; // r15
  int v295; // ebx
  struct DXGPROCESS *v296; // rax
  DXGDEVICE *v297; // rbx
  unsigned __int8 v298; // si
  CWin32kLocks *v299; // rbx
  const struct _DXGKWIN32KENG_INTERFACE *v300; // r14
  int v301; // eax
  int v302; // edx
  int v303; // eax
  unsigned int (__fastcall *v304)(HDC, _QWORD, __int64, _QWORD, int); // r15
  int v305; // ebx
  unsigned int v306; // esi
  __int64 v307; // r14
  HDC v308; // rax
  int v309; // eax
  COREDEVICEACCESS *v310; // rcx
  __int64 v311; // rcx
  char v312; // r8
  int CurrentOrientation; // eax
  int v314; // ecx
  __int64 v315; // rcx
  __int64 v316; // r12
  struct DXGHWQUEUE **v317; // rax
  struct DXGHWQUEUE *v318; // rbx
  struct DXGPROCESS *v319; // rax
  struct _DXGKARG_PRESENT *v320; // [rsp+20h] [rbp-100h]
  __int64 v321; // [rsp+20h] [rbp-100h]
  struct _DXGKARG_PRESENT *v322; // [rsp+20h] [rbp-100h]
  struct _DXGKARG_PRESENT *v323; // [rsp+20h] [rbp-100h]
  union _LARGE_INTEGER *v324; // [rsp+28h] [rbp-F8h]
  union _LARGE_INTEGER *v325; // [rsp+28h] [rbp-F8h]
  __int64 v326; // [rsp+28h] [rbp-F8h]
  __int64 v327; // [rsp+30h] [rbp-F0h]
  __int64 v328; // [rsp+38h] [rbp-E8h]
  struct _DXGKARG_PRESENT *v329; // [rsp+40h] [rbp-E0h]
  __int64 v330; // [rsp+40h] [rbp-E0h]
  int v331; // [rsp+40h] [rbp-E0h]
  struct _D3DKMT_PRESENT_RGNS *v332; // [rsp+48h] [rbp-D8h]
  int v333; // [rsp+48h] [rbp-D8h]
  struct VIDMM_DMA_BUFFER *v334; // [rsp+50h] [rbp-D0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v335; // [rsp+58h] [rbp-C8h]
  enum _D3DDDIFORMAT v336[2]; // [rsp+60h] [rbp-C0h]
  enum _D3DDDIFORMAT v337; // [rsp+60h] [rbp-C0h]
  struct COREDEVICEACCESS *v338; // [rsp+68h] [rbp-B8h]
  struct COREDEVICEACCESS *v339; // [rsp+68h] [rbp-B8h]
  __int64 v340; // [rsp+70h] [rbp-B0h]
  __int64 v341; // [rsp+78h] [rbp-A8h]
  __int64 v342; // [rsp+80h] [rbp-A0h]
  __int64 v343; // [rsp+88h] [rbp-98h]
  __int64 v344; // [rsp+90h] [rbp-90h]
  __int64 v345; // [rsp+98h] [rbp-88h]
  struct DXGALLOCATION *v346; // [rsp+A0h] [rbp-80h] BYREF
  struct DXGALLOCATION *v347; // [rsp+A8h] [rbp-78h] BYREF
  _EX_RUNDOWN_REF *v348; // [rsp+B0h] [rbp-70h] BYREF
  struct COREDEVICEACCESS *v349; // [rsp+B8h] [rbp-68h]
  char v350; // [rsp+C0h] [rbp-60h]
  unsigned int v351; // [rsp+C4h] [rbp-5Ch] BYREF
  unsigned int v352; // [rsp+C8h] [rbp-58h]
  unsigned int v353; // [rsp+CCh] [rbp-54h]
  char v354; // [rsp+D0h] [rbp-50h]
  DXGADAPTERSTOPRESETLOCKSHARED *v355; // [rsp+D8h] [rbp-48h]
  unsigned int v356[2]; // [rsp+E0h] [rbp-40h]
  CWin32kLocks *v357; // [rsp+E8h] [rbp-38h]
  unsigned int v358; // [rsp+F0h] [rbp-30h]
  unsigned int v359[2]; // [rsp+F8h] [rbp-28h]
  enum _D3DDDIFORMAT Format; // [rsp+100h] [rbp-20h]
  const struct _DXGKWIN32KENG_INTERFACE *Win32kInterface; // [rsp+108h] [rbp-18h]
  unsigned int v362[2]; // [rsp+110h] [rbp-10h]
  __int64 v363; // [rsp+118h] [rbp-8h]
  _BYTE v364[24]; // [rsp+120h] [rbp+0h] BYREF
  struct DXGCONTEXT **v365; // [rsp+138h] [rbp+18h]
  _EX_RUNDOWN_REF *v366; // [rsp+140h] [rbp+20h] BYREF
  _EX_RUNDOWN_REF *v367; // [rsp+148h] [rbp+28h] BYREF
  _EX_RUNDOWN_REF *v368; // [rsp+150h] [rbp+30h] BYREF
  _EX_RUNDOWN_REF *v369; // [rsp+158h] [rbp+38h] BYREF
  _EX_RUNDOWN_REF *v370; // [rsp+160h] [rbp+40h] BYREF
  __int64 v371; // [rsp+168h] [rbp+48h] BYREF
  struct _D3DKMT_UNLOCK2 v372; // [rsp+170h] [rbp+50h] BYREF
  _D3DKMT_UNLOCK v373; // [rsp+178h] [rbp+58h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v374; // [rsp+188h] [rbp+68h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v375; // [rsp+1B8h] [rbp+98h] BYREF
  _BYTE v376[24]; // [rsp+1E8h] [rbp+C8h] BYREF
  _D3DKMT_LOCK2 v377; // [rsp+200h] [rbp+E0h] BYREF
  _BYTE v378[24]; // [rsp+218h] [rbp+F8h] BYREF
  _D3DKMT_LOCK v379; // [rsp+230h] [rbp+110h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v380; // [rsp+260h] [rbp+140h] BYREF
  enum _D3DDDIFORMAT v381[4]; // [rsp+290h] [rbp+170h]
  _DWORD v382[8]; // [rsp+2E0h] [rbp+1C0h] BYREF
  _QWORD v383[70]; // [rsp+300h] [rbp+1E0h] BYREF
  struct _DXGKARG_PRESENT v384; // [rsp+530h] [rbp+410h] BYREF
  struct tagRECT v385; // [rsp+5E0h] [rbp+4C0h] BYREF
  struct tagRECT v386; // [rsp+5F0h] [rbp+4D0h] BYREF
  __int128 v387; // [rsp+600h] [rbp+4E0h] BYREF
  struct tagRECT Source1; // [rsp+610h] [rbp+4F0h] BYREF
  struct tagRECT v389; // [rsp+620h] [rbp+500h] BYREF
  int v390; // [rsp+630h] [rbp+510h]
  int v391; // [rsp+634h] [rbp+514h]
  _QWORD v392[39]; // [rsp+638h] [rbp+518h] BYREF
  _DWORD v393[16]; // [rsp+770h] [rbp+650h] BYREF
  _DWORD v394[16]; // [rsp+7B0h] [rbp+690h] BYREF
  _DWORD v395[16]; // [rsp+7F0h] [rbp+6D0h] BYREF
  _DWORD v396[16]; // [rsp+830h] [rbp+710h] BYREF
  _DWORD v397[16]; // [rsp+870h] [rbp+750h] BYREF
  _DWORD v398[16]; // [rsp+8B0h] [rbp+790h] BYREF
  _DWORD v399[16]; // [rsp+8F0h] [rbp+7D0h] BYREF
  _DWORD v400[16]; // [rsp+930h] [rbp+810h] BYREF
  _DWORD v401[16]; // [rsp+970h] [rbp+850h] BYREF
  _DWORD v402[16]; // [rsp+9B0h] [rbp+890h] BYREF
  _DWORD v403[16]; // [rsp+9F0h] [rbp+8D0h] BYREF
  _DWORD v404[16]; // [rsp+A30h] [rbp+910h] BYREF

  v8 = *((_QWORD *)this + 2);
  v357 = a5;
  v10 = *(ADAPTER_RENDER **)(v8 + 16);
  v355 = a4;
  v349 = a3;
  v365 = a6;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(v10) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3998;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3998LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
  if ( *((_QWORD *)this + 45) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3999;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pPresentDmaBuffer == NULL", 3999LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)a2 + 22) & 0x4000) != 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4005;
    return result;
  }
  Win32kInterface = DXGPROCESS::GetWin32kInterface(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL));
  if ( (*((_DWORD *)a2 + 22) & 0x12000) == 0x12000 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4016;
    return result;
  }
  memset(&v384, 0, sizeof(v384));
  v358 = *((_DWORD *)a2 + 5);
  v351 = *((_DWORD *)a2 + 6);
  v12 = *(_DWORD *)a7;
  *(_DWORD *)a7 |= 0x10020u;
  if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
  {
    v13 = 65824;
  }
  else
  {
    v13 = 65825;
  }
  v14 = v12 | v13;
  *(_DWORD *)a7 = v14;
  *(_DWORD *)a7 = v14 ^ (v14 ^ (32 * *((_DWORD *)a2 + 22))) & 0x20000;
  if ( (*((_DWORD *)a2 + 22) & 0x1000) != 0 )
  {
    *((_DWORD *)a7 + 28) = *((_DWORD *)a2 + 20);
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
  {
    *((_DWORD *)a7 + 29) = 0;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v346, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v347, 0LL);
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v348, 0LL);
  Width = *((_DWORD *)a2 + 6);
  if ( Width )
  {
    v44 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v44 + 248));
    v45 = (Width >> 6) & 0xFFFFFF;
    if ( v45 < *(_DWORD *)(v44 + 296)
      && (v46 = *(_QWORD *)(v44 + 280), v47 = *(_DWORD *)(v46 + 16LL * v45 + 8), Width >> 30 == ((v47 >> 5) & 3))
      && (v47 & 0x2000) == 0
      && (v48 = v47 & 0x1F) != 0 )
    {
      if ( v48 == 5 )
      {
        v49 = *(_EX_RUNDOWN_REF **)(v46 + 16LL * v45);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v49 = 0LL;
      }
    }
    else
    {
      v49 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v367, v49);
    _InterlockedDecrement((volatile signed __int32 *)(v44 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v44 + 248), 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v347, &v367);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v367);
    if ( !v347 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, *((unsigned int *)a2 + 6));
      WdLogGlobalForLineNumber = 4071;
      goto LABEL_38;
    }
    v50 = *((_QWORD *)this + 2);
    v51 = *(_QWORD *)(*(_QWORD *)(v50 + 16) + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v347 + 1) + 16LL) + 16LL) != v51 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry3(2LL, v50, (__int64)v347, -1073741811LL);
      WdLogGlobalForLineNumber = 4081;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        *((_QWORD *)this + 2),
        (__int64)v347,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_38;
    }
    memset(&v380, 0, sizeof(v380));
    v380.hAllocation = *(HANDLE *)(*((_QWORD *)v347 + 6) + 16LL);
    v52 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), &v380, v51);
    v43 = v52;
    if ( v52 < 0 )
    {
      WdLogSingleEntry4(2LL, v52, (__int64)this, *(_QWORD *)(*((_QWORD *)v347 + 6) + 16LL), (__int64)v347);
      WdLogGlobalForLineNumber = 4094;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
        v43,
        (__int64)this,
        *(_QWORD *)(*((_QWORD *)v347 + 6) + 16LL),
        (__int64)v347,
        0LL);
      goto LABEL_563;
    }
    Width = v380.Width;
    Height = v380.Height;
  }
  else
  {
    Height = 0;
  }
  if ( (*((_DWORD *)a2 + 22) & 0x8002) != 0 )
  {
    v29 = 0;
    Format = D3DDDIFMT_UNKNOWN;
    v28 = 0;
    goto LABEL_28;
  }
  v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  v359[0] = *((_DWORD *)a2 + 5);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v17 + 248));
  v18 = (v359[0] >> 6) & 0xFFFFFF;
  if ( v18 >= *(_DWORD *)(v17 + 296) )
  {
    goto LABEL_196;
  }
  v19 = *(_QWORD *)(v17 + 280);
  v20 = *(_DWORD *)(v19 + 16LL * v18 + 8);
  if ( v359[0] >> 30 != ((v20 >> 5) & 3) )
  {
    goto LABEL_196;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    goto LABEL_196;
  }
  v21 = v20 & 0x1F;
  if ( !v21 )
  {
    goto LABEL_196;
  }
  if ( v21 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_196:
    v22 = 0LL;
    goto LABEL_22;
  }
  v22 = *(_EX_RUNDOWN_REF **)(v19 + 16LL * v18);
LABEL_22:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v368, v22);
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v17 + 248), 0);
  KeLeaveCriticalRegion();
  DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v346, &v368);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v368);
  v23 = (_EX_RUNDOWN_REF *)v346;
  if ( !v346 )
  {
    LODWORD(v27) = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, *((unsigned int *)a2 + 5));
    WdLogGlobalForLineNumber = 4109;
    goto LABEL_38;
  }
  memset(&v375, 0, sizeof(v375));
  v375.hAllocation = *(HANDLE *)(*((_QWORD *)v346 + 6) + 16LL);
  if ( (*((_DWORD *)a2 + 22) & 0x10000000) != 0 )
  {
    v29 = *((_DWORD *)a2 + 379);
    v375.Width = v29;
    v28 = *((_DWORD *)a2 + 380);
    v375.Height = v28;
    Format = *((_DWORD *)a2 + 381);
    v375.Format = Format;
    goto LABEL_29;
  }
  v24 = *((_QWORD *)this + 2);
  v25 = *(_QWORD *)(v24 + 16);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v346 + 1) + 16LL) + 16LL) != *(_QWORD *)(v25 + 16) )
  {
    LODWORD(v27) = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v346, -1073741811LL);
    WdLogGlobalForLineNumber = 4137;
    v330 = 0LL;
    v112 = L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x";
    v328 = 0LL;
    v327 = -1073741811LL;
    v325 = (union _LARGE_INTEGER *)v346;
    v321 = *((_QWORD *)this + 2);
    goto LABEL_169;
  }
  v26 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v24 + 16), &v375, v25);
  v27 = (struct COREDEVICEACCESS *)v26;
  if ( v26 < 0 )
  {
    WdLogSingleEntry4(2LL, v26, (__int64)this, *(_QWORD *)(*((_QWORD *)v346 + 6) + 16LL), (__int64)v346);
    v112 = L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x";
    v330 = 0LL;
    v328 = (__int64)v346;
    WdLogGlobalForLineNumber = 4148;
    v327 = *(_QWORD *)(*((_QWORD *)v346 + 6) + 16LL);
    v325 = (union _LARGE_INTEGER *)this;
    v321 = (__int64)v27;
    goto LABEL_169;
  }
  v28 = v375.Height;
  v29 = v375.Width;
  Format = v375.Format;
LABEL_28:
  v23 = (_EX_RUNDOWN_REF *)v346;
LABEL_29:
  v30 = *((unsigned int *)a2 + 6);
  v352 = v29;
  v353 = v28;
  if ( (_DWORD)v30 )
  {
    v31 = *((_DWORD *)a2 + 22);
    if ( (v31 & 0x10000) == 0 )
    {
      goto LABEL_69;
    }
  }
  v31 = *((_DWORD *)a2 + 22);
  if ( (v31 & 4) == 0 )
  {
    if ( (v31 & 1) == 0 && (v31 & 2) == 0 )
    {
      if ( (v31 & 0x8000) == 0 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(
          3LL,
          -1073741811LL,
          (__int64)this,
          *((_QWORD *)a2 + 9),
          *((unsigned int *)a2 + 16),
          *((unsigned int *)a2 + 22));
        WdLogGlobalForLineNumber = 6250;
        goto LABEL_35;
      }
      if ( (v31 & 0x27E8) != 0 )
      {
LABEL_182:
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, *((unsigned int *)a2 + 22), -1073741811LL);
        WdLogGlobalForLineNumber = 6214;
        goto LABEL_38;
      }
      v113 = *((_DWORD *)a2 + 90);
      if ( v113 == 2 )
      {
        if ( *((_DWORD *)a2 + 293) > 0x10u )
        {
          goto LABEL_182;
        }
      }
      else if ( ((v113 - 7) & 0xFFFFFFFD) != 0 )
      {
        goto LABEL_182;
      }
      v27 = v349;
      LODWORD(v43) = SubmitPresentHistoryTokenPreparation(
                       v355,
                       v349,
                       *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
                       (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                       *((_QWORD *)a2 + 44),
                       (*((_DWORD *)a2 + 22) & 0x10) != 0);
      if ( (int)v43 >= 0 )
      {
        v103 = v355;
        TOKEN_BINDING_GUARD::TOKEN_BINDING_GUARD(
          (TOKEN_BINDING_GUARD *)v382,
          (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
          v355,
          v27);
        v382[0] = SubmitPresentHistoryToken(
                    (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                    (DXGADAPTER **)v27,
                    v103,
                    v357,
                    1,
                    0LL,
                    a2,
                    a7,
                    this,
                    0LL,
                    0LL);
        LODWORD(v27) = v382[0];
        TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v382);
        v102 = 0;
        if ( (int)v27 >= 0 )
        {
          goto LABEL_159;
        }
        goto LABEL_35;
      }
LABEL_563:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
      return (unsigned int)v43;
    }
    if ( (v31 & 0x100) != 0 )
    {
      v126 = *((_QWORD *)this + 2);
      if ( !*(_QWORD *)(v126 + 1896) )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry2(3LL, v126, -1073741811LL);
        WdLogGlobalForLineNumber = 5163;
        goto LABEL_38;
      }
      v127 = *(unsigned int *)(v126 + 1904);
      if ( (unsigned int)v127 <= *((_DWORD *)a2 + 4) )
      {
        WdLogSingleEntry2(3LL, *((unsigned int *)a2 + 4), v127);
        WdLogGlobalForLineNumber = 5169;
        goto LABEL_252;
      }
      v28 = v353;
    }
    v33 = *((_QWORD *)a2 + 9);
    if ( (v31 & 2) != 0 )
    {
      if ( !v33 || !*((_DWORD *)a2 + 16) || (v31 & 1) != 0 || (v31 & 0x86BC) != 0 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(
          3LL,
          (__int64)this,
          v33,
          *((unsigned int *)a2 + 16),
          *((unsigned int *)a2 + 22),
          -1073741811LL);
        WdLogGlobalForLineNumber = 5191;
        goto LABEL_38;
      }
      v358 = 0;
    }
    else
    {
      if ( !v33 || (v34 = *((unsigned int *)a2 + 16), !(_DWORD)v34) || !v29 || !v28 || (v31 & 0x802C) != 0 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(
          3LL,
          (__int64)this,
          v33,
          *((unsigned int *)a2 + 16),
          *((unsigned int *)a2 + 22),
          -1073741811LL);
        WdLogGlobalForLineNumber = 5211;
        goto LABEL_38;
      }
      if ( (v31 & 0x200) != 0 || (v31 & 0x400) != 0 )
      {
        if ( ((*((_DWORD *)a2 + 22) & 0x200) != 0) == ((*((_DWORD *)a2 + 22) & 0x400) != 0) )
        {
          LODWORD(v27) = -1073741811;
          WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, v33, v34, *((unsigned int *)a2 + 22));
          WdLogGlobalForLineNumber = 5223;
          goto LABEL_38;
        }
        if ( (v31 & 0x100) == 0
          || !ADAPTER_DISPLAY::IsVidPnSourceOwner(
                *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                *((const struct DXGDEVICE **)this + 2),
                *((_DWORD *)a2 + 4)) )
        {
          LODWORD(v27) = -1073741811;
          WdLogSingleEntry5(
            3LL,
            (__int64)this,
            *((_QWORD *)a2 + 9),
            *((unsigned int *)a2 + 16),
            *((unsigned int *)a2 + 22),
            -1073741811LL);
          WdLogGlobalForLineNumber = 5232;
          goto LABEL_38;
        }
        v28 = v353;
      }
    }
    v35 = *((_DWORD *)a2 + 22);
    v36 = v35 ^ (*((_BYTE *)a2 + 88) & 2 | *(_BYTE *)&v384.Flags.0 & 0xFD);
    v35 >>= 5;
    v37 = (*((_DWORD *)a2 + 22) & 2 | v384.Flags.Value & 0xFFFFFFFD) ^ v36 & 1;
    v384.Flags.Value = v37 ^ ((unsigned __int8)v35 ^ (unsigned __int8)v37) & 0x10 ^ ((unsigned __int8)v35 ^ (unsigned __int8)(v37 ^ (v35 ^ v37) & 0x10)) & 0x20 ^ ((unsigned __int8)v35 ^ (unsigned __int8)(v37 ^ (v35 ^ v37) & 0x10 ^ (v35 ^ v37 ^ (v35 ^ v37) & 0x10) & 0x20)) & 0x40;
    v384.Color = *((_DWORD *)a2 + 7);
    LODWORD(v27) = DXGPRESENT::CheckInput(*((DXGPRESENT **)this + 19), (const struct _D3DKMT_PRESENT *)a2, v29, v28);
    if ( (int)v27 < 0 )
    {
      goto LABEL_35;
    }
    v38 = (DXGPRESENT *)*((_QWORD *)this + 19);
    v39 = 0;
    v350 = 0;
    if ( (*((_DWORD *)v38 + 1) & 4) != 0 )
    {
LABEL_153:
      v102 = 0;
      if ( bTracingEnabled && !v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventBlitCancel,
          0LL,
          *((_QWORD *)a2 + 1));
      }
      goto LABEL_159;
    }
    DXGPRESENT::CheckOutput(v38, Width, Height);
    v40 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
    if ( v40 && !DXGADAPTER::IsDisplayOnlyAdapter(v40) )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5257;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetDisplayAdapter() == GetRenderAdapter()",
          5257LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= *(_DWORD *)(*((_QWORD *)this + 2) + 1904LL) )
        {
          goto LABEL_77;
        }
        v42 = DXGCONTEXT::WaitForQueuedPresentLimit(this, i, (*((_DWORD *)a2 + 22) & 0x10) == 0, v349);
        LODWORD(v43) = v42;
        if ( v42 < 0 )
        {
          break;
        }
      }
      WdLogSingleEntry2(4LL, v42, (__int64)this);
      WdLogGlobalForLineNumber = 5267;
      goto LABEL_563;
    }
    v55 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, (*((_DWORD *)a2 + 22) & 0x10) == 0, v349);
    v56 = v55;
    if ( v55 < 0 )
    {
      WdLogSingleEntry2(4LL, v55, (__int64)this);
      WdLogGlobalForLineNumber = 5281;
LABEL_618:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
      return (unsigned int)v56;
    }
LABEL_77:
    v57 = v349;
    LODWORD(v27) = DXGCONTEXT::AcquireDmaBuffer(this, (struct VIDMM_DMA_BUFFER **)this + 45, v349, 0);
    if ( (int)v27 < 0 )
    {
      goto LABEL_35;
    }
    if ( !*v11 && !*((_BYTE *)this + 438) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5295;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPresentDmaBuffer || IsParavirtualized()",
        5295LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPRESENTMUTEX::DXGPRESENTMUTEX(
      (DXGPRESENTMUTEX *)v364,
      *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
    if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
    {
      v58 = 0;
      if ( *((_DWORD *)a2 + 6) )
      {
        v59 = *((_QWORD *)v347 + 6);
        v60 = *(_DWORD *)(v59 + 4);
        *(_DWORD *)(v59 + 4) = v60 | 0x400;
        LOBYTE(v58) = (v60 & 0x400) == 0;
      }
    }
    else
    {
      COREDEVICEACCESS::Release(v57);
      v292 = v355;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
      DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v364);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v292);
      v293 = COREDEVICEACCESS::AcquireShared(v57, 0LL);
      LODWORD(v27) = v293;
      if ( v293 < 0 )
      {
        WdLogSingleEntry2(4LL, v293, (__int64)this);
        WdLogGlobalForLineNumber = 5316;
        COREDEVICEACCESS::AcquireSharedUncheck(v57, 0LL);
        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
        goto LABEL_38;
      }
      v58 = 0;
    }
    v61 = (*((__int64 (**)(void))Win32kInterface + 1))();
    v356[0] = v61;
    CurrentThreadId = PsGetCurrentThreadId();
    v63 = *((_BYTE *)this + 438) == 0;
    *(_QWORD *)v359 = CurrentThreadId;
    if ( v63 )
    {
      VIDSCH_EXPORT::VidSchGetMonitorPowerState(
        *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
        *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 744LL));
      CurrentThreadId = *(HANDLE *)v359;
    }
    v64 = *((_QWORD *)this + 19);
    if ( *(_DWORD *)(v64 + 8) != v61
      || *(HANDLE *)(v64 + 56) != CurrentThreadId
      || *(_QWORD *)(v64 + 48) != *((_QWORD *)a2 + 1)
      || *(_DWORD *)(v64 + 64)
      || v58
      || (v114 = *(_DWORD *)(v64 + 4), ((v114 & 8) != 0) | BYTE1(v114) & 1) )
    {
      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
      v65 = v355;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
      v66 = v349;
      COREDEVICEACCESS::Release(v349);
      LODWORD(v27) = CWin32kLocks::Lock(v357, *((_QWORD *)a2 + 1), HIWORD(*((_DWORD *)a2 + 22)) & 1, 1, 0);
      if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0
        || (v371 = 0LL,
            (*((void (__fastcall **)(_QWORD, __int64 *))Win32kInterface + 31))(*(_QWORD *)v357, &v371),
            *(_QWORD *)(*((_QWORD *)this + 19) + 440LL) = v371,
            (*((_DWORD *)a2 + 22) & 0x10000) == 0) )
      {
        DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v364);
      }
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v65);
      v56 = COREDEVICEACCESS::AcquireShared(v66, 0LL);
      if ( v56 < 0 )
      {
LABEL_615:
        v310 = v66;
        goto LABEL_616;
      }
      if ( (int)v27 >= 0 )
      {
        if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0
          && *((_DWORD *)a2 + 6)
          && !*(_QWORD *)(*((_QWORD *)this + 19) + 440LL) )
        {
          WdLogSingleEntry2(4LL, 0LL, (__int64)this);
          WdLogGlobalForLineNumber = 5439;
          if ( *v11 )
          {
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              *v11);
            *v11 = 0LL;
          }
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
          goto LABEL_575;
        }
        v67 = *(HDC *)v357;
        v68 = *((_QWORD *)v357 + 2);
        LODWORD(v27) = DXGPRESENT::CheckVisRgn(
                         *((DXGPRESENT **)this + 19),
                         (const struct _D3DKMT_PRESENT *)a2,
                         *(HDC *)v357,
                         v68,
                         *((const struct DXGDEVICE **)this + 2),
                         v352,
                         v353,
                         Format,
                         1);
        if ( (_DWORD)v27 == 261 )
        {
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
          COREDEVICEACCESS::Release(v349);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
          if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
          {
            LODWORD(v27) = -1071775738;
          }
          if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
          {
            DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v364);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v355);
          v128 = COREDEVICEACCESS::AcquireShared(v349, 0LL);
          v362[0] = v128;
          if ( v128 < 0 )
          {
            WdLogSingleEntry1(4LL, v128);
            WdLogGlobalForLineNumber = 5482;
            COREDEVICEACCESS::AcquireSharedUncheck(v349, 0LL);
            DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
            return v362[0];
          }
          if ( (_DWORD)v27 != -1071775738 )
          {
            LODWORD(v27) = DXGPRESENT::CheckVisRgn(
                             *((DXGPRESENT **)this + 19),
                             (const struct _D3DKMT_PRESENT *)a2,
                             v67,
                             v68,
                             *((const struct DXGDEVICE **)this + 2),
                             v352,
                             v353,
                             Format,
                             0);
          }
        }
        v69 = *((_QWORD *)this + 19);
        if ( (int)v27 < 0 )
        {
          if ( (*(_BYTE *)(v69 + 4) & 1) != 0 )
          {
            *(_QWORD *)(v69 + 56) = *(_QWORD *)v359;
            *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v356[0];
          }
        }
        else
        {
          *(_QWORD *)(v69 + 56) = *(_QWORD *)v359;
          if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
          {
            *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v356[0];
            DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
            v294 = 0;
            v295 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
            if ( v295 != (*((unsigned int (**)(void))Win32kInterface + 1))() )
            {
              *(_DWORD *)(*((_QWORD *)this + 19) + 8LL) = v356[0];
              ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL), 3, 0xFFFFFFFFLL, 0);
              v294 = 1;
            }
            DXGDEVICE::SynchronizePresentToPrimary(
              *((DXGDEVICE **)this + 2),
              (struct _LIST_ENTRY *)this,
              (struct DXGPRESENTMUTEX *)v364,
              v294);
          }
        }
        goto LABEL_96;
      }
    }
    else
    {
      if ( (v114 & 1) != 0 )
      {
        LODWORD(v27) = -1071775738;
LABEL_96:
        v66 = v349;
        goto LABEL_97;
      }
      if ( (v114 & 0x10) == 0 && (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
      {
        DXGDEVICE::SynchronizePresentToPrimary(
          *((DXGDEVICE **)this + 2),
          (struct _LIST_ENTRY *)this,
          (struct DXGPRESENTMUTEX *)v364,
          0);
        goto LABEL_96;
      }
      v66 = v349;
    }
LABEL_97:
    v70 = *((_QWORD *)this + 19);
    v354 = 0;
    v71 = *(_DWORD *)(v70 + 4);
    if ( (v71 & 0x10) == 0 )
    {
      if ( (int)v27 >= 0 && (v71 & 2) == 0 )
      {
        if ( (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))Win32kInterface + 30))(0LL, 0LL, 0LL) )
        {
          if ( (*((_DWORD *)a2 + 22) & 0x12100) != 0x10000 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5928;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"((pPresent->Flags.RedirectedBlt) && (!pPresent->Flags.RestrictVidPnSource) && (!pPresent->Flags.Rotate))",
              5928LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else if ( !*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) && (*((_DWORD *)a2 + 22) & 0x4000000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5933;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetDisplayAdapter() != NULL || pPresent->Flags.CrossAdapter",
            5933LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (*((_DWORD *)a2 + 22) & 0x10000) == 0 )
        {
          goto LABEL_111;
        }
        v74 = *(HDC *)v357;
        Current = DXGPROCESS::GetCurrent(v73, v72);
        v76 = DXGPROCESS::GetWin32kInterface(Current);
        v77 = v76;
        if ( !v74 || !v76 || *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) != *((_DWORD *)a2 + 96) )
        {
          goto LABEL_111;
        }
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
        COREDEVICEACCESS::Release(v349);
        memset(v383, 0, 0x228uLL);
        LODWORD(v383[0]) = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), 0);
        v383[1] = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
        v78 = 1;
        v79 = 0LL;
        v383[3] = *((unsigned int *)this + 6);
        for ( LODWORD(v383[2]) = 1; (unsigned int)v79 < *((_DWORD *)a2 + 23); ++LODWORD(v383[2]) )
        {
          v311 = *((unsigned int *)a2 + v79 + 24);
          v79 = (unsigned int)(v79 + 1);
          v383[v78 + 3] = v311;
          v78 = LODWORD(v383[2]) + 1;
        }
        if ( !*((_BYTE *)this + 438)
          && (unsigned int)VIDSCH_EXPORT::VidSchGetNumUnorderedWaitsInDevice(
                             *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                             *(struct _VIDSCH_DEVICE **)(*((_QWORD *)this + 2) + 800LL)) )
        {
          v354 = 1;
          LOBYTE(v383[68]) = 1;
        }
        (*((void (__fastcall **)(HDC, _QWORD *))v77 + 32))(v74, v383);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v355);
        v66 = v349;
        v80 = COREDEVICEACCESS::AcquireShared(v349, 0LL);
        v56 = v80;
        if ( v80 >= 0 )
        {
LABEL_111:
          v81 = 0;
          v82 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360);
          while ( 1 )
          {
            if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
            {
              v83 = 1;
            }
            else
            {
              v83 = *(_DWORD *)(*((_QWORD *)this + 2) + 1904LL);
            }
            if ( v81 >= v83 )
            {
              goto LABEL_146;
            }
            v384.SubRectCnt = DXGPRESENT::GetDdiSubRectCnt(*((DXGPRESENT **)this + 19), v81);
            if ( v384.SubRectCnt )
            {
              if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
              {
                v84 = v351;
              }
              else
              {
                v312 = *((_BYTE *)this + 436) || *((_BYTE *)this + 437);
                v84 = DXGDEVICE::OpenCddPrimaryHandle(*((DXGDEVICE **)this + 2), v81, v312, *((_DWORD *)this + 97));
                v351 = v84;
              }
              if ( v84 )
              {
                v384.pDstSubRects = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), v81);
                if ( (*((_DWORD *)a2 + 22) & 0x2000) != 0 )
                {
                  CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(
                                         *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                                         v81,
                                         1);
                  v314 = 0;
                  if ( CurrentOrientation != 1 )
                  {
                    v314 = 128;
                  }
                  v384.Flags.Value = v384.Flags.Value & 0xFFFFFF7F | v314;
                }
                v389 = 0LL;
                if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
                {
                  v85 = &v389;
                }
                else
                {
                  v85 = (struct tagRECT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL)
                                                     + 128LL)
                                         + 628LL
                                         + 4024LL * v81);
                }
                v86 = (RECT *)*((_QWORD *)this + 19);
                v384.SrcRect = v86[9];
                DXGPRESENT::GetDdiDstRect((DXGPRESENT *)v86, &v384.DstRect, v85);
                if ( bTracingEnabled && *v11 )
                {
                  v88 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                          v351);
                  v89 = *((_QWORD *)this + 2);
                  v363 = v88;
                  v90 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                          *(VIDMM_EXPORT **)(*(_QWORD *)(v89 + 16) + 760LL),
                          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v89 + 16) + 768LL),
                          v358);
                  pDstSubRects = v384.pDstSubRects;
                  *(_QWORD *)v362 = v90;
                  Win32kInterface = *v11;
                  SubRectCnt = v384.SubRectCnt;
                  v356[0] = v384.SubRectCnt;
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                  {
                    LODWORD(v345) = v356[0];
                    LODWORD(v344) = v384.DstRect.bottom;
                    LODWORD(v343) = v384.DstRect.top;
                    LODWORD(v342) = v384.DstRect.right;
                    LODWORD(v341) = v384.DstRect.left;
                    LODWORD(v340) = v384.SrcRect.bottom;
                    LODWORD(v338) = v384.SrcRect.top;
                    v336[0] = (enum _D3DDDIFORMAT)v384.SrcRect.right;
                    LODWORD(v335) = v384.SrcRect.left;
                    LODWORD(v334) = v384.Flags.0;
                    LODWORD(v332) = 0;
                    LODWORD(v329) = 1;
                    McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                      (__int64)&DxgkControlGuid_Context,
                      (__int64)&EventBlit,
                      0LL,
                      *((_QWORD *)a2 + 1),
                      Win32kInterface,
                      0LL,
                      *(_QWORD *)v362,
                      v363,
                      v329,
                      v332,
                      v334,
                      v335,
                      *(_QWORD *)v336,
                      v338,
                      v340,
                      v341,
                      v342,
                      v343,
                      v344,
                      v345);
                    SubRectCnt = v356[0];
                    v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
                  }
                  v93 = 0;
                  if ( SubRectCnt )
                  {
                    v94 = Win32kInterface;
                    while ( 1 )
                    {
                      v95 = SubRectCnt - v93;
                      if ( SubRectCnt - v93 > 0x10 )
                      {
                        break;
                      }
                      v96 = SubRectCnt - v93;
                      if ( v95 )
                      {
                        goto LABEL_130;
                      }
LABEL_132:
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                      {
                        LODWORD(v324) = v96;
                        LODWORD(v320) = v95 <= 0x10;
                        McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                          (__int64)&DxgkControlGuid_Context,
                          (__int64)&EventBlitRect,
                          0LL,
                          v94,
                          v320,
                          v324,
                          v403,
                          v402,
                          v401,
                          v404);
                      }
                      SubRectCnt = v356[0];
                      v93 += 16;
                      if ( v93 >= v356[0] )
                      {
                        v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
                        goto LABEL_136;
                      }
                    }
                    v96 = 16;
LABEL_130:
                    v97 = 0LL;
                    do
                    {
                      v87 = 2LL * ((unsigned int)v97 + v93);
                      v403[v97] = pDstSubRects[(unsigned int)v97 + v93].left;
                      v402[v97] = pDstSubRects[(unsigned int)v97 + v93].right;
                      v401[v97] = pDstSubRects[(unsigned int)v97 + v93].top;
                      v404[v97] = pDstSubRects[(unsigned int)v97 + v93].bottom;
                      v97 = (unsigned int)(v97 + 1);
                    }
                    while ( (unsigned int)v97 < v96 );
                    goto LABEL_132;
                  }
LABEL_136:
                  v350 = 1;
                  v82 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360);
                }
                if ( *((_BYTE *)this + 438) )
                {
                  v315 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
                  v316 = *(_QWORD *)(v315 + 16);
                  v362[0] = *((_DWORD *)v347 + 5);
                  v359[0] = *((_DWORD *)v346 + 5);
                  v317 = (struct DXGHWQUEUE **)*((_QWORD *)a2 + 188);
                  if ( v317 )
                  {
                    v318 = *v317;
                  }
                  else
                  {
                    v318 = 0LL;
                  }
                  v319 = DXGPROCESS::GetCurrent(v315, v87);
                  v98 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v316 + 4776),
                          v319,
                          this,
                          v318,
                          v359[0],
                          v362[0],
                          &v384.SrcRect,
                          &v384.DstRect,
                          v384.SubRectCnt,
                          (struct tagRECT *)v384.pDstSubRects,
                          v384.PrivateDriverDataSize,
                          (unsigned __int8 *)v384.pPrivateDriverData);
                  v82 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360);
                }
                else
                {
                  v339 = v349;
                  v337 = Format;
                  *((_DWORD *)a7 + 29) = v81;
                  v98 = DXGCONTEXT::SubmitPresent(
                          this,
                          (struct _D3DKMT_PRESENT *)a2,
                          *((struct DXGHWQUEUE ***)a2 + 188),
                          *((_DWORD *)a2 + 23),
                          v365,
                          v346,
                          v358,
                          v351,
                          &v384,
                          0LL,
                          *v11,
                          a7,
                          v337,
                          v339);
                }
                *v11 = 0LL;
                LODWORD(v27) = v98;
                if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0
                  && *(_DWORD *)(*((_QWORD *)this + 19) + 440LL) == *((_DWORD *)a2 + 96) )
                {
                  v82->Model = D3DKMT_PM_REDIRECTED_BLT;
                  *((_QWORD *)a2 + 48) = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                  if ( v384.SubRectCnt > 0x10 )
                  {
                    *((_DWORD *)a2 + 100) = 1;
                    *(RECT *)((char *)a2 + 404) = v384.DstRect;
                  }
                  else
                  {
                    v99 = 0;
                    for ( *((_DWORD *)a2 + 100) = v384.SubRectCnt;
                          v99 < v384.SubRectCnt;
                          *(RECT *)((char *)a2 + 16 * v100 + 404) = v384.pDstSubRects[v100] )
                    {
                      v100 = v99++;
                    }
                  }
                  *((_DWORD *)a2 + 91) = 16 * *((_DWORD *)a2 + 100) + 48;
                  DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
                  LODWORD(v27) = SubmitPresentHistoryToken(
                                   v82,
                                   (DXGADAPTER **)v349,
                                   v355,
                                   v357,
                                   0,
                                   0LL,
                                   a2,
                                   0LL,
                                   this,
                                   0LL,
                                   0LL);
                }
                if ( (int)v27 < 0 )
                {
                  goto LABEL_146;
                }
              }
            }
            ++v81;
          }
        }
        WdLogSingleEntry2(4LL, v80, (__int64)this);
        WdLogGlobalForLineNumber = 5983;
        goto LABEL_615;
      }
      goto LABEL_146;
    }
    DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
    if ( (int)v27 < 0 || (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 2) != 0 )
    {
      goto LABEL_146;
    }
    if ( *((_DWORD *)a2 + 23) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5577;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Present via GDI cannot be broadcasted",
        5577LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v27) = -1071774910;
      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
      goto LABEL_149;
    }
    if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 && *((_DWORD *)a2 + 6) )
    {
      WdLogSingleEntry0(1LL);
      v116 = 0;
      WdLogGlobalForLineNumber = 5583;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
        5583LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v116 = 0;
    }
    v387 = 0LL;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, &EventPerformanceWarning, 0LL, 0);
    }
    v117 = *((_DWORD *)a2 + 22);
    if ( (v117 & 0x100) != 0 )
    {
      v129 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL) + 128LL)
                       + 4024LL * *((unsigned int *)a2 + 4)
                       + 628);
      *(_QWORD *)v356 = &v387;
      v387 = v129;
    }
    else
    {
      *(_QWORD *)v356 = 0LL;
    }
    if ( (v117 & 1) != 0 )
    {
      if ( (v117 & 0x80u) == 0 )
      {
        v384.SrcRect.bottom = v353;
        v121 = v352;
        *(_QWORD *)&v384.SrcRect.left = 0LL;
      }
      else
      {
        v118 = *((_DWORD *)a2 + 13);
        if ( v118 < 0 )
        {
          v118 = 0;
        }
        v384.SrcRect.top = v118;
        v119 = *((_DWORD *)a2 + 12);
        if ( v119 < 0 )
        {
          v119 = 0;
        }
        v384.SrcRect.left = v119;
        v120 = *((_DWORD *)a2 + 15);
        if ( (int)v353 < v120 )
        {
          v120 = v353;
        }
        v384.SrcRect.bottom = v120;
        v121 = *((_DWORD *)a2 + 14);
        if ( (int)v352 < v121 )
        {
          v121 = v352;
        }
      }
      v384.SrcRect.right = v121;
      v384.Flags.Value = v384.Flags.Value & 0xFFFFF7FF | (v117 >> 9) & 0x800;
      v384.DstRect = v384.SrcRect;
      if ( !*((_DWORD *)a2 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5630;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPresent->SubRectCnt", 5630LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( !*((_QWORD *)a2 + 9) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5631;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPresent->pSrcSubRects", 5631LL, 0LL, 0LL, 0LL, 0LL);
      }
      LODWORD(v27) = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), *((_DWORD *)a2 + 16));
      if ( (int)v27 >= 0 )
      {
        DdiSubRectList = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
        v123 = 0LL;
        v384.SubRectCnt = 0;
        v384.pDstSubRects = DdiSubRectList;
        if ( *((_DWORD *)a2 + 16) )
        {
          while ( 1 )
          {
            if ( DXGPRESENT::IntersectRect(
                   &DdiSubRectList[v123],
                   (const struct tagRECT *)(*((_QWORD *)a2 + 9) + 16LL * v116),
                   &v384.SrcRect) )
            {
              v123 = ++v384.SubRectCnt;
            }
            else
            {
              v123 = v384.SubRectCnt;
            }
            if ( ++v116 >= *((_DWORD *)a2 + 16) )
            {
              break;
            }
            DdiSubRectList = (struct tagRECT *)v384.pDstSubRects;
          }
          if ( (_DWORD)v123 )
          {
            if ( (int)DXGPRESENT::PrepareStagingBuffer(
                        *((DXGPRESENT **)this + 19),
                        *((ADAPTER_RENDER ***)this + 2),
                        *((_DWORD *)a2 + 5),
                        v66,
                        &v351) < 0 )
            {
LABEL_233:
              WdLogSingleEntry2(3LL, -1071775738LL, (__int64)this);
              WdLogGlobalForLineNumber = 5860;
              LODWORD(v27) = -1071775738;
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
LABEL_149:
              if ( *v11 )
              {
                if ( (int)v27 >= 0 )
                {
                  v115 = *(_DWORD *)(*((_QWORD *)this + 19) + 4LL);
                  if ( (v115 & 0x10) != 0 && (*((_BYTE *)a2 + 88) & 2) == 0 && (v115 & 2) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 6174;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"!NT_SUCCESS(ntStatus) || !m_pPresent->BltViaGDI() || m_pPresent->IsBltEmpty() || pPresent->Flags.ColorFill",
                      6174LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  *v11);
                *v11 = 0LL;
              }
              if ( (*(_DWORD *)(*((_QWORD *)this + 19) + 4LL) & 0x80) != 0 )
              {
                if ( (unsigned int)((_DWORD)v27 + 1071775738) > 1 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6182;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"ntStatus == STATUS_GRAPHICS_PRESENT_OCCLUDED || ntStatus == STATUS_GRAPHICS_PRESENT_DENIED",
                    6182LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                LODWORD(v27) = 0;
              }
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
              if ( (int)v27 < 0 )
              {
                goto LABEL_35;
              }
              v39 = v350;
              goto LABEL_153;
            }
            if ( !*((_BYTE *)this + 438) )
            {
              v130 = v351;
              if ( !v351 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5678;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"hDestinationAllocation",
                  5678LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v130 = v351;
              }
              if ( bTracingEnabled )
              {
                v131 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                         *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                         v130);
                v132 = *((_QWORD *)this + 2);
                v363 = v131;
                v133 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                         *(VIDMM_EXPORT **)(*(_QWORD *)(v132 + 16) + 760LL),
                         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v132 + 16) + 768LL),
                         v358);
                v134 = v384.pDstSubRects;
                v135 = v384.SubRectCnt;
                *(_QWORD *)v359 = v133;
                *(_QWORD *)v362 = *v11;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                {
                  LODWORD(v329) = 1;
                  McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    (__int64)&EventBlit,
                    0LL,
                    *((_QWORD *)a2 + 1),
                    *(_QWORD *)v362,
                    0LL,
                    *(_QWORD *)v359,
                    v363,
                    v329,
                    0,
                    v384.Flags.Value,
                    v384.SrcRect.left,
                    v384.SrcRect.right,
                    v384.SrcRect.top,
                    v384.SrcRect.bottom,
                    v384.DstRect.left,
                    v384.DstRect.right,
                    v384.DstRect.top,
                    v384.DstRect.bottom,
                    v384.SubRectCnt);
                }
                v136 = 0;
                if ( v135 )
                {
                  v137 = *(_QWORD *)v362;
                  while ( 1 )
                  {
                    v138 = v135 - v136;
                    if ( v135 - v136 > 0x10 )
                    {
                      break;
                    }
                    v139 = v135 - v136;
                    if ( v138 )
                    {
                      goto LABEL_267;
                    }
LABEL_269:
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                    {
                      LODWORD(v324) = v139;
                      LODWORD(v322) = v138 <= 0x10;
                      McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                        (__int64)&DxgkControlGuid_Context,
                        (__int64)&EventBlitRect,
                        0LL,
                        v137,
                        v322,
                        v324,
                        v399,
                        v398,
                        v397,
                        v396);
                    }
                    v136 += 16;
                    if ( v136 >= v135 )
                    {
                      v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
                      goto LABEL_273;
                    }
                  }
                  v139 = 16;
LABEL_267:
                  v140 = 0LL;
                  do
                  {
                    v399[v140] = v134[(unsigned int)v140 + v136].left;
                    v398[v140] = v134[(unsigned int)v140 + v136].right;
                    v397[v140] = v134[(unsigned int)v140 + v136].top;
                    v396[v140] = v134[(unsigned int)v140 + v136].bottom;
                    v140 = (unsigned int)(v140 + 1);
                  }
                  while ( (unsigned int)v140 < v139 );
                  goto LABEL_269;
                }
LABEL_273:
                v130 = v351;
                v66 = v349;
                v350 = 1;
              }
              v141 = DXGCONTEXT::SubmitPresent(
                       this,
                       (struct _D3DKMT_PRESENT *)a2,
                       *((struct DXGHWQUEUE ***)a2 + 188),
                       *((_DWORD *)a2 + 23),
                       v365,
                       v346,
                       v358,
                       v130,
                       &v384,
                       0LL,
                       *v11,
                       a7,
                       Format,
                       v66);
              *v11 = 0LL;
LABEL_275:
              if ( v141 < 0 )
              {
                goto LABEL_233;
              }
              v142 = (DXGDEVICE *)*((_QWORD *)this + 2);
              if ( (*((_DWORD *)a2 + 22) & 0x100) != 0
                && ADAPTER_DISPLAY::IsVidPnSourceOwner(
                     *(ADAPTER_DISPLAY **)(*((_QWORD *)v142 + 237) + 3232LL),
                     *((const struct DXGDEVICE **)this + 2),
                     *((_DWORD *)a2 + 4)) )
              {
                v143 = 1;
              }
              else
              {
                v143 = 0;
                if ( !DXGDEVICE::AllowLegacyPresent(v142) )
                {
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
                  v101 = v349;
                  COREDEVICEACCESS::Release(v349);
                  if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
                  {
                    COREDEVICEACCESS::AcquireSharedUncheck(v101, 0LL);
                    LODWORD(v27) = -1071775738;
                    DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
                    goto LABEL_149;
                  }
LABEL_279:
                  CWin32kLocks::Unlock(v357);
                  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v355);
                  v56 = COREDEVICEACCESS::AcquireShared(v101, 0LL);
                  if ( v56 >= 0 )
                  {
                    memset(&v379, 0, sizeof(v379));
                    if ( *((_BYTE *)this + 438) )
                    {
                      memset(&v377, 0, sizeof(v377));
                      v377.hAllocation = v351;
                      v158 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                      v159 = *(_QWORD *)(*((_QWORD *)v158 + 2) + 16LL);
                      v160 = DXGPROCESS::GetCurrent(v145, v144);
                      v161 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                               (DXG_GUEST_VIRTUALGPU_VMBUS *)(v159 + 4776),
                               v160,
                               v158,
                               &v377,
                               0);
                      v101 = v349;
                      LODWORD(v27) = v161;
                      v379.pData = v377.pData;
                    }
                    else
                    {
                      v146 = v351;
                      if ( !v351 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 5756;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"hDestinationAllocation",
                          5756LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        v146 = v351;
                      }
                      v379.hAllocation = v146;
                      LODWORD(v27) = DXGDEVICE::Lock(*((DXGDEVICE **)this + 2), &v379, v101, 0);
                    }
                    if ( (int)v27 < 0 )
                    {
                      goto LABEL_147;
                    }
                    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
                    COREDEVICEACCESS::Release(v101);
                    if ( !v379.pData )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 5769;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"LockData.pData",
                        5769LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 && *((_DWORD *)a2 + 6) )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 5770;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"!pPresent->Flags.RedirectedBlt || pPresent->hDestination == NULL",
                        5770LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    v147 = Win32kInterface;
                    v148 = (*((__int64 (__fastcall **)(_QWORD))Win32kInterface + 40))(0LL);
                    v149 = v143;
                    if ( !v148 )
                    {
                      v149 = 0;
                    }
                    LODWORD(v27) = CWin32kLocks::Lock(v357, *((_QWORD *)a2 + 1), 0, 0, v149);
                    if ( (int)v27 >= 0 )
                    {
                      v150 = (unsigned int (__fastcall *)(const struct DXGK_PRESENT_PARAMS *, HDC, _QWORD, const RECT *, void *, int, unsigned int, unsigned int, int, int, int, void (__fastcall *)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int), __int64 (__fastcall *)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *)))*((_QWORD *)v147 + 18);
                      v151 = *(_DWORD *)(*((_QWORD *)this + 19) + 424LL);
                      v152 = *((_DWORD *)a2 + 7);
                      v153 = (*((_DWORD *)a2 + 22) & 0x200) != 0;
                      v154 = CWin32kLocks::hDestDc(v357);
                      LOBYTE(v333) = v153;
                      LOBYTE(v331) = 0;
                      if ( !v150(
                              a2,
                              v154,
                              *(_QWORD *)v356,
                              v384.pDstSubRects,
                              v379.pData,
                              v151,
                              v352,
                              v353,
                              v331,
                              v333,
                              v152,
                              DXGPRESENT::XformRect,
                              DXGPRESENT::ClipRects) )
                      {
                        WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
                        WdLogGlobalForLineNumber = 5781;
                        LODWORD(v27) = -1071775737;
                      }
                      v101 = v349;
                      v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
                    }
                    v155 = v355;
                    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v355);
                    v56 = COREDEVICEACCESS::AcquireShared(v101, 0LL);
                    if ( v56 >= 0 )
                    {
                      if ( *((_BYTE *)this + 438) )
                      {
                        v372.hDevice = 0;
                        v372.hAllocation = v351;
                        v162 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
                        v163 = *(_QWORD *)(*((_QWORD *)v162 + 2) + 16LL);
                        v164 = DXGPROCESS::GetCurrent(v157, v156);
                        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
                          (DXG_GUEST_VIRTUALGPU_VMBUS *)(v163 + 4776),
                          v164,
                          v162,
                          &v372,
                          0);
                        v101 = v349;
                      }
                      else
                      {
                        v373.hDevice = 0;
                        v373.phAllocations = &v379.hAllocation;
                        v373.NumAllocations = 1;
                        DXGDEVICE::Unlock(*((DXGDEVICE **)this + 2), &v373, 0);
                      }
                      if ( (int)v27 >= 0 && (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
                      {
                        *((_DWORD *)a2 + 90) = 3;
                        *((_QWORD *)a2 + 48) = *(_QWORD *)(*((_QWORD *)this + 19) + 440LL);
                        *((_DWORD *)a2 + 100) = 0;
                        *((_DWORD *)a2 + 91) = 48;
                        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
                        LODWORD(v27) = SubmitPresentHistoryToken(
                                         (struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 360),
                                         (DXGADAPTER **)v101,
                                         v155,
                                         v357,
                                         0,
                                         0LL,
                                         a2,
                                         0LL,
                                         this,
                                         0LL,
                                         0LL);
                        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
                        goto LABEL_149;
                      }
LABEL_147:
                      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v364);
                      if ( v354 )
                      {
                        CWin32kLocks::Unlock(v357);
                        COREDEVICEACCESS::Release(v101);
                        DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 7, 0xFFFFFFFD, 0);
                        LODWORD(v27) = COREDEVICEACCESS::AcquireShared(v101, 0LL);
                      }
                      goto LABEL_149;
                    }
                  }
LABEL_604:
                  v310 = v101;
LABEL_616:
                  COREDEVICEACCESS::AcquireSharedUncheck(v310, 0LL);
                  v283 = (DXGPRESENTMUTEX *)v364;
                  goto LABEL_617;
                }
              }
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
              v101 = v349;
              COREDEVICEACCESS::Release(v349);
              goto LABEL_279;
            }
            v221 = DXGPROCESS::GetCurrent(v125, v124);
            v222 = v351;
            v223 = v221;
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)v221 + 31);
            v224 = (v222 >> 6) & 0xFFFFFF;
            if ( v224 < *((_DWORD *)v223 + 74) )
            {
              v225 = *((_QWORD *)v223 + 35);
              v226 = 2LL * v224;
              v227 = *(_DWORD *)(v225 + 16LL * v224 + 8);
              if ( v222 >> 30 == ((v227 >> 5) & 3) && (v227 & 0x2000) == 0 )
              {
                v228 = v227 & 0x1F;
                if ( v228 )
                {
                  if ( v228 == 5 )
                  {
                    v229 = *(_EX_RUNDOWN_REF **)(v225 + 8 * v226);
                    goto LABEL_427;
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
            v229 = 0LL;
LABEL_427:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v366, v229);
            _InterlockedDecrement((volatile signed __int32 *)v223 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v223 + 31, 0);
            KeLeaveCriticalRegion();
            v230 = v366;
            if ( !v366 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5663;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"AllocRef.m_pAllocation != NULL",
                5663LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v230 = v366;
            }
            v231 = *((_QWORD *)this + 2);
            v232 = (unsigned __int8 *)*((_QWORD *)a2 + 185);
            v233 = *((_DWORD *)a2 + 368);
            v362[0] = HIDWORD(v230[2].Ptr);
            v234 = *(_QWORD *)(v231 + 16);
            v235 = *(_QWORD *)(v234 + 16);
            v359[0] = *((_DWORD *)v346 + 5);
            v236 = (struct DXGHWQUEUE **)*((_QWORD *)a2 + 188);
            if ( v236 )
            {
              v237 = *v236;
            }
            else
            {
              v237 = 0LL;
            }
            v296 = DXGPROCESS::GetCurrent(v231, v234);
            v141 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v235 + 4776),
                     v296,
                     this,
                     v237,
                     v359[0],
                     v362[0],
                     &v384.SrcRect,
                     &v384.DstRect,
                     v384.SubRectCnt,
                     (struct tagRECT *)v384.pDstSubRects,
                     v233,
                     v232);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v366);
            goto LABEL_275;
          }
        }
      }
LABEL_146:
      v101 = v349;
      goto LABEL_147;
    }
    if ( (v117 & 2) == 0 )
    {
      goto LABEL_146;
    }
    v297 = (DXGDEVICE *)*((_QWORD *)this + 2);
    if ( (v117 & 0x100) != 0
      && ADAPTER_DISPLAY::IsVidPnSourceOwner(
           *(ADAPTER_DISPLAY **)(*((_QWORD *)v297 + 237) + 3232LL),
           *((const struct DXGDEVICE **)this + 2),
           *((_DWORD *)a2 + 4)) )
    {
      v298 = 1;
    }
    else
    {
      v298 = 0;
      if ( !DXGDEVICE::AllowLegacyPresent(v297) )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
        COREDEVICEACCESS::Release(v66);
        if ( DXGPRESENT::CheckOcclusion(*((DXGPRESENT **)this + 19)) )
        {
          LODWORD(v27) = -1071775738;
LABEL_602:
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v355);
          v101 = v349;
          v309 = COREDEVICEACCESS::AcquireShared(v349, 0LL);
          v56 = v309;
          if ( v309 >= 0 )
          {
            goto LABEL_147;
          }
          WdLogSingleEntry2(4LL, v309, (__int64)this);
          WdLogGlobalForLineNumber = 5909;
          goto LABEL_604;
        }
LABEL_595:
        if ( (*((_DWORD *)a2 + 22) & 0x10000) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5890;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"!pPresent->Flags.RedirectedBlt",
            5890LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v299 = v357;
        CWin32kLocks::Unlock(v357);
        v300 = Win32kInterface;
        v301 = (*((__int64 (__fastcall **)(_QWORD))Win32kInterface + 40))(0LL);
        v302 = v298;
        if ( !v301 )
        {
          v302 = 0;
        }
        v303 = CWin32kLocks::Lock(v299, *((_QWORD *)a2 + 1), 0, 0, v302);
        v304 = (unsigned int (__fastcall *)(HDC, _QWORD, __int64, _QWORD, int))*((_QWORD *)v300 + 19);
        LODWORD(v27) = v303;
        v305 = *((_DWORD *)a2 + 7);
        v306 = *((_DWORD *)a2 + 16);
        v307 = *((_QWORD *)a2 + 9);
        v308 = CWin32kLocks::hDestDc(v357);
        if ( !v304(v308, *(_QWORD *)v356, v307, v306, v305) )
        {
          WdLogSingleEntry2(4LL, -1071775737LL, (__int64)this);
          WdLogGlobalForLineNumber = 5900;
          LODWORD(v27) = -1071775737;
        }
        v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
        goto LABEL_602;
      }
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
    COREDEVICEACCESS::Release(v66);
    goto LABEL_595;
  }
  if ( !(_DWORD)v30 )
  {
    if ( (v31 & 0x10A7C3) != 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, *((unsigned int *)a2 + 22), -1073741811LL);
      WdLogGlobalForLineNumber = 4491;
      goto LABEL_38;
    }
    if ( (v31 & 0x10000000) != 0 )
    {
      Count = v23[5].Count;
      if ( !Count || !*(_QWORD *)(Count + 56) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4501;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Expecting indirect display presents to be a shared surface",
          4501LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_252;
      }
      v166 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
      if ( !v166
        || !DXGADAPTER::IsDisplayAdapter(v166)
        || (v167 = *((_QWORD *)this + 2),
            v168 = *((_DWORD *)a2 + 4),
            v356[0] = v168,
            v168 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 1896) + 3232LL) + 96LL)) )
      {
        WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 4));
        WdLogGlobalForLineNumber = 4526;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"An invalid VidPn source ID was supplied to an indirect present (%I64d)",
          *((unsigned int *)a2 + 4),
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_252;
      }
      v23 = (_EX_RUNDOWN_REF *)v346;
    }
    else
    {
      v204 = v23[6].Count;
      if ( (*(_DWORD *)(v204 + 4) & 0x2003) == 0 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v23, v204, *((unsigned int *)a2 + 5));
        WdLogGlobalForLineNumber = 4511;
        v112 = L"0x%I64x 0x%I64x Source of Flip must be primary 0x%I64x 0x%I64x 0x%I64x";
        v330 = *((unsigned int *)a2 + 5);
        v328 = *((_QWORD *)v346 + 6);
        v327 = (__int64)v346;
        v325 = (union _LARGE_INTEGER *)this;
        v321 = -1073741811LL;
        goto LABEL_169;
      }
      v168 = (*(_DWORD *)(v204 + 4) >> 6) & 0xF;
      v356[0] = v168;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v370, v23);
    DXGALLOCATIONREFERENCE::MoveAssign(&v348, &v370);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v370);
    v102 = *((_DWORD *)a2 + 5);
    v169 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 1896LL);
    if ( !v169
      || !DXGADAPTER::IsDisplayAdapter(v169)
      || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL)
                                                                         + 3232LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4542;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetD"
         "isplayAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreR"
         "esourceSharedOwner()",
        4542LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v170 = *((_QWORD *)v346 + 6);
    v171 = *(_DWORD *)(v170 + 4);
    if ( (v171 & 0x2000) != 0 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 408LL) & 4) == 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v346, v170, *((unsigned int *)a2 + 5));
      WdLogGlobalForLineNumber = 4550;
      v112 = L"0x%I64x 0x%I64x DirectFlip Presents are only supported from the DWM process 0x%I64x 0x%I64x 0x%I64x";
      v330 = *((unsigned int *)a2 + 5);
      v328 = *((_QWORD *)v346 + 6);
      v327 = (__int64)v346;
      v325 = (union _LARGE_INTEGER *)this;
      v321 = -1073741811LL;
      goto LABEL_169;
    }
    v172 = *((_DWORD *)a2 + 22);
    if ( (v172 & 0x40000) != 0 || (v172 & 0x20000) != 0 )
    {
      if ( (v172 & 0x20000) != 0 && (v172 & 0x40000) != 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4561;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono and FlipStereo cannot be set together. STATUS_INVALID_PARAMETER",
          4561LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_252;
      }
      if ( (v171 & 0x1000) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4567;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono and FlipStereo can only be used with stereo primary allocations. STATUS_INVALID_PARAMETER",
          4567LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_252;
      }
      v195 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                           *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                           v168)
             + 10);
      if ( (v195 & 0x10) == 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4574;
        goto LABEL_365;
      }
      v196 = *((_DWORD *)a2 + 22);
      if ( (v196 & 0x40000) != 0 && (v195 & 0x20) == 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4580;
        goto LABEL_365;
      }
      if ( (v196 & 0xC0000) == 0xC0000 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4586;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"FlipStereoTemporaryMono cannot be used with FlipStereoPreferRight. STATUS_INVALID_PARAMETER",
          4586LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_252;
      }
    }
    if ( !DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
    {
LABEL_337:
      LODWORD(v27) = DXGCONTEXT::CheckDevicePresentSettings(
                       this,
                       (*((_DWORD *)a2 + 22) >> 2) & 1,
                       (*((_DWORD *)a2 + 22) >> 28) & 1,
                       0,
                       v168);
      if ( (int)v27 < 0 )
      {
        if ( (_DWORD)v27 != -1071774920 )
        {
          goto LABEL_38;
        }
LABEL_542:
        if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
        {
          IsFullWDDMDevice = DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2));
          v289 = (DXGDEVICE *)*((_QWORD *)this + 2);
          if ( IsFullWDDMDevice )
          {
            DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(v289, v168);
            DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v168, v346, *((_DWORD *)a7 + 34), 1u);
            *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v168 + 1832) = *((_DWORD *)a7 + 30);
          }
          else
          {
            DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v289, v168, v346, 0, 1u);
          }
        }
LABEL_575:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
        return 0LL;
      }
      if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
      {
        if ( *((_QWORD *)a2 + 180) )
        {
          LODWORD(v27) = DXGCONTEXT::ValidatePresentRegions(this, (const struct _D3DKMT_PRESENT *)a2, v352, v353);
          if ( (int)v27 < 0 )
          {
            goto LABEL_38;
          }
        }
      }
      if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(
              *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
              v168,
              0) )
      {
        if ( (*((_DWORD *)a2 + 22) & 0x10000000) == 0
          && (*(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v168 + 1240) & 0x200) == 0 )
        {
          WdLogSingleEntry5(3LL, -1071775739LL, (__int64)this, *((unsigned int *)a2 + 5), (__int64)v346, v168);
          WdLogGlobalForLineNumber = 4832;
          goto LABEL_365;
        }
        v27 = v349;
LABEL_344:
        if ( DXGDEVICE::IsFullWDDMDevice(*((DXGDEVICE **)this + 2)) )
        {
          v187 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v168, (*((_DWORD *)a2 + 22) & 0x10) == 0, v27);
          LODWORD(v27) = v187;
          if ( v187 < 0 )
          {
            WdLogSingleEntry2(4LL, v187, (__int64)this);
            WdLogGlobalForLineNumber = 4847;
            goto LABEL_38;
          }
          if ( ((*((_DWORD *)a7 + 30) - 3) & 0xFFFFFFFD) != 0 )
          {
            LODWORD(v27) = DXGCONTEXT::AcquireDmaBuffer(this, (struct VIDMM_DMA_BUFFER **)this + 45, v349, 0);
            if ( (int)v27 < 0 )
            {
              goto LABEL_35;
            }
            if ( !*v11 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 4865;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pPresentDmaBuffer",
                4865LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          LODWORD(v27) = DXGCONTEXT::CheckDevicePresentSettings(
                           this,
                           (*((_DWORD *)a2 + 22) >> 2) & 1,
                           (*((_DWORD *)a2 + 22) >> 28) & 1,
                           0,
                           v168);
          if ( (int)v27 >= 0 )
          {
            if ( (*((_DWORD *)a2 + 22) & 4) == 0 )
            {
              goto LABEL_352;
            }
            if ( !v346 )
            {
              goto LABEL_352;
            }
            v188 = *((_QWORD *)v346 + 6);
            if ( !v188 || (*(_DWORD *)(v188 + 4) & 0x2000) == 0 )
            {
              goto LABEL_352;
            }
            if ( !DXGDEVICE::IsDirectFlipAllocationRequestedPinned(*((DXGDEVICE **)this + 2), v346) )
            {
              WdLogSingleEntry3(4LL, -1071775739LL, (__int64)this, (__int64)v346);
              WdLogGlobalForLineNumber = 4917;
              v207 = *v11;
              if ( !*v11 )
              {
                goto LABEL_365;
              }
              goto LABEL_400;
            }
            if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                                    *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                    *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                                    *((struct VIDMM_MULTI_ALLOC **)v346 + 3))
              || (v206 = VIDMM_EXPORT::VidMmPinAllocation(
                           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                           *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                           *((struct VIDMM_MULTI_ALLOC **)v346 + 3),
                           0LL,
                           0LL,
                           0LL,
                           0LL),
                  v206 >= 0) )
            {
LABEL_352:
              if ( (*((_DWORD *)a2 + 22) & 0x2000) != 0 )
              {
                v290 = ADAPTER_DISPLAY::GetCurrentOrientation(
                         *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                         v168,
                         1);
                v291 = 0;
                if ( v290 != 1 )
                {
                  v291 = 128;
                }
                v384.Flags.Value = v384.Flags.Value & 0xFFFFFF7F | v291;
              }
              if ( !bTracingEnabled )
              {
                goto LABEL_357;
              }
              v189 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
              v190 = *(struct VIDMM_GLOBAL **)(v189 + 768);
              v191 = *(VIDMM_EXPORT **)(v189 + 760);
              if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
              {
                VIDMM_EXPORT::VidMmETWAllocationHandle(v191, v190, v358);
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                {
                  McTemplateK0pqpqtt_EtwWriteTransfer((__int64)&DxgkControlGuid_Context, (__int64)&EventFlip, 0LL);
                }
LABEL_357:
                LODWORD(v27) = DXGCONTEXT::SubmitPresent(
                                 this,
                                 (struct _D3DKMT_PRESENT *)a2,
                                 *((struct DXGHWQUEUE ***)a2 + 188),
                                 *((_DWORD *)a2 + 23),
                                 v365,
                                 v346,
                                 v358,
                                 v351,
                                 &v384,
                                 *((_EX_RUNDOWN_REF **)a2 + 180),
                                 *v11,
                                 a7,
                                 Format,
                                 v349);
                if ( (int)v27 >= 0
                  && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL) + 128LL)
                               + 4024LL * v168
                               + 1072) == -1 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5010;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!NT_SUCCESS(ntStatus) || (GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->MapVidPnSourceToVidPnT"
                     "arget(VidPnSourceId) != D3DDDI_ID_UNINITIALIZED)",
                    5010LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  *v11 = 0LL;
LABEL_360:
                  if ( (*((_DWORD *)a2 + 22) & 4) != 0 )
                  {
                    DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), v168);
                    DXGDEVICE::SetDisplayedPrimary(
                      *((struct _KTHREAD ***)this + 2),
                      v168,
                      v346,
                      *((_DWORD *)a7 + 34),
                      1u);
                    *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v168 + 1832) = *((_DWORD *)a7 + 30);
LABEL_362:
                    UpdatePostComposition(
                      v168,
                      0,
                      0,
                      0,
                      *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL));
                  }
LABEL_159:
                  v104 = v348;
                  if ( v348 )
                  {
                    if ( (*((_DWORD *)a2 + 22) & 0x10000000) == 0 )
                    {
                      v105 = *((_QWORD *)this + 2);
                      v106 = *(_QWORD *)(v105 + 1896);
                      if ( v106 )
                      {
                        if ( (*(_DWORD *)(*(_QWORD *)(v105 + 40) + 408LL) & 4) == 0 )
                        {
                          memset(v392, 0, 0x130uLL);
                          v107 = 2LL;
                          v390 = *(_DWORD *)a2;
                          v391 = v102;
                          LODWORD(v392[0]) = (*(_DWORD *)(v348[6].Count + 4) >> 6) & 0xF;
                          v108 = &v392[1];
                          HIDWORD(v392[0]) = *((_DWORD *)a2 + 23);
                          v109 = (_OWORD *)((char *)a2 + 96);
                          do
                          {
                            *v108 = *v109;
                            v108[1] = v109[1];
                            v108[2] = v109[2];
                            v108[3] = v109[3];
                            v108[4] = v109[4];
                            v108[5] = v109[5];
                            v108[6] = v109[6];
                            v110 = v109[7];
                            v109 += 8;
                            v108[7] = v110;
                            v108 += 8;
                            --v107;
                          }
                          while ( v107 );
                          LODWORD(v392[37]) = 4;
                          LODWORD(v392[33]) = 0;
                          LODWORD(v392[35]) = 0;
                          v111 = OUTPUTDUPL_MGR::ProcessPresent(
                                   *(OUTPUTDUPL_MGR **)(*(_QWORD *)(v106 + 3232) + 120LL),
                                   this,
                                   (struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS)4,
                                   v102,
                                   HIDWORD(v392[0]),
                                   (struct _D3DKMT_PRESENT_RGNS *)&v392[33],
                                   a2,
                                   (*(_DWORD *)(v104[6].Count + 4) >> 6) & 0xF,
                                   v365,
                                   v349);
                          if ( v111 == 259 )
                          {
                            v111 = 0;
                          }
                          LODWORD(v27) = v111;
                        }
                      }
                    }
                  }
                  goto LABEL_35;
                }
                *v11 = 0LL;
                if ( (int)v27 >= 0 )
                {
                  goto LABEL_360;
                }
LABEL_35:
                if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL))
                  && (_DWORD)v27 != -1073741130 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6298;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"GetRenderCore()->IsCoreResourceSharedOwner() || ntStatus == STATUS_DEVICE_REMOVED",
                    6298LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( *v11 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6299;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pPresentDmaBuffer == NULL",
                    6299LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                goto LABEL_38;
              }
              v210 = VIDMM_EXPORT::VidMmETWAllocationHandle(v191, v190, v351);
              v211 = *((_QWORD *)this + 2);
              v363 = v210;
              v212 = (DXGADAPTERSTOPRESETLOCKSHARED *)VIDMM_EXPORT::VidMmETWAllocationHandle(
                                                        *(VIDMM_EXPORT **)(*(_QWORD *)(v211 + 16) + 760LL),
                                                        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v211 + 16) + 768LL),
                                                        v358);
              p_left = &v384.pDstSubRects->left;
              v355 = v212;
              Win32kInterface = *v11;
              v214 = v384.SubRectCnt;
              v352 = v384.SubRectCnt;
              v357 = (CWin32kLocks *)v384.pDstSubRects;
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
              {
                v215 = v352;
                LODWORD(v329) = 1;
                McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                  (__int64)&DxgkControlGuid_Context,
                  (__int64)&EventBlit,
                  0LL,
                  *((_QWORD *)a2 + 1),
                  Win32kInterface,
                  0LL,
                  v355,
                  v363,
                  v329,
                  0,
                  v384.Flags.Value,
                  v384.SrcRect.left,
                  v384.SrcRect.right,
                  v384.SrcRect.top,
                  v384.SrcRect.bottom,
                  v384.DstRect.left,
                  v384.DstRect.right,
                  v384.DstRect.top,
                  v384.DstRect.bottom,
                  v352);
                p_left = v357;
                v214 = v215;
                v168 = v356[0];
              }
              v216 = 0;
              if ( !v214 )
              {
                goto LABEL_357;
              }
              v217 = Win32kInterface;
              while ( 1 )
              {
                v218 = v214 - v216;
                if ( v214 - v216 > 0x10 )
                {
                  break;
                }
                v219 = v214 - v216;
                if ( v218 )
                {
                  goto LABEL_414;
                }
LABEL_416:
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                {
                  LODWORD(v324) = v219;
                  LODWORD(v323) = v218 <= 0x10;
                  McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    (__int64)&EventBlitRect,
                    0LL,
                    v217,
                    v323,
                    v324,
                    v395,
                    v394,
                    v400,
                    v393);
                }
                v214 = v352;
                v216 += 16;
                p_left = v357;
                if ( v216 >= v352 )
                {
                  v11 = (struct VIDMM_DMA_BUFFER **)((char *)this + 360);
                  goto LABEL_357;
                }
              }
              v219 = 16;
LABEL_414:
              v220 = 0LL;
              do
              {
                v395[v220] = p_left[4 * (unsigned int)v220 + 4 * v216];
                v394[v220] = p_left[4 * (unsigned int)v220 + 2 + 4 * v216];
                v400[v220] = p_left[4 * (unsigned int)v220 + 1 + 4 * v216];
                v393[v220] = p_left[4 * (unsigned int)v220 + 3 + 4 * v216];
                v220 = (unsigned int)(v220 + 1);
              }
              while ( (unsigned int)v220 < v219 );
              goto LABEL_416;
            }
            WdLogSingleEntry3(4LL, (__int64)v346, *((_QWORD *)v346 + 6), v206);
            WdLogGlobalForLineNumber = 4941;
            v207 = *v11;
            if ( *v11 )
            {
LABEL_400:
              VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                v207);
              *v11 = 0LL;
            }
LABEL_365:
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
            return 3223191557LL;
          }
          if ( *v11 )
          {
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              *v11);
            *v11 = 0LL;
          }
          if ( (_DWORD)v27 != -1071774920 )
          {
            goto LABEL_35;
          }
          goto LABEL_542;
        }
        v192 = *((_QWORD *)this + 2);
        if ( *(_QWORD *)(v192 + 1896) )
        {
          *(_QWORD *)&v385.right = 0LL;
          *(_QWORD *)&v385.left = 0LL;
          v193 = *((_DWORD *)a2 + 22);
          if ( (v193 & 0x10000000) != 0 )
          {
            v385.right = *((_DWORD *)a2 + 379);
            v194 = *((_DWORD *)a2 + 380);
            goto LABEL_369;
          }
          v197 = v347;
          if ( (v193 & 4) != 0 )
          {
            v197 = v346;
          }
          v198 = *(_DWORD *)(*((_QWORD *)v197 + 6) + 4LL);
          if ( (v198 & 0x10) != 0 )
          {
            WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v197);
            WdLogGlobalForLineNumber = 5062;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
            return 3223191814LL;
          }
          v199 = *(_OWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                              *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                              (v198 >> 6) & 0xF);
          memset(&v374, 0, 40);
          v374.Flags.Value = 1;
          v374.Rotation = -1;
          *(_OWORD *)v381 = v199;
          v374.hAllocation = *(HANDLE *)(*((_QWORD *)v197 + 6) + 16LL);
          v201 = ADAPTER_RENDER::DdiDescribeAllocation(
                   *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3240LL),
                   &v374,
                   v200);
          if ( v201 >= 0 )
          {
            v202 = v374.Width;
            if ( v374.Width != v381[0] || (v194 = v374.Height, v374.Height != v381[1]) )
            {
              WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v197);
              WdLogGlobalForLineNumber = 5093;
              goto LABEL_365;
            }
            if ( !*((_BYTE *)this + 438) )
            {
              v205 = RemoveAlphaChannel(v381[2]);
              if ( (unsigned int)RemoveAlphaChannel(v374.Format) != v205 )
              {
                WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)v197);
                WdLogGlobalForLineNumber = 5107;
                goto LABEL_365;
              }
              v194 = v374.Height;
              v202 = v374.Width;
              v168 = v356[0];
            }
            v385.right = v202;
LABEL_369:
            v385.bottom = v194;
            LODWORD(v27) = ADAPTER_DISPLAY::PresentDisplayOnly(
                             *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                             this,
                             v168,
                             (struct _D3DKMT_PRESENT *)a2,
                             &v384,
                             v27,
                             &v385);
            if ( (int)v27 >= 0 )
            {
              if ( (*((_DWORD *)a2 + 22) & 4) == 0 )
              {
                goto LABEL_159;
              }
              DXGDEVICE::ClearDisplayedAllMultiPlaneOverlaysUnsafe(*((DXGDEVICE **)this + 2), v168);
              DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v168, v346, 0, 1u);
              goto LABEL_362;
            }
            goto LABEL_35;
          }
          v208 = v201;
          WdLogSingleEntry5(
            2LL,
            v201,
            (__int64)this,
            *((unsigned int *)v197 + 4),
            (__int64)v197,
            (*(_DWORD *)(*((_QWORD *)v197 + 6) + 4LL) >> 6) & 0xF);
          WdLogGlobalForLineNumber = 5084;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
            v208,
            (__int64)this,
            *((unsigned int *)v197 + 4),
            (__int64)v197,
            (*(_DWORD *)(*((_QWORD *)v197 + 6) + 4LL) >> 6) & 0xF);
        }
        else
        {
          WdLogSingleEntry2(1LL, v192, -1073741822LL);
          WdLogGlobalForLineNumber = 5142;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"DxgkPresent is called for flip on a render only device 0x%I64x, returning 0x%I64x.",
            *((_QWORD *)this + 2),
            -1073741822LL,
            0LL,
            0LL,
            0LL);
        }
LABEL_252:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
        return -1073741811LL;
      }
      v278 = *(_DWORD *)(*((_QWORD *)this + 19) + 8LL);
      v279 = (*((__int64 (**)(void))Win32kInterface + 1))();
      v280 = *((_DWORD *)a2 + 22) & 4;
      if ( v278 != v279 )
      {
        if ( v280 )
        {
          v27 = v349;
        }
        else
        {
          DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 2, 0xFFFFFFFD, 0);
          v281 = v355;
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
          v27 = v349;
          COREDEVICEACCESS::Release(v349);
          DXGPRESENTMUTEX::DXGPRESENTMUTEX(
            (DXGPRESENTMUTEX *)v378,
            *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
          DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v378);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v281);
          v282 = COREDEVICEACCESS::AcquireShared(v27, 0LL);
          v56 = v282;
          if ( v282 < 0 )
          {
            WdLogSingleEntry2(4LL, v282, (__int64)this);
            WdLogGlobalForLineNumber = 4782;
            COREDEVICEACCESS::AcquireSharedUncheck(v27, 0LL);
            v283 = (DXGPRESENTMUTEX *)v378;
LABEL_617:
            DXGPRESENTMUTEX::Release(v283);
            goto LABEL_618;
          }
          DXGDEVICE::SynchronizePresentToPrimary(
            *((DXGDEVICE **)this + 2),
            (struct _LIST_ENTRY *)this,
            (struct DXGPRESENTMUTEX *)v378,
            1);
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v378);
        }
        v284 = *((_QWORD *)this + 19);
        *(_DWORD *)(v284 + 8) = (*((__int64 (**)(void))Win32kInterface + 1))();
        v168 = v356[0];
        CddInterface = ADAPTER_DISPLAY::GetCddInterface(
                         *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                         v356[0]);
        if ( CddInterface )
        {
          (*((void (__fastcall **)(_QWORD, _QWORD))CddInterface + 1))(*(_QWORD *)CddInterface, 0LL);
        }
        goto LABEL_344;
      }
      v27 = v349;
      if ( !v280 )
      {
        COREDEVICEACCESS::Release(v349);
        v286 = v355;
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v355);
        DXGPRESENTMUTEX::DXGPRESENTMUTEX(
          (DXGPRESENTMUTEX *)v376,
          *(struct ADAPTER_RENDER *const *)(*((_QWORD *)this + 2) + 16LL));
        DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v376);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v286);
        v287 = COREDEVICEACCESS::AcquireShared(v27, 0LL);
        v56 = v287;
        if ( v287 < 0 )
        {
          WdLogSingleEntry2(4LL, v287, (__int64)this);
          WdLogGlobalForLineNumber = 4815;
          COREDEVICEACCESS::AcquireSharedUncheck(v27, 0LL);
          v283 = (DXGPRESENTMUTEX *)v376;
          goto LABEL_617;
        }
        DXGDEVICE::SynchronizePresentToPrimary(
          *((DXGDEVICE **)this + 2),
          (struct _LIST_ENTRY *)this,
          (struct DXGPRESENTMUTEX *)v376,
          0);
        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v376);
      }
      v168 = v356[0];
      goto LABEL_344;
    }
    v173 = *(_DWORD *)a7 ^ (*((_DWORD *)a2 + 22) ^ *(_DWORD *)a7) & 4;
    *(_DWORD *)a7 = v173;
    v174 = v173 ^ (*((_DWORD *)a2 + 22) ^ v173) & 8;
    *(_DWORD *)a7 = v174;
    v175 = v174 ^ ((unsigned __int8)v174 ^ (unsigned __int8)(*((_DWORD *)a2 + 22) >> 1)) & 0x10;
    *(_DWORD *)a7 = v175;
    v176 = v175 ^ (v175 ^ (4 * *((_DWORD *)a2 + 22))) & 0x80000;
    *(_DWORD *)a7 = v176;
    v177 = v176 ^ (v176 ^ (4 * *((_DWORD *)a2 + 22))) & 0x100000;
    *(_DWORD *)a7 = v177;
    v178 = v177 ^ (v177 ^ (4 * *((_DWORD *)a2 + 22))) & 0x200000;
    *(_DWORD *)a7 = v178;
    if ( (*((_DWORD *)a2 + 22) & 0x8000000) != 0 )
    {
      v179 = *((_DWORD *)a2 + 363);
    }
    else
    {
      v179 = 0;
    }
    *((_DWORD *)a7 + 36) = v179;
    *((_DWORD *)a7 + 38) = 1;
    *(_DWORD *)a7 = v178 ^ (*((_DWORD *)a2 + 22) ^ v178) & 0x20000000;
    v180 = *((_DWORD *)a2 + 22) & 4 | v384.Flags.Value & 0xFFFFFFFB;
    v181 = v180 ^ ((unsigned __int16)v180 ^ (unsigned __int16)(*((_DWORD *)a2 + 22) >> 9)) & 0x100 ^ ((unsigned __int16)(v180 ^ (v180 ^ (*((_DWORD *)a2 + 22) >> 9)) & 0x100) ^ (unsigned __int16)(*((_DWORD *)a2 + 22) >> 9)) & 0x200;
    v384.Flags.Value = v181 ^ ((unsigned __int16)v181 ^ (unsigned __int16)(*((_DWORD *)a2 + 22) >> 9)) & 0x400;
    v182 = *((_QWORD *)a2 + 180);
    if ( v182 && !*(_DWORD *)(v182 + 16) && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 408LL) & 4) != 0 )
    {
      v384.SubRectCnt = *(_DWORD *)v182;
      v384.pDstSubRects = *(const RECT **)(v182 + 8);
    }
    DeviceFlipMode = VIDSCH_EXPORT::VidSchGetDeviceFlipMode(
                       *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                       *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
                       v168,
                       (__int64)a2 + 84);
    *((_DWORD *)a7 + 30) = DeviceFlipMode;
    if ( !DeviceFlipMode )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, *((int *)a2 + 21), -1073741811LL);
      WdLogGlobalForLineNumber = 4633;
      goto LABEL_38;
    }
    if ( ((DeviceFlipMode - 1) & 0xFFFFFFFD) != 0 )
    {
      v384.FlipInterval = *((_DWORD *)a2 + 21);
      if ( DeviceFlipMode == 2 )
      {
LABEL_333:
        *((_DWORD *)a7 + 31) = *((_DWORD *)a2 + 21);
        *((_DWORD *)a7 + 29) = v168;
        DisplayedPrimary = DXGDEVICE::GetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), v168);
        if ( DisplayedPrimary )
        {
          v209 = *((_QWORD *)DisplayedPrimary + 6);
          if ( (*(_DWORD *)(*((_QWORD *)v346 + 6) + 4LL) & 0x2000) != 0 )
          {
            if ( (*(_DWORD *)(v209 + 4) & 0x2000) == 0 )
            {
              *(_DWORD *)a7 |= 0x400000u;
              goto LABEL_335;
            }
          }
          else if ( (*(_DWORD *)(v209 + 4) & 0x2000) != 0 )
          {
            *(_DWORD *)a7 |= 0x400000u;
            goto LABEL_335;
          }
        }
        *(_DWORD *)a7 &= ~0x400000u;
LABEL_335:
        v185 = *((_DWORD *)a7 + 30);
        if ( v185 )
        {
          v186 = *((_QWORD *)this + 2);
          if ( v185 != *(_DWORD *)(v186 + 4LL * v168 + 1832) )
          {
            WdLogSingleEntry1(4LL, v186);
            v27 = v349;
            WdLogGlobalForLineNumber = 4689;
            COREDEVICEACCESS::Release(v349);
            DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 3, 0xFFFFFFFD, 0);
            v203 = COREDEVICEACCESS::AcquireShared(v27, 0LL);
            LODWORD(v27) = v203;
            if ( v203 < 0 )
            {
              WdLogSingleEntry1(4LL, v203);
              WdLogGlobalForLineNumber = 4697;
              COREDEVICEACCESS::AcquireSharedUncheck(v349, 0LL);
              goto LABEL_38;
            }
          }
        }
        goto LABEL_337;
      }
    }
    else
    {
      v384.FlipInterval = D3DDDI_FLIPINTERVAL_IMMEDIATE;
    }
    v384.Flags.Value |= 8u;
    goto LABEL_333;
  }
LABEL_69:
  v53 = *((_QWORD *)a2 + 9);
  if ( !v53
    || (v54 = *((unsigned int *)a2 + 16), !(_DWORD)v54)
    || (v31 & 1) == 0 && (v31 & 2) == 0
    || (v31 & 0x100E803C) != 0 )
  {
    LODWORD(v27) = -1073741811;
    WdLogSingleEntry5(3LL, (__int64)this, v53, *((unsigned int *)a2 + 16), v31, -1073741811LL);
    WdLogGlobalForLineNumber = 4189;
    goto LABEL_38;
  }
  if ( (v31 & 2) != 0 )
  {
    if ( (v31 & 1) != 0 || (v31 & 0x100680) != 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(3LL, (__int64)this, v53, *((unsigned int *)a2 + 16), v31, -1073741811LL);
      WdLogGlobalForLineNumber = 4204;
      goto LABEL_38;
    }
  }
  else
  {
    if ( !v29 || !v28 || (v31 & 0x80u) == 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(3LL, (__int64)this, v53, *((unsigned int *)a2 + 16), v31, -1073741811LL);
      WdLogGlobalForLineNumber = 4218;
      goto LABEL_38;
    }
    if ( (v31 & 0x600) == 0x600 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(3LL, -1073741811LL, (__int64)this, v53, v54, v31);
      WdLogGlobalForLineNumber = 4227;
      goto LABEL_38;
    }
  }
  v238 = *((_QWORD *)v347 + 6);
  v239 = *(_DWORD *)(v238 + 4);
  if ( (v239 & 3) == 0 )
  {
    LODWORD(v27) = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v347, v238, v30);
    WdLogGlobalForLineNumber = 4238;
    v112 = L"0x%I64x 0x%I64x destination must be primary 0x%I64x 0x%I64x 0x%I64x";
    v330 = *((unsigned int *)a2 + 6);
    v328 = *((_QWORD *)v347 + 6);
    v327 = (__int64)v347;
    v325 = (union _LARGE_INTEGER *)this;
    v321 = -1073741811LL;
    goto LABEL_169;
  }
  v240 = *((_QWORD *)this + 2);
  v241 = (v239 >> 6) & 0xF;
  v356[0] = v241;
  v242 = *(DXGADAPTER **)(v240 + 1896);
  if ( !v242
    || !DXGADAPTER::IsDisplayAdapter(v242)
    || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL)
                                                                       + 3232LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4250;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(GetDisplayAdapter(VidPnSourceId) == GetDisplayAdapter(0)) && (GetDisplayAdapter(VidPnSourceId) != NULL) && GetDis"
       "playAdapter(VidPnSourceId)->IsDisplayAdapter() && GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->IsCoreResou"
       "rceSharedOwner()",
      4250LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)a7 + 29) = v241;
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v369, (_EX_RUNDOWN_REF *)v347);
  DXGALLOCATIONREFERENCE::MoveAssign(&v348, &v369);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v369);
  v243 = *((unsigned int *)a2 + 6);
  v244 = *((_DWORD *)a2 + 22);
  v362[0] = *((_DWORD *)a2 + 6);
  if ( (v244 & 1) != 0 )
  {
    if ( v347 == v346 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v346, *((unsigned int *)a2 + 5), v243);
      WdLogGlobalForLineNumber = 4262;
      v112 = L"0x%I64x 0x%I64x Source and destination must be different 0x%I64x 0x%I64x 0x%I64x";
      v330 = *((unsigned int *)a2 + 6);
      v328 = *((unsigned int *)a2 + 5);
      v327 = (__int64)v346;
      v325 = (union _LARGE_INTEGER *)this;
      v321 = -1073741811LL;
      goto LABEL_169;
    }
    v245 = *(unsigned int *)(*((_QWORD *)v346 + 6) + 4LL);
    if ( (v245 & 3) != 0 && (((unsigned int)v245 >> 6) & 0xF) != v241 )
    {
      v246 = v241;
      v326 = v241;
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, (__int64)v346, (v245 >> 6) & 0xF, v326);
      v112 = L"0x%I64x 0x%I64x primary source has different VidPnSourceId 0x%I64x 0x%I64x != 0x%I64x";
      v330 = v246;
      WdLogGlobalForLineNumber = 4275;
      v328 = (*(_DWORD *)(*((_QWORD *)v346 + 6) + 4LL) >> 6) & 0xF;
      v327 = (__int64)v346;
      v325 = (union _LARGE_INTEGER *)this;
      v321 = -1073741811LL;
      goto LABEL_169;
    }
    v247 = *((_DWORD *)a2 + 12);
    v248 = (RECT *)((char *)a2 + 48);
    v249 = *((int *)a2 + 14);
    if ( (int)v249 <= v247
      || (v250 = *((_DWORD *)a2 + 13), v251 = *((_DWORD *)a2 + 15), v251 <= v250)
      || v247 >= (int)v352
      || v250 >= (int)v353
      || (int)v249 <= 0
      || v251 <= 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, *((int *)a2 + 12), *((int *)a2 + 13), v249, *((int *)a2 + 15));
      WdLogGlobalForLineNumber = 4295;
      v112 = L"0x%I64x Invalid Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x]";
      v330 = *((int *)a2 + 15);
      v328 = *((int *)a2 + 14);
      v327 = *((int *)a2 + 13);
      v325 = (union _LARGE_INTEGER *)*((int *)a2 + 12);
      v321 = -1073741811LL;
      goto LABEL_169;
    }
    for ( j = 0LL; ; j = v359[0] + 1 )
    {
      v253 = *((_DWORD *)a2 + 16);
      v359[0] = j;
      if ( (unsigned int)j >= v253 )
      {
        break;
      }
      v363 = j;
      Source1 = 0LL;
      v254 = (const struct tagRECT *)(16 * j + *((_QWORD *)a2 + 9));
      v357 = (CWin32kLocks *)(16 * j);
      if ( !DXGPRESENT::IntersectRect(&Source1, v254, v248)
        || RtlCompareMemory(&Source1, (char *)v357 + *((_QWORD *)a2 + 9), 0x10uLL) != 16 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(
          2LL,
          -1073741811LL,
          *((int *)a2 + 12),
          *((int *)a2 + 13),
          *((int *)a2 + 14),
          *((int *)a2 + 15));
        WdLogGlobalForLineNumber = 4313;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Source Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
          -1073741811LL,
          *((int *)a2 + 12),
          *((int *)a2 + 13),
          *((int *)a2 + 14),
          *((int *)a2 + 15));
        v255 = v357;
        v256 = v363;
        WdLogSingleEntry5(
          2LL,
          v363,
          *(int *)((char *)v357 + *((_QWORD *)a2 + 9)),
          *(int *)((char *)v357 + *((_QWORD *)a2 + 9) + 4),
          *(int *)((char *)v357 + *((_QWORD *)a2 + 9) + 8),
          *(int *)((char *)v357 + *((_QWORD *)a2 + 9) + 12));
        WdLogGlobalForLineNumber = 4321;
        goto LABEL_471;
      }
      v248 = (RECT *)((char *)a2 + 48);
    }
    v359[0] = *((_DWORD *)a2 + 22);
    if ( (v359[0] & 0x40) != 0 )
    {
      v258 = *((_DWORD *)a2 + 8);
      v259 = *((int *)a2 + 10);
      if ( (int)v259 <= v258
        || (v260 = *((_DWORD *)a2 + 9), v261 = *((_DWORD *)a2 + 11), v261 <= v260)
        || v258 >= (int)Width
        || v260 >= (int)Height
        || (int)v259 <= 0
        || v261 <= 0 )
      {
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(3LL, -1073741811LL, *((int *)a2 + 8), *((int *)a2 + 9), v259, *((int *)a2 + 11));
        WdLogGlobalForLineNumber = 4343;
        goto LABEL_38;
      }
      if ( *((_DWORD *)a2 + 14) - v248->left != (_DWORD)v259 - v258
        || *((_DWORD *)a2 + 15) - *((_DWORD *)a2 + 13) != v261 - v260 )
      {
        v268 = v241;
        LODWORD(v27) = -1073741811;
        WdLogSingleEntry5(2LL, -1073741811LL, (__int64)this, v359[0], (__int64)v347, v268);
        v112 = L"0x%I64x 0x%I64x specified destination RECT has different size from source RECT 0x%I64x 0x%I64x 0x%I64x";
        v330 = v268;
        v328 = (__int64)v347;
        WdLogGlobalForLineNumber = 4355;
        v327 = *((unsigned int *)a2 + 22);
        v325 = (union _LARGE_INTEGER *)this;
        v321 = -1073741811LL;
        goto LABEL_169;
      }
      v56 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)this + 19), v253);
      if ( v56 < 0 )
      {
        goto LABEL_618;
      }
      v262 = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)this + 19), 0);
      v248 = (RECT *)((char *)a2 + 48);
      v263 = 0;
      v264 = *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 12);
      v265 = *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 13);
      v253 = *((_DWORD *)a2 + 16);
      if ( v253 )
      {
        do
        {
          v266 = v263++;
          v266 *= 2LL;
          *(&v262->left + 2 * v266) = v264 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v266);
          *(&v262->right + 2 * v266) = v264 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v266 + 8);
          *(&v262->top + 2 * v266) = v265 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v266 + 4);
          *(&v262->bottom + 2 * v266) = v265 + *(_DWORD *)(*((_QWORD *)a2 + 9) + 8 * v266 + 12);
          v253 = *((_DWORD *)a2 + 16);
        }
        while ( v263 < v253 );
      }
      v267 = (RECT)*((_OWORD *)a2 + 2);
      v384.pDstSubRects = v262;
      v384.DstRect = v267;
    }
    else
    {
      if ( Width != v352 || Height != v353 )
      {
        WdLogSingleEntry5(3LL, (__int64)this, Width, Height, v352, v353);
        WdLogGlobalForLineNumber = 4391;
        goto LABEL_252;
      }
      v384.DstRect = *v248;
      v384.pDstSubRects = (const RECT *)*((_QWORD *)a2 + 9);
    }
    v384.SrcRect = *v248;
    Value = v384.Flags.Value & 0xFFFFF7FF | (*((_DWORD *)a2 + 22) >> 9) & 0x800;
    v384.Flags.Value = Value;
    goto LABEL_506;
  }
  v384.DstRect.right = Width;
  *(_QWORD *)&v384.DstRect.left = 0LL;
  v384.DstRect.bottom = Height;
  if ( (v244 & 0x40) != 0 )
  {
    v270 = *((int *)a2 + 8);
    v271 = *((int *)a2 + 10);
    if ( (int)v271 <= (int)v270
      || (v272 = *((_DWORD *)a2 + 11), v272 <= *((_DWORD *)a2 + 9))
      || (int)v271 <= 0
      || v272 <= 0 )
    {
      LODWORD(v27) = -1073741811;
      WdLogSingleEntry5(3LL, -1073741811LL, v270, *((int *)a2 + 9), v271, *((int *)a2 + 11));
      WdLogGlobalForLineNumber = 4424;
      goto LABEL_38;
    }
    if ( !DXGPRESENT::IntersectRect(&v384.DstRect, (const struct tagRECT *)a2 + 2, &v384.DstRect) )
    {
      goto LABEL_575;
    }
  }
  for ( k = 0; ; ++k )
  {
    v253 = *((_DWORD *)a2 + 16);
    if ( k >= v253 )
    {
      Value = v384.Flags.Value;
      v384.SrcRect = v384.DstRect;
      v384.pDstSubRects = (const RECT *)*((_QWORD *)a2 + 9);
LABEL_506:
      v102 = v362[0];
      v168 = v356[0];
      v384.SubRectCnt = v253;
      v275 = *((_DWORD *)a2 + 22);
      v276 = (v275 & 1 | Value & 0xFFFFFFFE) ^ ((unsigned __int8)v275 ^ (v275 & 1 | Value & 0xFE)) & 2;
      v277 = v276 ^ ((unsigned __int8)(v275 >> 5) ^ (unsigned __int8)v276) & 0x10 ^ ((unsigned __int8)(v275 >> 5) ^ (unsigned __int8)(v276 ^ ((v275 >> 5) ^ v276) & 0x10)) & 0x20;
      v384.Flags.Value = v277 ^ ((unsigned __int8)(v275 >> 5) ^ (unsigned __int8)v277) & 0x40;
      v384.Color = *((_DWORD *)a2 + 7);
      v384.Flags.Value ^= ((unsigned __int16)(v277 ^ ((unsigned __int8)(v275 >> 5) ^ (unsigned __int8)v277) & 0x40) ^ (unsigned __int16)(v275 >> 9)) & 0x800;
      goto LABEL_337;
    }
    v386 = 0LL;
    v255 = (CWin32kLocks *)(16LL * k);
    v274 = (const struct tagRECT *)((char *)v255 + *((_QWORD *)a2 + 9));
    v363 = k;
    if ( !DXGPRESENT::IntersectRect(&v386, v274, &v384.DstRect)
      || RtlCompareMemory(&v386, (char *)v255 + *((_QWORD *)a2 + 9), 0x10uLL) != 16 )
    {
      break;
    }
  }
  LODWORD(v27) = -1073741811;
  WdLogSingleEntry5(2LL, -1073741811LL, *((int *)a2 + 8), *((int *)a2 + 9), *((int *)a2 + 10), *((int *)a2 + 11));
  WdLogGlobalForLineNumber = 4448;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Dest Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] contains an invalid subrect",
    -1073741811LL,
    *((int *)a2 + 8),
    *((int *)a2 + 9),
    *((int *)a2 + 10),
    *((int *)a2 + 11));
  v256 = v363;
  WdLogSingleEntry5(
    2LL,
    v363,
    *(int *)((char *)v255 + *((_QWORD *)a2 + 9)),
    *(int *)((char *)v255 + *((_QWORD *)a2 + 9) + 4),
    *(int *)((char *)v255 + *((_QWORD *)a2 + 9) + 8),
    *(int *)((char *)v255 + *((_QWORD *)a2 + 9) + 12));
  WdLogGlobalForLineNumber = 4456;
LABEL_471:
  v257 = *((_QWORD *)a2 + 9);
  v330 = *(int *)((char *)v255 + v257 + 12);
  v328 = *(int *)((char *)v255 + v257 + 8);
  v327 = *(int *)((char *)v255 + v257 + 4);
  v325 = (union _LARGE_INTEGER *)*(int *)((char *)v255 + v257);
  v112 = L"SubRect 0x%I64x is invalid 0x%I64x 0x%I64x 0x%I64x 0x%I64x";
  v321 = v256;
LABEL_169:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v112, v321, (__int64)v325, v327, v328, v330);
LABEL_38:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v348);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v347);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v346);
  return (unsigned int)v27;
}
