/*
 * XREFs of ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?AppendAllocationListToResourceOrDevice@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@1@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?CommitResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?CreateDestructionBuffers@DXGDEVICE@@QEAAJIPEAVDXGRESOURCE@@H@Z
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 *     ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ReleaseIfAcquired@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAllocationsWithoutDestroy@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@I@Z
 *     ?RemoveResourceFromDeviceList@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DXGDEVICE::CreateAllocation(
        ADAPTER_RENDER **this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        unsigned __int8 a3,
        char a4,
        struct _DXGSHAREDALLOCOBJECT *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        struct COREDEVICEACCESS *a7,
        UINT a8,
        struct _EPROCESS *a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a13,
        void *a14,
        UINT a15,
        struct DXGALLOCATION **a16)
{
  DXGDEVICE *v19; // r13
  PVOID *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // edx
  signed int v24; // ebx
  _PAGED_LOOKASIDE_LIST *v26; // rcx
  UINT *p_NumAllocations; // r14
  __int64 NumAllocations; // rax
  struct _D3DDDI_ALLOCATIONINFO2 *v29; // rsi
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  SIZE_T v32; // rax
  unsigned __int64 v33; // rcx
  SIZE_T v34; // rax
  unsigned __int64 v35; // rax
  SIZE_T v36; // rax
  void **v37; // rdx
  unsigned __int64 v38; // rcx
  SIZE_T v39; // rax
  unsigned __int8 v40; // al
  SIZE_T v41; // rax
  void **v42; // r12
  __int64 v43; // r8
  char *v44; // rax
  unsigned int v45; // eax
  UINT v46; // ecx
  struct DXGRESOURCE *v47; // r12
  char *v48; // rbx
  D3DKMT_CREATEALLOCATIONFLAGS *v49; // rcx
  char v50; // r9
  UINT v51; // r10d
  DXGDEVICE *v52; // r11
  __int64 v53; // r8
  __int64 v54; // rdx
  UINT Value; // eax
  unsigned __int8 *v56; // rdx
  struct DXGALLOCATION *v57; // rax
  ADAPTER_DISPLAY *v58; // rcx
  struct DXGALLOCATION *v59; // r9
  DXGDEVICE *v60; // r11
  __int64 v61; // r8
  D3DKMT_CREATEALLOCATIONFLAGS v62; // eax
  __int64 *v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // r8
  int DestructionBuffers; // edi
  struct DXGALLOCATION *v67; // rsi
  UINT i; // edx
  __int64 v69; // rdi
  __int64 v70; // rbx
  unsigned int PrivateDriverDataSize; // edx
  char *v72; // rdx
  char *v73; // rcx
  _DWORD *v74; // rbx
  unsigned int v75; // eax
  PVOID v76; // rax
  __int64 j; // rdx
  struct DXGALLOCATION *v78; // r8
  struct DXGALLOCATION *v79; // rbx
  D3DKMT_CREATEALLOCATIONFLAGS *v80; // rcx
  __int64 v81; // rax
  char v82; // cl
  D3DKMT_CREATEALLOCATIONFLAGS *v83; // r8
  struct _DXGK_ALLOCATIONINFO *v84; // r10
  struct _DXGSHAREDALLOCOBJECT *v85; // r9
  unsigned int v86; // edx
  D3DKMT_CREATEALLOCATIONFLAGS *v87; // r12
  UINT v88; // esi
  struct DXGALLOCATION *v89; // r13
  ADAPTER_RENDER **v90; // r15
  unsigned __int64 *v91; // rdi
  __int64 v92; // rax
  int v93; // ecx
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 v95; // rcx
  struct _D3DDDI_ALLOCATIONINFO2 *v96; // rbx
  struct DXGPROCESS *v97; // rbx
  DXGPUSHLOCK *v98; // rcx
  unsigned __int8 *v99; // r8
  __int64 v100; // r10
  unsigned int v101; // r9d
  __int64 v102; // rdx
  __int64 v103; // rax
  int v104; // eax
  _DWORD *v105; // r8
  int v106; // eax
  int v107; // ecx
  __int64 v108; // rax
  int *v109; // rdx
  UINT v110; // r9d
  struct DXGALLOCATION *k; // r10
  struct DXGALLOCATION *v112; // rdi
  unsigned int v113; // edx
  D3DKMT_CREATEALLOCATIONFLAGS *v114; // rdi
  volatile void **v115; // rdi
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  unsigned int v119; // eax
  unsigned int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rcx
  unsigned int v124; // eax
  void *v125; // rdx
  UINT v126; // eax
  unsigned __int64 *v127; // rcx
  unsigned int *v128; // rdi
  PVOID v129; // rax
  unsigned __int64 *v130; // rdx
  void *v131; // rcx
  const void *v132; // rdx
  unsigned int v133; // ecx
  unsigned __int64 *v134; // rax
  char v135; // r11
  void *v136; // r10
  void *v137; // r8
  void **v138; // rdx
  int v139; // r9d
  int v140; // eax
  __int64 v141; // rbx
  _DWORD *v142; // rdi
  int v143; // eax
  __int64 v144; // rax
  const wchar_t *v145; // r9
  D3DKMT_CREATEALLOCATIONFLAGS *v146; // rdx
  UINT v147; // ecx
  struct DXGALLOCATION *v148; // r12
  __int64 v149; // r9
  __int64 v150; // rcx
  char v151; // r14
  __int64 v152; // rbx
  int v153; // edi
  __int64 v154; // rsi
  HANDLE CurrentProcessId; // rax
  __int64 v156; // rcx
  __int64 v157; // r8
  _EX_RUNDOWN_REF *v158; // r9
  UINT v159; // r8d
  D3DKMT_CREATEALLOCATIONFLAGS v160; // eax
  __int64 v161; // rcx
  struct COREDEVICEACCESS *hSection; // r10
  __int64 v163; // r8
  __int64 v164; // rdx
  struct _DXGSHAREDALLOCOBJECT *v165; // r10
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v166; // eax
  NTSTATUS v167; // eax
  __int64 v168; // rbx
  __int64 v169; // rax
  int v170; // eax
  __int64 v171; // rbx
  struct _DXGK_ALLOCATIONINFO *v172; // r8
  unsigned __int64 v173; // r10
  __int64 v174; // r11
  int Resident; // eax
  __int64 v176; // rbx
  ULONG_PTR Count; // rdx
  size_t v178; // rcx
  void **v179; // rax
  struct DXGALLOCATION *v180; // rcx
  UINT v181; // edx
  ADAPTER_RENDER **v182; // r12
  __int64 v183; // rdi
  __int64 v184; // rbx
  HANDLE v185; // rax
  __int64 v186; // rcx
  __int64 v187; // r8
  struct _EPROCESS *v188; // rbx
  int v189; // eax
  ADAPTER_RENDER *v190; // rdi
  D3DKMT_CREATEALLOCATIONFLAGS *v191; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v192; // edx
  NTSTATUS v193; // eax
  unsigned int v194; // eax
  struct _D3DKM_CREATESTANDARDALLOCATION *v195; // rdi
  struct DXGALLOCATION *v196; // rdx
  unsigned int v197; // edi
  int v198; // ecx
  int v199; // eax
  __int64 v200; // rdx
  bool v201; // al
  D3DGPU_VIRTUAL_ADDRESS BaseAddress; // rcx
  unsigned int v203; // r9d
  __int64 v204; // r11
  unsigned int v205; // r10d
  __int64 v206; // rdx
  struct DXGPROCESS *v207; // rbx
  DXGPUSHLOCK *v208; // rcx
  struct DXGPROCESS *v209; // r8
  __int64 v210; // r10
  unsigned int v211; // r9d
  __int64 v212; // rdx
  unsigned int v213; // r9d
  __int64 v214; // r11
  unsigned int v215; // r10d
  __int64 v216; // rdx
  UINT v217; // ecx
  struct DXGALLOCATION *v218; // rbx
  ADAPTER_RENDER **v219; // r13
  DXGDEVICE *v220; // rdi
  __int64 v221; // rax
  int v222; // eax
  char *v223; // rax
  struct DXGALLOCATION *v224; // rcx
  ADAPTER_RENDER *v225; // r8
  struct DXGPROCESS *v226; // rax
  __int64 v227; // rcx
  __int64 v228; // r8
  __int64 v229; // r9
  _QWORD *v230; // rcx
  __int64 v231; // rcx
  char v232; // si
  int v233; // eax
  __int64 v234; // rcx
  unsigned int v235; // eax
  __int64 v236; // rcx
  struct DXGPROCESS *v237; // r8
  bool v238; // al
  unsigned int v239; // r8d
  UINT ii; // edx
  UINT v241; // esi
  void **jj; // r12
  int Src; // [rsp+40h] [rbp-388h]
  int v244; // [rsp+48h] [rbp-380h]
  int v245; // [rsp+50h] [rbp-378h]
  int v246; // [rsp+58h] [rbp-370h]
  int v247; // [rsp+60h] [rbp-368h]
  int v248; // [rsp+68h] [rbp-360h]
  int v249; // [rsp+70h] [rbp-358h]
  int v250; // [rsp+78h] [rbp-350h]
  int v251; // [rsp+88h] [rbp-340h]
  int v252; // [rsp+90h] [rbp-338h]
  int v253; // [rsp+98h] [rbp-330h]
  int v254; // [rsp+A0h] [rbp-328h]
  int v255; // [rsp+A8h] [rbp-320h]
  int v256; // [rsp+B0h] [rbp-318h]
  int v257; // [rsp+B8h] [rbp-310h]
  int v258; // [rsp+C0h] [rbp-308h]
  int v259; // [rsp+C8h] [rbp-300h]
  int v260; // [rsp+D0h] [rbp-2F8h]
  int v261; // [rsp+D8h] [rbp-2F0h]
  int v262; // [rsp+E0h] [rbp-2E8h]
  int v263; // [rsp+E8h] [rbp-2E0h]
  unsigned int v266; // [rsp+114h] [rbp-2B4h]
  unsigned int v267; // [rsp+114h] [rbp-2B4h]
  unsigned int v268; // [rsp+114h] [rbp-2B4h]
  unsigned int v269; // [rsp+114h] [rbp-2B4h]
  unsigned int v270; // [rsp+114h] [rbp-2B4h]
  unsigned int HostProcess; // [rsp+114h] [rbp-2B4h]
  unsigned int v272; // [rsp+114h] [rbp-2B4h]
  unsigned int v273; // [rsp+114h] [rbp-2B4h]
  unsigned int v274; // [rsp+114h] [rbp-2B4h]
  unsigned int v275; // [rsp+114h] [rbp-2B4h]
  char v276; // [rsp+118h] [rbp-2B0h]
  struct _D3DDDI_ALLOCATIONINFO2 *v277; // [rsp+128h] [rbp-2A0h]
  int v278; // [rsp+130h] [rbp-298h]
  unsigned __int8 v279; // [rsp+138h] [rbp-290h] BYREF
  char v280; // [rsp+139h] [rbp-28Fh]
  unsigned int VidPnSourceId; // [rsp+13Ch] [rbp-28Ch]
  struct _EPROCESS *v282; // [rsp+140h] [rbp-288h]
  PVOID Object; // [rsp+148h] [rbp-280h] BYREF
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // [rsp+150h] [rbp-278h]
  char v285; // [rsp+158h] [rbp-270h]
  struct DXGALLOCATION *m; // [rsp+160h] [rbp-268h] BYREF
  unsigned __int64 v287; // [rsp+168h] [rbp-260h]
  PVOID v288; // [rsp+170h] [rbp-258h] BYREF
  ADAPTER_RENDER **v289; // [rsp+178h] [rbp-250h]
  struct DXGPROCESS *Current; // [rsp+180h] [rbp-248h]
  char v291; // [rsp+188h] [rbp-240h]
  PVOID v292; // [rsp+190h] [rbp-238h]
  unsigned __int8 v293; // [rsp+198h] [rbp-230h]
  struct DXGPROCESS *v294; // [rsp+1A0h] [rbp-228h]
  struct DXGRESOURCE *v295; // [rsp+1A8h] [rbp-220h]
  void **v296; // [rsp+1B0h] [rbp-218h]
  struct _DXGK_ALLOCATIONINFO *v297; // [rsp+1B8h] [rbp-210h]
  void **v298; // [rsp+1C0h] [rbp-208h]
  unsigned __int8 *v299; // [rsp+1C8h] [rbp-200h] BYREF
  unsigned __int64 *n; // [rsp+1D0h] [rbp-1F8h]
  struct _D3DKM_CREATESTANDARDALLOCATION *v301; // [rsp+1D8h] [rbp-1F0h]
  struct DXGALLOCATION *v302; // [rsp+1E0h] [rbp-1E8h] BYREF
  DXGDEVICE *v303; // [rsp+1E8h] [rbp-1E0h]
  _EX_RUNDOWN_REF *v304; // [rsp+1F0h] [rbp-1D8h] BYREF
  ADAPTER_RENDER **v305; // [rsp+1F8h] [rbp-1D0h]
  DXGADAPTER **v306; // [rsp+200h] [rbp-1C8h]
  void *v307; // [rsp+208h] [rbp-1C0h]
  DXGDEVICE *v308; // [rsp+210h] [rbp-1B8h]
  __int64 v309; // [rsp+218h] [rbp-1B0h]
  UINT *v310; // [rsp+220h] [rbp-1A8h]
  DXGDEVICE *v311; // [rsp+228h] [rbp-1A0h]
  void *v312; // [rsp+230h] [rbp-198h]
  struct _DXGK_OPENALLOCATIONINFO *v313; // [rsp+238h] [rbp-190h]
  struct _DXGSHAREDALLOCOBJECT *v314; // [rsp+240h] [rbp-188h]
  struct COREDEVICEACCESS *v315[3]; // [rsp+248h] [rbp-180h] BYREF
  int v316; // [rsp+260h] [rbp-168h]
  struct DXGRESOURCE *v317; // [rsp+268h] [rbp-160h] BYREF
  unsigned int *v318; // [rsp+270h] [rbp-158h]
  PVOID Entry; // [rsp+278h] [rbp-150h]
  _QWORD *v320; // [rsp+280h] [rbp-148h]
  unsigned __int64 *v321; // [rsp+288h] [rbp-140h]
  _QWORD *v322; // [rsp+290h] [rbp-138h]
  struct _DXGKARG_DESCRIBEALLOCATION v323; // [rsp+298h] [rbp-130h] BYREF
  struct _D3DKMT_CREATESTANDARDALLOCATION *v324; // [rsp+2C8h] [rbp-100h]
  const struct _D3DKM_CREATESTANDARDALLOCATION *v325; // [rsp+2D0h] [rbp-F8h]
  _PAGED_LOOKASIDE_LIST *v326; // [rsp+2D8h] [rbp-F0h]
  _BYTE v327[16]; // [rsp+2E0h] [rbp-E8h] BYREF
  _BYTE v328[32]; // [rsp+2F0h] [rbp-D8h] BYREF
  D3DDDI_MAPGPUVIRTUALADDRESS v329; // [rsp+310h] [rbp-B8h] BYREF

  Object = a2;
  v19 = (DXGDEVICE *)this;
  v305 = this;
  v301 = a6;
  v311 = (DXGDEVICE *)this;
  v293 = a3;
  v314 = a5;
  v325 = a6;
  v315[0] = a7;
  v282 = a9;
  v318 = a10;
  v321 = a11;
  n = a12;
  v324 = a13;
  v292 = a16;
  v20 = (PVOID *)(this + 2);
  v289 = this + 2;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4836;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      4836LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3 && a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4841;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!(UserMode && OpenShared)", 4841LL, 0LL, 0LL, 0LL, 0LL);
  }
  v22 = *((_QWORD *)*v20 + 2);
  v276 = *(_BYTE *)(v22 + 209);
  Current = DXGPROCESS::GetCurrent(v22, v21);
  p_Flags = &a2->Flags;
  Flags = a2->Flags;
  if ( (*(_WORD *)&Flags & 0x800) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)*v20 + 2) + 2580LL) & 0x10) == 0 )
    {
      v24 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
      WdLogGlobalForLineNumber = 4850;
      return (unsigned int)v24;
    }
    if ( (*(_BYTE *)&Flags & 2) == 0 )
    {
      v24 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)v19, -1073741811LL, 1LL);
      WdLogGlobalForLineNumber = 4855;
      return (unsigned int)v24;
    }
  }
  v26 = (_PAGED_LOOKASIDE_LIST *)*v20;
  v288 = *v20;
  p_NumAllocations = &a2->NumAllocations;
  v309 = (__int64)&a2->NumAllocations;
  NumAllocations = a2->NumAllocations;
  if ( (unsigned int)NumAllocations <= 5 )
  {
    v44 = (char *)ExAllocateFromPagedLookasideList(v26 + 13);
    v29 = (struct _D3DDDI_ALLOCATIONINFO2 *)v44;
    v277 = (struct _D3DDDI_ALLOCATIONINFO2 *)v44;
    if ( !v44 )
    {
      WdLogSingleEntry1(6LL, (__int64)v19);
      WdLogGlobalForLineNumber = 4972;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Out of memory allocating scratch data",
        (__int64)v19,
        0LL,
        0LL,
        0LL,
        0LL);
      return -1073741801LL;
    }
    Entry = v44;
    v297 = (struct _DXGK_ALLOCATIONINFO *)(v44 + 720);
    v313 = (struct _DXGK_OPENALLOCATIONINFO *)(v44 + 480);
    v37 = (void **)(v44 + 640);
    v296 = (void **)(v44 + 640);
    v42 = (void **)(v44 + 680);
    v298 = (void **)(v44 + 680);
    v307 = v44;
  }
  else
  {
    v298 = 0LL;
    v29 = 0LL;
    v277 = 0LL;
    v307 = 0LL;
    v30 = (unsigned int)NumAllocations;
    v31 = 96 * NumAllocations;
    Entry = (PVOID)v31;
    v24 = v31 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v31 <= 0xFFFFFFFF )
    {
      v32 = 96 * v30;
      if ( !is_mul_ok(v30, 0x60uLL) )
      {
        v32 = -1LL;
      }
      v29 = (struct _D3DDDI_ALLOCATIONINFO2 *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
      v277 = v29;
      v307 = v29;
      v31 = (unsigned __int64)Entry;
    }
    v297 = 0LL;
    if ( v31 <= 0xFFFFFFFF )
    {
      v33 = *p_NumAllocations;
      v24 = 88 * v33 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( 88 * v33 <= 0xFFFFFFFF )
      {
        v34 = 88LL * *p_NumAllocations;
        if ( !is_mul_ok(v33, 0x58uLL) )
        {
          v34 = -1LL;
        }
        v297 = (struct _DXGK_ALLOCATIONINFO *)operator new[](v34, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      }
    }
    v313 = 0LL;
    if ( v24 >= 0 )
    {
      v35 = 32LL * *p_NumAllocations;
      v24 = v35 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v35 <= 0xFFFFFFFF )
      {
        v36 = 32LL * *p_NumAllocations;
        if ( !is_mul_ok(*p_NumAllocations, 0x20uLL) )
        {
          v36 = -1LL;
        }
        v313 = (struct _DXGK_OPENALLOCATIONINFO *)operator new[](v36, 0x4B677844u, POOL_FLAG_PAGED);
      }
    }
    v37 = 0LL;
    v296 = 0LL;
    if ( v24 < 0 || (v38 = *p_NumAllocations, v24 = 8 * v38 > 0xFFFFFFFF ? 0xC0000095 : 0, 8 * v38 > 0xFFFFFFFF) )
    {
      v40 = a3;
      v42 = 0LL;
    }
    else
    {
      v39 = 8LL * *p_NumAllocations;
      if ( !is_mul_ok(v38, 8uLL) )
      {
        v39 = -1LL;
      }
      v37 = (void **)operator new[](v39, 0x4B677844u, POOL_FLAG_PAGED);
      v296 = v37;
      v40 = a3;
      if ( a3 )
      {
        v41 = 8LL * *p_NumAllocations;
        if ( !is_mul_ok(*p_NumAllocations, 8uLL) )
        {
          v41 = -1LL;
        }
        v42 = (void **)operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
        v298 = v42;
        v40 = a3;
        v37 = v296;
      }
      else
      {
        v42 = 0LL;
      }
    }
    if ( v24 < 0 || !v29 || !v297 || !v313 || !v37 || (Entry = 0LL, !v42) && v40 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v297);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v313);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v296);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v42);
      v43 = *p_NumAllocations;
      if ( v24 >= 0 )
      {
        v24 = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v19, v43, -1073741801LL);
        WdLogGlobalForLineNumber = 4960;
      }
      else
      {
        WdLogSingleEntry3(3LL, (__int64)v19, v43, v24);
        WdLogGlobalForLineNumber = 4953;
      }
      return (unsigned int)v24;
    }
  }
  v303 = v19;
  v322 = v292;
  v287 = (unsigned __int64)v19 + 16;
  v326 = (_PAGED_LOOKASIDE_LIST *)v288;
  v310 = p_NumAllocations;
  v308 = v19;
  v315[2] = Current;
  v294 = Current;
  v312 = 0LL;
  v45 = *p_NumAllocations;
  v46 = 0;
  if ( a3 )
  {
    if ( v45 )
    {
      do
      {
        v37[v46] = 0LL;
        v42[v46++] = 0LL;
      }
      while ( v46 < *p_NumAllocations );
    }
  }
  else if ( v45 )
  {
    do
    {
      v37[v46++] = 0LL;
    }
    while ( v46 < *p_NumAllocations );
  }
  v302 = 0LL;
  v279 = 0;
  v47 = 0LL;
  v295 = 0LL;
  v285 = 0;
  v280 = 0;
  v317 = 0LL;
  DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v327);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v328, 0LL, 0);
  v48 = (char *)Object;
  if ( a3 )
  {
    RtlCopyFromUser(v29, *((volatile void **)Object + 6), 96LL * *p_NumAllocations);
  }
  else
  {
    memmove(v29, *((const void **)Object + 6), 96LL * *p_NumAllocations);
  }
  v49 = (D3DKMT_CREATEALLOCATIONFLAGS *)((char *)Object + 56);
  v306 = (DXGADAPTER **)((char *)Object + 56);
  v50 = v276;
  v291 = v276;
  VidPnSourceId = -1;
  if ( (*((_DWORD *)Object + 14) & 0x10000) != 0 )
  {
    v29->pPrivateDriverData = a14;
    v29->PrivateDriverDataSize = a15;
  }
  v51 = 0;
  v266 = 0;
  if ( *p_NumAllocations )
  {
    v52 = v303;
    while ( 1 )
    {
      v53 = v51;
      if ( (*(_DWORD *)v49 & 0x800) != 0 )
      {
        v54 = v51;
        Value = v29[v54].Flags.Value;
        if ( (Value & 1) != 0 )
        {
          VidPnSourceId = v29[v54].VidPnSourceId;
          v50 = v276;
          if ( !*((_QWORD *)v52 + 237) )
          {
            Value &= ~1u;
            v29[v54].Flags.Value = Value;
          }
        }
        if ( (Value & 2) != 0 )
        {
          break;
        }
      }
      v56 = (unsigned __int8 *)(96LL * v51);
      v299 = v56;
      if ( (*(_DWORD *)&v56[(_QWORD)v29 + 32] & 1) != 0 && !v50 )
      {
        v52 = v303;
        v57 = (struct DXGALLOCATION *)*((_QWORD *)v303 + 237);
        m = v57;
        if ( v57 )
        {
          v58 = (ADAPTER_DISPLAY *)*((_QWORD *)v57 + 404);
          if ( !v58 || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v58) )
          {
            WdLogSingleEntry0(1LL, v56, v53);
            WdLogGlobalForLineNumber = 5102;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->GetDisplayCore()->IsCoreResourceSharedOwner()",
              5102LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v59 = m;
          v60 = v303;
          if ( *(_DWORD *)(*((_QWORD *)m + 404) + 96LL) != *((_DWORD *)v303 + 476) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5108;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == this->GetNumVidPnSources()",
              5108LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v59 = m;
            v60 = v303;
          }
          v56 = v299;
          v61 = *(unsigned int *)&v299[(_QWORD)v29 + 28];
          if ( (unsigned int)v61 >= *((_DWORD *)v60 + 476) )
          {
            WdLogSingleEntry3(3LL, (__int64)v19, v61, -1073741811LL);
            WdLogGlobalForLineNumber = 5115;
            goto LABEL_100;
          }
          if ( !*((_DWORD *)v60 + 116) && !a4 && (*((_DWORD *)v294 + 102) & 0x100) == 0 )
          {
            if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(*((ADAPTER_DISPLAY **)v59 + 404), v19, v61) )
            {
              DestructionBuffers = -1071775744;
              v278 = -1071775744;
              WdLogSingleEntry4(3LL, -1071775744LL, (__int64)v19, *(unsigned int *)&v299[(_QWORD)v29 + 28], v266);
              WdLogGlobalForLineNumber = 5130;
              goto LABEL_102;
            }
            v56 = v299;
          }
          v52 = v303;
          v51 = v266;
        }
        else if ( (*(_DWORD *)(*((_QWORD *)v303 + 5) + 408LL) & 0x100) == 0 )
        {
          WdLogSingleEntry3(
            3LL,
            (__int64)v19,
            *(unsigned int *)((char *)&v29->VidPnSourceId + (_QWORD)v56),
            -1073741811LL);
          WdLogGlobalForLineNumber = 5094;
          goto LABEL_100;
        }
        v49 = (D3DKMT_CREATEALLOCATIONFLAGS *)(v48 + 56);
      }
      if ( (*(_DWORD *)&v56[(_QWORD)v29 + 32] & 3) == 2 )
      {
        WdLogSingleEntry2(3LL, -1073741811LL, (__int64)v19);
        WdLogGlobalForLineNumber = 5148;
        goto LABEL_100;
      }
      v62 = *v49;
      if ( (*(_DWORD *)v49 & 0x10000) != 0 )
      {
        if ( (*(_BYTE *)&v62 & 0x20) != 0 )
        {
          v63 = (__int64 *)&v56[(_QWORD)v29 + 8];
          if ( !*v63 )
          {
            goto LABEL_90;
          }
        }
        else
        {
          v63 = (__int64 *)((char *)v29 + ((unsigned __int64)v56 | 8));
        }
        if ( (*(_DWORD *)&v62 & 0x20000) != 0 && !*v63 )
        {
LABEL_90:
          WdLogSingleEntry2(2LL, (__int64)v19, -1073741811LL);
          WdLogGlobalForLineNumber = 5162;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: ExistingSysMem pointer or Section Handle not specified, returning 0x%I64x",
            (__int64)v19,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_100;
        }
        if ( (v64 = *v63,
              v304 = (_EX_RUNDOWN_REF *)v64,
              v65 = *(_QWORD *)(*((_QWORD *)v48 + 4) + 8LL),
              v288 = (PVOID)v65,
              (*(_BYTE *)&v62 & 0x20) != 0)
          && v64 != (v64 & 0xFFFFFFFFFFFFF000uLL)
          || v65 != (v65 & 0xFFFFFFFFFFFFF000uLL) )
        {
          WdLogSingleEntry2(2LL, v64, v65);
          WdLogGlobalForLineNumber = 5175;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Existing sysmem must be paged aligned and a multiple of page in size.                    pSysMem:0x%I64x, Size:0x%I64x",
            (__int64)v304,
            (__int64)v288,
            0LL,
            0LL,
            0LL);
          DestructionBuffers = -1073741811;
LABEL_101:
          v278 = -1073741811;
LABEL_102:
          v67 = 0LL;
          goto LABEL_197;
        }
      }
      v266 = ++v51;
      if ( v51 >= *p_NumAllocations )
      {
        goto LABEL_107;
      }
      v50 = v276;
    }
    WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 5075;
LABEL_100:
    DestructionBuffers = -1073741811;
    goto LABEL_101;
  }
LABEL_107:
  for ( i = 0; ; i = v267 + 1 )
  {
    v267 = i;
    if ( i >= *p_NumAllocations )
    {
      break;
    }
    v69 = i;
    v70 = i;
    PrivateDriverDataSize = v29[v70].PrivateDriverDataSize;
    if ( PrivateDriverDataSize > 0x7FFFFFFF )
    {
      DestructionBuffers = 0;
      v278 = 0;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5193;
      goto LABEL_102;
    }
    if ( v29[v70].pPrivateDriverData && PrivateDriverDataSize )
    {
      if ( a3 && (*(_DWORD *)v49 & 0x10000) == 0 )
      {
        PrivateDriverDataSize *= 2;
      }
      v72 = (char *)operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v296[v69] = v72;
      if ( !v72 )
      {
        DestructionBuffers = -1073741801;
        v278 = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v19, *p_NumAllocations, -1073741801LL);
        WdLogGlobalForLineNumber = 5235;
        goto LABEL_102;
      }
      v49 = p_Flags;
      if ( a3 && (*(_DWORD *)p_Flags & 0x10000) == 0 )
      {
        v73 = &v72[v29[v70].PrivateDriverDataSize];
        v298[v69] = v73;
        RtlCopyFromUser(v73, v29[v70].pPrivateDriverData, v29[v70].PrivateDriverDataSize);
        v49 = p_Flags;
      }
    }
    else
    {
      v296[v69] = 0LL;
      if ( a3 )
      {
        v298[v69] = 0LL;
      }
    }
  }
  v74 = Object;
  if ( a3 )
  {
    if ( *((_QWORD *)Object + 4) )
    {
      v75 = *((_DWORD *)Object + 10);
      if ( v75 )
      {
        v76 = operator new[](v75, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v312 = v76;
        if ( !v76 )
        {
          DestructionBuffers = -1073741801;
          v278 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v19, *((unsigned int *)Object + 10), -1073741801LL);
          WdLogGlobalForLineNumber = 5280;
          goto LABEL_102;
        }
        RtlCopyFromUser(v76, *((volatile void **)Object + 4), *((unsigned int *)Object + 10));
      }
    }
  }
  DestructionBuffers = DXGDEVICE::OpenResourceObject(
                         v19,
                         (struct _D3DKMT_CREATEALLOCATION *)Object,
                         v29,
                         a4,
                         v282,
                         v314,
                         (struct DXGRESOURCEREFERENCE *)&v317,
                         &v279,
                         v301,
                         (struct DXGAUTOMUTEX *)v327,
                         (struct DXGAUTOPUSHLOCK *)v328);
  v278 = DestructionBuffers;
  if ( DestructionBuffers < 0 )
  {
    goto LABEL_102;
  }
  v47 = v317;
  v295 = v317;
  if ( v317 && (*((_DWORD *)v317 + 1) & 1) == 0 && (v74[14] & 2) != 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v19, (__int64)v317, -1073741811LL);
    WdLogGlobalForLineNumber = 5333;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver asked to create a shared resource, but resource 0x%p already exists, and is non-shared, returning 0x%I64x",
      (__int64)v19,
      (__int64)v47,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_100;
  }
  DestructionBuffers = DXGDEVICE::CreateDestructionBuffers((ADAPTER_RENDER **)v19, *p_NumAllocations, v317, v279);
  v278 = DestructionBuffers;
  if ( DestructionBuffers < 0 )
  {
    goto LABEL_102;
  }
  m = 0LL;
  DestructionBuffers = DXGDEVICE::CreateAllocationObjects(v19, *p_NumAllocations, &v302, v47, &m);
  v278 = DestructionBuffers;
  if ( DestructionBuffers < 0 )
  {
    v67 = v302;
    goto LABEL_197;
  }
  v314 = (struct _DXGSHAREDALLOCOBJECT *)v297;
  if ( !(unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_144;
  }
  if ( !v292 || v47 )
  {
    v280 = 0;
LABEL_144:
    v79 = v302;
    v282 = v302;
    goto LABEL_145;
  }
  v280 = 1;
  v79 = v302;
  v282 = v302;
  v78 = v302;
  for ( j = 0LL; (unsigned int)j < *p_NumAllocations; j = (unsigned int)(j + 1) )
  {
    v322[(unsigned int)j] = v78;
    v78 = (struct DXGALLOCATION *)*((_QWORD *)v78 + 8);
  }
LABEL_145:
  if ( m )
  {
    DXGDEVICE::AppendAllocationListToResourceOrDevice((struct _KTHREAD **)v19, v47, v79, m);
    v285 = 1;
  }
  v80 = p_Flags;
  if ( (*(_DWORD *)p_Flags & 0x800) != 0 )
  {
    if ( VidPnSourceId != -1 )
    {
      *(_DWORD *)(*((_QWORD *)v47 + 7) + 12LL) |= 0x40u;
      *((_DWORD *)v47 + 1) |= 8u;
      *(_DWORD *)(*((_QWORD *)v47 + 7) + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*((_QWORD *)v47 + 7) + 12LL) ^ (unsigned __int8)(*(unsigned int *)v80 >> 3)) & 0x80;
    }
    goto LABEL_160;
  }
  if ( (*(_DWORD *)p_Flags & 0x1000) == 0 )
  {
    if ( !v47 )
    {
      goto LABEL_160;
    }
    v81 = *((_QWORD *)v47 + 7);
    if ( !v81 || (*(_BYTE *)(v81 + 12) & 0x60) != 0x60 )
    {
      goto LABEL_160;
    }
LABEL_159:
    *((_DWORD *)v47 + 1) |= 8u;
    goto LABEL_160;
  }
  if ( v301 )
  {
    if ( (*(_DWORD *)v301 & 0x80u) != 0 )
    {
      WdLogSingleEntry0(1LL, j, v78);
      WdLogGlobalForLineNumber = 5424;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCreateStandardAllocation->Flags.Primary == 0",
        5424LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)v301 & 0x100) != 0 )
    {
      goto LABEL_159;
    }
  }
LABEL_160:
  if ( !v276 )
  {
    memset(v297, 0, 88LL * *p_NumAllocations);
    v82 = a4;
    if ( !a4 )
    {
      DestructionBuffers = DXGDEVICE::CreateDriverAllocations(
                             v19,
                             (struct _D3DKMT_CREATEALLOCATION *)Object,
                             v29,
                             v297,
                             v79,
                             v47,
                             v296,
                             v298,
                             (D3DKMT_CREATESTANDARDALLOCATION *)v312,
                             v301,
                             a3,
                             v324);
      v278 = DestructionBuffers;
      v82 = 0;
    }
    if ( DestructionBuffers < 0 )
    {
      goto LABEL_196;
    }
    DestructionBuffers = DXGDEVICE::OpenAllocations(
                           v19,
                           (struct _D3DKMT_CREATEALLOCATION *)Object,
                           v29,
                           v79,
                           v313,
                           v296,
                           v298,
                           (D3DKMT_CREATESTANDARDALLOCATION *)v312,
                           a3,
                           v82,
                           a8,
                           v318,
                           v321);
    v278 = DestructionBuffers;
    if ( DestructionBuffers < 0 )
    {
      goto LABEL_196;
    }
    v83 = p_Flags;
    v84 = v297;
    if ( (*(_DWORD *)p_Flags & 8) != 0 )
    {
      v297->Flags.Value |= 0x4000008u;
    }
    v85 = v314;
    if ( (*(_DWORD *)v83 & 0x100) != 0 )
    {
      *((_DWORD *)v314 + 16) |= 0x1000000u;
      *((_DWORD *)v85 + 16) &= ~4u;
    }
    else if ( (*(_DWORD *)v83 & 0x200) != 0 )
    {
      *((_DWORD *)v314 + 16) |= 0x800004u;
    }
    v86 = *((_DWORD *)v85 + 16) | 0x800;
    if ( (*(_DWORD *)v83 & 0x8000) == 0 )
    {
      v86 = *((_DWORD *)v85 + 16) & 0xFFFFF7FF;
    }
    *((_DWORD *)v85 + 16) = v86;
    if ( (*(_DWORD *)v83 & 0x80000) != 0 )
    {
      *((_DWORD *)v85 + 16) = v86 | 0x1000;
    }
    DestructionBuffers = DXGDEVICE::CreateVidMmAllocations(
                           v19,
                           (struct _D3DKMT_CREATEALLOCATION *)Object,
                           v29,
                           v84,
                           v79,
                           v301,
                           a4);
    v278 = DestructionBuffers;
    if ( DestructionBuffers < 0 )
    {
      goto LABEL_196;
    }
    if ( n && *p_NumAllocations )
    {
      v87 = p_Flags;
      v88 = 0;
      v89 = v79;
      v90 = v289;
      v91 = n;
      do
      {
        v91[v88] = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                     *((VIDMM_EXPORT **)*v90 + 95),
                     *((const struct VIDMM_MULTI_ALLOC **)v89 + 3),
                     (*(_DWORD *)v87 & 0x20) != 0);
        v89 = (struct DXGALLOCATION *)*((_QWORD *)v89 + 8);
        ++v88;
      }
      while ( v88 < *p_NumAllocations );
      v19 = (DXGDEVICE *)v305;
      v47 = v295;
      DestructionBuffers = v278;
      v29 = v277;
    }
  }
  if ( v279 )
  {
    if ( v47 )
    {
      if ( (*((_DWORD *)v47 + 1) & 1) != 0 )
      {
        v92 = *((_QWORD *)v47 + 7);
        if ( !*(_DWORD *)(v92 + 24) && (*(_DWORD *)(v92 + 12) & 8) == 0 )
        {
          DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v315);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v315);
          if ( (*(_DWORD *)p_Flags & 2) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5562;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 != (pCreateAllocation->Flags.CreateShared)",
              5562LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v93 = *((_DWORD *)Current + 102);
          if ( (v93 & 0x100) != 0 )
          {
            if ( (v93 & 0x100) != 0 )
            {
              v95 = *((_QWORD *)Current + 74);
            }
            else
            {
              v95 = (unsigned __int64)Current & -(__int64)((v93 & 0x80u) != 0);
            }
            *(_DWORD *)(*((_QWORD *)v47 + 7) + 24LL) = DXGPROCESS::AllocHandleSafe(v95, *((_QWORD *)v47 + 7), 2);
            *(_DWORD *)(*((_QWORD *)v47 + 7) + 12LL) |= 0x2000u;
          }
          else
          {
            Global = DXGGLOBAL::GetGlobal();
            *(_DWORD *)(*((_QWORD *)v47 + 7) + 24LL) = DXGGLOBAL::AllocHandle((__int64)Global, *((_QWORD *)v47 + 7), 2);
          }
          if ( !*(_DWORD *)(*((_QWORD *)v47 + 7) + 24LL) )
          {
            WdLogSingleEntry2(3LL, (__int64)v19, -1073741801LL);
            WdLogGlobalForLineNumber = 5586;
            DestructionBuffers = -1073741801;
            v278 = -1073741801;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v315);
            goto LABEL_196;
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v315);
        }
      }
    }
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)&v323, (struct _KTHREAD **)v19 + 30);
    v103 = *((_QWORD *)v19 + 7);
    if ( v103 )
    {
      *(_QWORD *)(v103 + 32) = v47;
    }
    *((_QWORD *)v47 + 5) = *((_QWORD *)v19 + 7);
    *((_QWORD *)v19 + 7) = v47;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v323);
  }
  v104 = 0;
  if ( v47 )
  {
    v104 = *((_DWORD *)v47 + 4);
  }
  v105 = Object;
  *((_DWORD *)Object + 1) = v104;
  v106 = v105[14];
  if ( ((v106 & 2) != 0 || a4) && (v106 & 0x40) == 0 )
  {
    v107 = *(_DWORD *)(*((_QWORD *)v47 + 7) + 24LL);
  }
  else
  {
    v107 = 0;
  }
  v105[2] = v107;
  if ( a3 )
  {
    v108 = 0LL;
    v316 = 0;
    v109 = (int *)v79;
    m = v79;
    while ( (unsigned int)v108 < *p_NumAllocations )
    {
      RtlWriteULongToUser((_DWORD *)(*((_QWORD *)v105 + 6) + 96 * v108), v109[4]);
      v108 = (unsigned int)++v316;
      v109 = (int *)*((_QWORD *)m + 8);
      m = (struct DXGALLOCATION *)v109;
      v105 = Object;
    }
    if ( DestructionBuffers < 0 )
    {
      goto LABEL_196;
    }
  }
  else
  {
    v110 = 0;
    for ( k = v79; v110 < *p_NumAllocations; k = (struct DXGALLOCATION *)*((_QWORD *)k + 8) )
    {
      *(_DWORD *)(96LL * v110++ + *((_QWORD *)v105 + 6)) = *((_DWORD *)k + 4);
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)v308 + 5) + 408LL) & 0x100) == 0 || *((_DWORD *)v19 + 476) )
  {
    v269 = 0;
    v112 = v79;
    for ( m = v79; v269 < *p_NumAllocations; m = v112 )
    {
      v113 = *(_DWORD *)(*((_QWORD *)v112 + 6) + 4LL);
      if ( (v113 & 1) != 0 )
      {
        DestructionBuffers = DXGDEVICE::AddPrimaryAllocation((ADAPTER_RENDER **)v19, v112);
        v278 = DestructionBuffers;
        if ( DestructionBuffers < 0 )
        {
          goto LABEL_196;
        }
        v112 = m;
      }
      else if ( (v113 & 2) != 0 )
      {
        DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)v19, (v113 >> 6) & 0xF, v112, 0, 1u);
      }
      ++v269;
      v112 = (struct DXGALLOCATION *)*((_QWORD *)v112 + 8);
    }
  }
  v114 = p_Flags;
  if ( (*(_DWORD *)p_Flags & 2) != 0 )
  {
    v115 = (volatile void **)Object;
    if ( *((_QWORD *)Object + 2) )
    {
      v116 = *((_QWORD *)v47 + 7);
      v117 = *((unsigned int *)Object + 6);
      if ( *(_QWORD *)(v116 + 104) )
      {
        v120 = *(_DWORD *)(v116 + 112);
        if ( v120 != (_DWORD)v117 )
        {
          DestructionBuffers = -1073741811;
          v278 = -1073741811;
          WdLogSingleEntry3(3LL, (__int64)v19, v117, v120);
          WdLogGlobalForLineNumber = 5747;
          goto LABEL_196;
        }
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)v47 + 7) + 104LL) = operator new[](
                                                      (unsigned int)v117,
                                                      0x4B677844u,
                                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v118 = *((_QWORD *)v47 + 7);
        v119 = *((_DWORD *)v115 + 6);
        if ( !*(_QWORD *)(v118 + 104) )
        {
          DestructionBuffers = -1073741801;
          v278 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v19, v119, -1073741801LL);
          WdLogGlobalForLineNumber = 5734;
          goto LABEL_196;
        }
        *(_DWORD *)(v118 + 112) = v119;
      }
      if ( a3 )
      {
        RtlCopyFromUser(*(volatile void **)(*((_QWORD *)v47 + 7) + 104LL), v115[2], *((unsigned int *)v115 + 6));
      }
      else
      {
        memmove(*(void **)(*((_QWORD *)v47 + 7) + 104LL), (const void *)v115[2], *((unsigned int *)v115 + 6));
      }
      if ( ((_DWORD)v115[7] & 0x100000) != 0 )
      {
        DestructionBuffers = CheckNoKmdAccessPrivateData(
                               *((_DWORD *)v115 + 6),
                               *(_DWORD **)(*((_QWORD *)v47 + 7) + 104LL),
                               0xFF000004);
        v278 = DestructionBuffers;
        if ( DestructionBuffers < 0 )
        {
          goto LABEL_196;
        }
        v115 = (volatile void **)Object;
      }
    }
    if ( v115[4] )
    {
      v121 = *((unsigned int *)v115 + 10);
      if ( (_DWORD)v121 )
      {
        v122 = *((_QWORD *)v47 + 7);
        if ( *(_QWORD *)(v122 + 120) )
        {
          v133 = *(_DWORD *)(v122 + 128);
          if ( v133 != (_DWORD)v121 )
          {
            DestructionBuffers = -1073741811;
            v278 = -1073741811;
            WdLogSingleEntry3(3LL, (__int64)v19, v121, v133);
            WdLogGlobalForLineNumber = 5813;
            goto LABEL_196;
          }
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v47 + 7) + 120LL) = operator new[](
                                                        (unsigned int)v121,
                                                        0x4B677844u,
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          v123 = *((_QWORD *)v47 + 7);
          v124 = *((_DWORD *)v115 + 10);
          if ( !*(_QWORD *)(v123 + 120) )
          {
            DestructionBuffers = -1073741801;
            v278 = -1073741801;
            WdLogSingleEntry3(3LL, (__int64)v19, v124, -1073741801LL);
            WdLogGlobalForLineNumber = 5800;
            goto LABEL_196;
          }
          *(_DWORD *)(v123 + 128) = v124;
        }
        v125 = v312;
        if ( !a3 )
        {
          v125 = (void *)v115[4];
        }
        memmove(*(void **)(*((_QWORD *)v47 + 7) + 120LL), v125, *((unsigned int *)v115 + 10));
        if ( ((_DWORD)v115[7] & 0x100000) != 0 )
        {
          DestructionBuffers = CheckNoKmdAccessPrivateData(
                                 *((_DWORD *)v115 + 10),
                                 *(_DWORD **)(*((_QWORD *)v47 + 7) + 120LL),
                                 0xFF000001);
          v278 = DestructionBuffers;
          if ( DestructionBuffers < 0 )
          {
            goto LABEL_196;
          }
        }
      }
    }
    v126 = 0;
    v270 = 0;
    v127 = (unsigned __int64 *)v79;
    for ( n = (unsigned __int64 *)v79; v126 < *p_NumAllocations; n = v127 )
    {
      v315[0] = (struct COREDEVICEACCESS *)v126;
      v128 = (unsigned int *)(96LL * v126);
      v318 = v128;
      if ( *(_QWORD *)((char *)v128 + (_QWORD)v29 + 16) )
      {
        v129 = operator new[](
                 *(unsigned int *)((char *)v128 + (_QWORD)v29 + 24),
                 0x4B677844u,
                 POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v130 = n;
        *(_QWORD *)(n[6] + 32) = v129;
        v131 = *(void **)(v130[6] + 32);
        if ( !v131 )
        {
          DestructionBuffers = -1073741801;
          v278 = -1073741801;
          WdLogSingleEntry4(
            3LL,
            (__int64)v19,
            v270 + 1,
            *(unsigned int *)((char *)v318 + (_QWORD)v29 + 24),
            -1073741801LL);
          WdLogGlobalForLineNumber = 5857;
          goto LABEL_196;
        }
        if ( !a3 || (*(_DWORD *)p_Flags & 0x10000) != 0 )
        {
          v132 = *(const void **)((char *)v128 + (_QWORD)v29 + 16);
        }
        else
        {
          v132 = v298[(__int64)v315[0]];
        }
        memmove(v131, v132, *(unsigned int *)((char *)v128 + (_QWORD)v29 + 24));
        *(_DWORD *)(n[6] + 40) = *(unsigned int *)((char *)v128 + (_QWORD)v29 + 24);
        v126 = v270;
        v127 = n;
      }
      v270 = ++v126;
      v127 = (unsigned __int64 *)v127[8];
    }
    v114 = p_Flags;
  }
  v315[0] = *(struct COREDEVICEACCESS **)(*((_QWORD *)v19 + 2) + 16LL);
  v134 = (unsigned __int64 *)((char *)v315[0] + 209);
  v321 = (unsigned __int64 *)((char *)v315[0] + 209);
  if ( !*((_BYTE *)v315[0] + 209) )
  {
    goto LABEL_377;
  }
  if ( a4 )
  {
    goto LABEL_359;
  }
  HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)v308 + 5));
  if ( !HostProcess )
  {
    DestructionBuffers = -1073741823;
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 5892;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get host adapter process, returning 0x%I64x",
      -1073741823LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_277;
  }
  v299 = 0LL;
  if ( !DXGDEVICE::UmdManagesResidency(v19) || !v301 || (v135 = 1, (unsigned int)(*((_DWORD *)v301 + 4) - 1) > 2) )
  {
    v135 = 0;
  }
  if ( (*(_DWORD *)v114 & 2) != 0 )
  {
    v136 = *(void **)(*((_QWORD *)v47 + 7) + 104LL);
  }
  else
  {
    v136 = 0LL;
  }
  v137 = v312;
  if ( a3 )
  {
    v138 = v298;
    if ( (*(_DWORD *)v114 & 0x10000) == 0 )
    {
      goto LABEL_290;
    }
  }
  else
  {
    v137 = (void *)*((_QWORD *)Object + 4);
  }
  v138 = v296;
LABEL_290:
  if ( (*(_DWORD *)v114 & 2) != 0 )
  {
    v139 = *((_DWORD *)v47 + 5);
  }
  else
  {
    v139 = 0;
  }
  v288 = (char *)v19 + 472;
  v140 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
           (struct COREDEVICEACCESS *)((char *)v315[0] + 4776),
           HostProcess,
           *((_DWORD *)v19 + 118),
           v139,
           (const struct _D3DKMT_CREATEALLOCATION *)Object,
           v29,
           v138,
           v137,
           v136,
           a3,
           v135,
           &v299);
  DestructionBuffers = v140;
  LODWORD(Object) = v140;
  v19 = (DXGDEVICE *)v305;
  if ( !v299 )
  {
    v141 = v140;
    WdLogSingleEntry1(2LL, v140);
    WdLogGlobalForLineNumber = 5922;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCreateAllocation failed: 0x%I64x",
      v141,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_277;
  }
  v142 = v299;
  m = (struct DXGALLOCATION *)v299;
  if ( !v47 )
  {
    goto LABEL_304;
  }
  *((_DWORD *)v47 + 5) = *((_DWORD *)v299 + 1);
  if ( (*(_DWORD *)p_Flags & 2) == 0 )
  {
    goto LABEL_304;
  }
  v143 = v142[2];
  if ( (*(_DWORD *)p_Flags & 0x40) != 0 )
  {
    if ( v143 )
    {
      WdLogSingleEntry0(1LL);
      v144 = 5937LL;
      v145 = L"NULL == pOutput->hGlobalSharedResource";
LABEL_302:
      WdLogGlobalForLineNumber = v144;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v145, v144, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else if ( !v143 )
  {
    WdLogSingleEntry0(1LL);
    v144 = 5941LL;
    v145 = L"pOutput->hGlobalSharedResource";
    goto LABEL_302;
  }
  *(_DWORD *)(*((_QWORD *)v47 + 7) + 28LL) = v142[2];
LABEL_304:
  v320 = 0LL;
  v146 = p_Flags;
  if ( (*(_DWORD *)p_Flags & 2) != 0 && v47 )
  {
    v320 = *(_QWORD **)(*((_QWORD *)v47 + 7) + 136LL);
  }
  v315[0] = v79;
  v147 = 0;
  v272 = 0;
  if ( *p_NumAllocations )
  {
    v148 = v79;
    do
    {
      *((_DWORD *)v148 + 32) = v142[3];
      v149 = v147;
      *((_DWORD *)v148 + 5) = v142[18 * v147 + 4];
      *((_BYTE *)v148 + 128) |= 4u;
      if ( (*(_DWORD *)v146 & 0x20020) != 0 && (*(_DWORD *)v146 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v148 + 5) + 56LL) + 200LL) = v142[18 * v147 + 7];
      }
      else
      {
        *((_DWORD *)v148 + 31) = v142[18 * v147 + 7];
      }
      if ( v142[3] & 1 | ((v142[3] & 2) != 0) )
      {
        *((_QWORD *)v148 + 13) = v29[v147].hSection;
        *((_BYTE *)v148 + 128) ^= (*((_BYTE *)v148 + 128) ^ (8 * (v142[18 * v147 + 6] >> 21))) & 8;
      }
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 1;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 2;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 4;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 8;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x20;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x800;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x1000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x2000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x4000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x40000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x80000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= (v142[18 * v147 + 6] ^ *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL)) & 0x100000;
      *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) |= 0x20000u;
      v150 = v147;
      if ( (v29[v149].Flags.Value & 1) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^= ((unsigned __int16)*(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) ^ (unsigned __int16)((unsigned __int16)v29[v150].VidPnSourceId << 6)) & 0x3C0;
        if ( *((_QWORD *)v19 + 237) != *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) )
        {
          *(_DWORD *)(*((_QWORD *)v148 + 6) + 4LL) |= 4u;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
      {
        v151 = (*((_DWORD *)v148 + 18) >> 12) & 0x3F;
        v152 = *((_QWORD *)v148 + 6);
        v153 = *((_DWORD *)v148 + 30);
        v154 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL);
        CurrentProcessId = PsGetCurrentProcessId();
        McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
          v156,
          &EventCreateAdapterAllocation,
          v157,
          (__int64)CurrentProcessId,
          (char)v19,
          v154,
          0,
          v153,
          Src,
          v244,
          v245,
          v246,
          v247,
          v248,
          v249,
          v250,
          v152,
          v251,
          v252,
          v253,
          v254,
          v255,
          v256,
          v257,
          v258,
          v259,
          v260,
          v261,
          v262,
          v263,
          v151,
          0,
          0LL);
        v29 = v277;
        p_NumAllocations = (UINT *)v309;
        v142 = m;
      }
      v147 = v272 + 1;
      v272 = v147;
      v148 = (struct DXGALLOCATION *)*((_QWORD *)v148 + 8);
      v146 = p_Flags;
    }
    while ( v147 < *p_NumAllocations );
    v47 = v295;
    v79 = v282;
  }
  if ( (int)Object < 0 )
  {
    DestructionBuffers = (int)Object;
    goto LABEL_277;
  }
  v318 = (unsigned int *)((char *)v19 + 472);
  v158 = (_EX_RUNDOWN_REF *)v79;
  n = (unsigned __int64 *)v79;
  v159 = 0;
  while ( 1 )
  {
    v273 = v159;
    if ( v159 >= *p_NumAllocations )
    {
      break;
    }
    v160 = *v146;
    if ( (*(_DWORD *)v146 & 0x10000) == 0 )
    {
      goto LABEL_342;
    }
    v161 = v159;
    if ( (*(_BYTE *)&v160 & 0x20) != 0 )
    {
      hSection = (struct COREDEVICEACCESS *)v29[v159].hSection;
      v315[0] = hSection;
      v163 = 88LL * v159;
      v309 = 88 * v161;
      if ( (*((_BYTE *)v19 + 1917) & 1) == 0 )
      {
        DestructionBuffers = ProcessSysMemAttributes(
                               hSection,
                               v142[18 * v161 + 8],
                               (struct _DXGK_ALLOCATIONINFO *)((char *)v297 + v163));
        v278 = DestructionBuffers;
        if ( DestructionBuffers < 0 )
        {
          goto LABEL_196;
        }
        v158 = (_EX_RUNDOWN_REF *)n;
        v146 = p_Flags;
        v163 = v309;
        hSection = v315[0];
      }
      if ( (*(_DWORD *)v146 & 2) != 0 )
      {
        v164 = *(_QWORD *)(v158[5].Count + 56);
        *(_DWORD *)(v164 + 12) |= 0x200u;
        *(_QWORD *)(v164 + 192) = hSection;
        v165 = v314;
        *(_DWORD *)(v164 + 204) = *(_DWORD *)((char *)v314 + v163 + 12);
        v166 = *(struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D *)((char *)v165 + v163 + 64);
LABEL_339:
        *(_DWORD *)(v164 + 12) ^= ((unsigned __int16)*(_DWORD *)(v164 + 12) ^ (unsigned __int16)(*(_WORD *)&v166 << 9)) & 0x800;
      }
    }
    else
    {
      if ( (*(_DWORD *)&v160 & 0x20000) != 0 )
      {
        v292 = (PVOID)(96LL * v159);
        Object = 0LL;
        v167 = ObReferenceObjectByHandle(
                 *(HANDLE *)((char *)&v29->hSection + (_QWORD)v292),
                 0x20000u,
                 MmSectionObjectType,
                 a3,
                 &Object,
                 0LL);
        DestructionBuffers = v167;
        v278 = v167;
        if ( v167 < 0 )
        {
          v168 = v167;
          WdLogSingleEntry2(2LL, *(__int64 *)((char *)&v29->hSection + (_QWORD)v292), v167);
          WdLogGlobalForLineNumber = 6107;
          v169 = *(__int64 *)((char *)&v29->hSection + (_QWORD)v292);
          goto LABEL_335;
        }
        v292 = Object;
        v309 = (__int64)&v297[v273];
        v170 = ProcessSectionAttributes(Object, (struct _DXGK_ALLOCATIONINFO *)v309);
        DestructionBuffers = v170;
        v278 = v170;
        if ( v170 < 0 )
        {
          v171 = v170;
          WdLogSingleEntry2(2LL, (__int64)v19, v170);
          WdLogGlobalForLineNumber = 6117;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
            (__int64)v19,
            v171,
            0LL,
            0LL,
            0LL);
          ObfDereferenceObject(v292);
          goto LABEL_196;
        }
        v158 = (_EX_RUNDOWN_REF *)n;
        v164 = *(_QWORD *)(n[5] + 56);
        *(_DWORD *)(v164 + 12) |= 0x400u;
        *(_QWORD *)(v164 + 192) = v292;
        v172 = (struct _DXGK_ALLOCATIONINFO *)v309;
        *(_DWORD *)(v164 + 204) = *(_DWORD *)(v309 + 12);
        v166 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v172->Flags.Value;
        goto LABEL_339;
      }
      if ( (*(_BYTE *)&v160 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v158[5].Count + 56) + 12LL) ^= ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(v158[5].Count + 56)
                                                                                            + 12LL) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v297[v159].Flags.0 << 9)) & 0x800;
      }
    }
LABEL_342:
    v173 = v273;
    v292 = (PVOID)v273;
    v174 = 96LL * v273;
    v309 = v174;
    if ( (*(UINT *)((_BYTE *)&v29->Flags.Value + v174) & 1) != 0 )
    {
      Object = 0LL;
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v304, v158);
      DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&Object, &v304);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v304);
      Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                   (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)*v289 + 2) + 4776LL),
                   *((_DWORD *)Current + 122),
                   *(_DWORD *)v288,
                   0,
                   (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                   1u,
                   (const struct DXGALLOCATIONREFERENCE *)&Object,
                   0LL,
                   0LL);
      DestructionBuffers = Resident;
      v278 = Resident;
      if ( Resident < 0 )
      {
        v176 = Resident;
        WdLogSingleEntry1(2LL, Resident);
        WdLogGlobalForLineNumber = 6160;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendMakeResident failed: 0x%I64x",
          v176,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Object);
        v79 = v282;
        goto LABEL_357;
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Object);
      v158 = (_EX_RUNDOWN_REF *)n;
      v173 = (unsigned __int64)v292;
      v174 = v309;
    }
    *(_EX_RUNDOWN_REF *)(v158[6].Count + 16) = v158[6];
    Count = v158[6].Count;
    v142 = m;
    LODWORD(v158[15].Count) = *((_DWORD *)m + 18 * v173 + 8);
    *(_QWORD *)(Count + 112) = (unsigned int)v142[18 * v173 + 8];
    *(_OWORD *)(Count + 64) = *(_OWORD *)&v142[18 * v173 + 10];
    *(_OWORD *)(Count + 80) = *(_OWORD *)&v142[18 * v173 + 14];
    *(_OWORD *)(Count + 96) = *(_OWORD *)&v142[18 * v173 + 18];
    v178 = *(unsigned int *)((char *)&v29->PrivateDriverDataSize + v174);
    LODWORD(Object) = *(UINT *)((char *)&v29->PrivateDriverDataSize + v174);
    if ( !a3 || (*(_DWORD *)p_Flags & 0x10000) != 0 )
    {
      memmove(*(void **)((char *)&v29->pPrivateDriverData + v174), v296[v173], v178);
    }
    else
    {
      RtlCopyToUser(*(volatile void **)((char *)&v29->pPrivateDriverData + v174), v298[v173], (unsigned int)v178);
    }
    if ( v320 )
    {
      if ( !a3 || (v179 = v298, (*(_DWORD *)p_Flags & 0x10000) != 0) )
      {
        v179 = v296;
      }
      memmove((void *)*(v320 - 2), v179[(_QWORD)v292], (unsigned int)Object);
      v320 = (_QWORD *)*v320;
    }
    v146 = p_Flags;
    v159 = v273 + 1;
    v158 = (_EX_RUNDOWN_REF *)n[8];
    n = &v158->Count;
  }
  DestructionBuffers = v278;
LABEL_357:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v299);
  if ( DestructionBuffers < 0 )
  {
    goto LABEL_196;
  }
  v134 = v321;
LABEL_359:
  if ( *(_BYTE *)v134 )
  {
    if ( !a4 )
    {
      if ( bTracingEnabled )
      {
        v180 = v79;
        m = v79;
        v181 = 0;
        v274 = 0;
        if ( *p_NumAllocations )
        {
          v182 = v289;
          do
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
            {
              LODWORD(Object) = *((_DWORD *)v180 + 5);
              v183 = *((_QWORD *)v180 + 5);
              if ( v183 )
              {
                v288 = *(PVOID *)(v183 + 48);
              }
              else
              {
                v288 = 0LL;
              }
              if ( v183 )
              {
                v304 = (_EX_RUNDOWN_REF *)*(unsigned int *)(v183 + 16);
              }
              else
              {
                v304 = 0LL;
              }
              v306 = (DXGADAPTER **)*((unsigned int *)v180 + 4);
              if ( v183 )
              {
                v292 = *(PVOID *)(v183 + 56);
              }
              else
              {
                v292 = 0LL;
              }
              v184 = *((_QWORD *)*v182 + 2);
              v185 = PsGetCurrentProcessId();
              McTemplateK0ppppppppppppq_EtwWriteTransfer(v186, &EventCreateDeviceAllocation, v187, v185, v19, v184, m);
              v180 = m;
              v181 = v274;
            }
            v274 = ++v181;
            v180 = (struct DXGALLOCATION *)*((_QWORD *)v180 + 8);
            m = v180;
          }
          while ( v181 < *p_NumAllocations );
          v47 = v295;
        }
      }
    }
  }
LABEL_377:
  if ( (*(_DWORD *)p_Flags & 0x800) != 0 )
  {
    memset(&v323, 0, sizeof(v323));
    v188 = v282;
    v323.hAllocation = *(HANDLE *)(*((_QWORD *)v282 + 6) + 16LL);
    v189 = ADAPTER_RENDER::DdiDescribeAllocation(*v289, &v323, (__int64)v105);
    DestructionBuffers = v189;
    v278 = v189;
    if ( v189 < 0 )
    {
      v67 = v188;
      WdLogSingleEntry4(3LL, v189, (__int64)v19, *((unsigned int *)v188 + 4), (__int64)v188);
      WdLogGlobalForLineNumber = 6265;
      goto LABEL_197;
    }
    if ( v323.Format == D3DDDIFMT_UNKNOWN && v323.Height != 1 )
    {
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v19, v323.Height);
      WdLogGlobalForLineNumber = 6273;
      DestructionBuffers = -1073741811;
LABEL_277:
      v278 = DestructionBuffers;
LABEL_196:
      v67 = v282;
      goto LABEL_197;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v188 + 5) + 56LL) + 12LL) & 0x20) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6280;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAllocationObjectList->m_pOwningResource->m_pSharedResource->m_CrossAdapter",
        6280LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v190 = *(ADAPTER_RENDER **)(*((_QWORD *)v188 + 5) + 56LL);
    v306 = (DXGADAPTER **)v190;
    *((_DWORD *)v190 + 52) = v323.Width;
    *((_DWORD *)v190 + 53) = v323.Height;
    *((_DWORD *)v190 + 54) = v323.Format;
    v191 = p_Flags;
    v192 = *p_Flags;
    if ( (*((_BYTE *)v19 + 1917) & 1) == 0 )
    {
      if ( (*(_BYTE *)&v192 & 0x20) == 0 )
      {
        *((_QWORD *)v190 + 24) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)*v289 + 95) + 8LL) + 640LL))(*((_QWORD *)v188 + 3));
        *((_DWORD *)v190 + 3) |= 0x400u;
      }
      *((_QWORD *)v190 + 28) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v289 + 95) + 8LL)
                                                                         + 712LL))(
                                 *((_QWORD *)*v289 + 96),
                                 *((_QWORD *)v188 + 3));
      goto LABEL_393;
    }
    if ( (*(_DWORD *)&v192 & 0x20000) != 0 )
    {
      v288 = 0LL;
      v193 = ObReferenceObjectByHandle(v29->hSection, 0x20000u, MmSectionObjectType, a3, &v288, 0LL);
      *((_QWORD *)v190 + 24) = v288;
      DestructionBuffers = v193;
      v278 = v193;
      if ( v193 < 0 )
      {
        v168 = v193;
        WdLogSingleEntry2(2LL, (__int64)v29->hSection, v193);
        WdLogGlobalForLineNumber = 6317;
        v169 = (__int64)v29->hSection;
LABEL_335:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
          v169,
          v168,
          0LL,
          0LL,
          0LL);
        goto LABEL_196;
      }
      v190 = (ADAPTER_RENDER *)v306;
      *((_DWORD *)v306 + 3) |= 0x400u;
LABEL_393:
      v191 = p_Flags;
    }
    v194 = VidPnSourceId;
    *((_DWORD *)v190 + 58) = VidPnSourceId;
    v67 = v282;
    if ( v194 != -1 )
    {
      *((_DWORD *)v190 + 3) |= 0x40u;
      *((_DWORD *)v190 + 3) ^= ((unsigned __int8)*((_DWORD *)v190 + 3) ^ (unsigned __int8)(*(unsigned int *)v191 >> 3)) & 0x80;
    }
LABEL_398:
    v195 = v301;
  }
  else
  {
    v67 = v282;
    if ( (*(_DWORD *)p_Flags & 0x1000) == 0 )
    {
      goto LABEL_398;
    }
    v195 = v301;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)*v289 + 95) + 8LL) + 720LL))(
      *((_QWORD *)*v289 + 96),
      *((_QWORD *)v282 + 3),
      *((_QWORD *)v301 + 43));
  }
  v306 = (DXGADAPTER **)*v289;
  if ( DXGADAPTER::IsGpuVirtualAddressingSupported(v306[2])
    && v195
    && (*(_DWORD *)v195 & 0x200) == 0
    && (memset(&v329, 0, sizeof(v329)),
        v329.Protection.Value = 1LL,
        VidPnSourceId = 0,
        v196 = v67,
        m = v67,
        *p_NumAllocations) )
  {
    while ( 1 )
    {
      v197 = (*((_DWORD *)v196 + 18) >> 12) & 0x3F;
      if ( *((_DWORD *)v301 + 4) == 4 )
      {
        v198 = *(_DWORD *)(*((_QWORD *)v301 + 3) + 12LL);
        if ( ((v198 - 1) & 0xFFFFFFFC) != 0 || v198 == 2 )
        {
          if ( DXGADAPTER::ReplicateGdiContent(*((DXGADAPTER **)*v289 + 2), (__int64)v196) )
          {
            v197 = -1;
          }
          v196 = m;
        }
      }
      v199 = v276
           ? DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
               (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)*v289 + 2) + 4776LL),
               *((_DWORD *)v294 + 122),
               v19,
               0,
               *((_DWORD *)v196 + 5),
               &v329)
           : VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
               v306[95],
               v306[96],
               0LL,
               *((struct VIDMM_MULTI_ALLOC **)v196 + 3),
               &v329,
               0,
               v197);
      DestructionBuffers = v199;
      v278 = v199;
      if ( v199 < 0 )
      {
        break;
      }
      v201 = DXGADAPTER::ReplicateGdiContent(*((DXGADAPTER **)*v289 + 2), v200);
      BaseAddress = v329.BaseAddress;
      if ( v201 )
      {
        BaseAddress = v329.VirtualAddress;
      }
      v329.BaseAddress = BaseAddress;
      v329.VirtualAddress = 0LL;
      ++VidPnSourceId;
      v196 = (struct DXGALLOCATION *)*((_QWORD *)m + 8);
      m = v196;
      if ( VidPnSourceId >= *p_NumAllocations )
      {
        goto LABEL_197;
      }
    }
    WdLogSingleEntry1(3LL, v199);
    WdLogGlobalForLineNumber = 6418;
  }
  else
  {
    DestructionBuffers = v278;
  }
LABEL_197:
  v96 = v277;
  DXGAUTOMUTEX::ReleaseIfAcquired((DXGAUTOMUTEX *)v327);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v328);
  if ( DestructionBuffers < 0 )
  {
    if ( v67 )
    {
      if ( !a4 )
      {
        v217 = 0;
        VidPnSourceId = 0;
        if ( *p_NumAllocations )
        {
          v218 = v67;
          v219 = v289;
          v220 = v303;
          do
          {
            v221 = *((_QWORD *)v218 + 6);
            if ( *(_QWORD *)(v221 + 8) )
            {
              if ( (v222 = *(_DWORD *)(v221 + 4), (v222 & 1) != 0) && !*((_DWORD *)v220 + 116) || (v222 & 2) != 0 )
              {
                if ( (v222 & 0x10) != 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6522;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!pAllocation->m_pAllocation->m_Invalidated",
                    6522LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                VIDMM_EXPORT::VidMmInvalidateAllocation(
                  *((VIDMM_EXPORT **)*v219 + 95),
                  *((struct VIDMM_GLOBAL **)*v219 + 96),
                  *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*((_QWORD *)v218 + 6) + 8LL));
                *(_DWORD *)(*((_QWORD *)v218 + 6) + 4LL) |= 0x10u;
                v217 = VidPnSourceId;
              }
            }
            VidPnSourceId = ++v217;
            v218 = (struct DXGALLOCATION *)*((_QWORD *)v218 + 8);
          }
          while ( v217 < *p_NumAllocations );
          v19 = (DXGDEVICE *)v305;
          v47 = v295;
          DestructionBuffers = v278;
          v96 = v277;
        }
      }
    }
    if ( v279 )
    {
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v288, 0LL);
      DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v317, (_EX_RUNDOWN_REF **)&v288);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v288);
      DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v19, v47);
    }
    else
    {
      if ( !v67 )
      {
        goto LABEL_502;
      }
      if ( v285 )
      {
        DXGDEVICE::RemoveAllocationsWithoutDestroy((struct _KTHREAD **)v19, v47, v67, *p_NumAllocations);
      }
      if ( !v47 || (v223 = (char *)v47 + 56, v308 = (struct DXGRESOURCE *)((char *)v47 + 56), *((_QWORD *)v47 + 7)) )
      {
        v223 = (char *)v47 + 56;
        v308 = (struct DXGRESOURCE *)((char *)v47 + 56);
        v224 = v67;
        v294 = v67;
        do
        {
          v225 = (ADAPTER_RENDER *)*((_QWORD *)v224 + 8);
          v306 = (DXGADAPTER **)v225;
          *((_QWORD *)v224 + 7) = 0LL;
          *((_QWORD *)v224 + 8) = 0LL;
          if ( v47 && *(_QWORD *)v223 && *(_QWORD *)(*((_QWORD *)v224 + 6) + 48LL) )
          {
            DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(*(_QWORD *)v223 + 32LL));
            --*(_DWORD *)(*((_QWORD *)v47 + 7) + 132LL);
            v226 = v294;
            v227 = *((_QWORD *)v294 + 6);
            v228 = v227 + 48;
            v229 = *(_QWORD *)(v227 + 48);
            if ( *(_QWORD *)(v229 + 8) != v227 + 48 || (v230 = *(_QWORD **)(v227 + 56), *v230 != v228) )
            {
              __fastfail(3u);
            }
            *v230 = v229;
            *(_QWORD *)(v229 + 8) = v230;
            *(_QWORD *)(*((_QWORD *)v226 + 6) + 48LL) = 0LL;
            v231 = *((_QWORD *)v47 + 7);
            *(_QWORD *)(v231 + 40) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v231 + 32), 0);
            KeLeaveCriticalRegion();
            v224 = v294;
            v225 = (ADAPTER_RENDER *)v306;
          }
          v294 = v225;
          DXGDEVICE::DestroyAllocations(v19, 0LL, 0, v224, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
          v224 = v294;
          v223 = (char *)v47 + 56;
        }
        while ( v294 );
      }
      if ( !v47 )
      {
        goto LABEL_502;
      }
      if ( !*(_QWORD *)v223 )
      {
        DXGDEVICE::DestroyAllocations(v19, v47, 0, v67, 0LL, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
        goto LABEL_502;
      }
      v232 = 0;
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(*(_QWORD *)v223 + 32LL));
      v233 = *((_DWORD *)v47 + 1);
      if ( (v233 & 0x10) == 0 )
      {
        *((_DWORD *)v47 + 1) = v233 | 0x10;
        v232 = 1;
      }
      v234 = *(_QWORD *)v308;
      *(_QWORD *)(v234 + 40) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v234 + 32), 0);
      KeLeaveCriticalRegion();
      if ( !v232 )
      {
        goto LABEL_502;
      }
      DXGDEVICE::RemoveResourceFromDeviceList((struct _KTHREAD **)v19, v47);
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
        (DXGHANDLETABLELOCKEXCLUSIVE *)&v323,
        (struct _KTHREAD **)Current);
      DXGPROCESS::GetResourceUnsafe((__int64)Current, (DXGRESOURCEREFERENCE *)&v304, *((_DWORD *)v47 + 4));
      if ( v304 )
      {
        v235 = (LODWORD(v304[2].Count) >> 6) & 0xFFFFFF;
        v236 = 16LL * v235;
        v237 = Current;
        if ( v235 < *((_DWORD *)Current + 74) )
        {
          v239 = *(_DWORD *)(v236 + *((_QWORD *)Current + 35) + 8);
          v238 = LODWORD(v304[2].Count) >> 30 == ((v239 >> 5) & 3) && (v239 & 0x2000) == 0 && (v239 & 0x1F) != 0;
          v237 = Current;
        }
        else
        {
          v238 = 0;
        }
        if ( v238 )
        {
          *(_DWORD *)(v236 + *((_QWORD *)v237 + 35) + 8) |= 0x2000u;
        }
        DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v288, 0LL);
        DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v317, (_EX_RUNDOWN_REF **)&v288);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v288);
      }
      else
      {
        v232 = 0;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v304);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v323);
      if ( !v232 )
      {
        goto LABEL_502;
      }
    }
    DXGDEVICE::DestroyResource(
      (ADAPTER_RENDER **)v19,
      (struct DXGALLOCATION **)v47,
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
LABEL_502:
    if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v280 )
      {
        for ( ii = 0; ii < *p_NumAllocations; ++ii )
        {
          v322[ii] = 0LL;
        }
      }
    }
    goto LABEL_506;
  }
  if ( v67 )
  {
    if ( (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !v280 )
      {
        v275 = 0;
        if ( *p_NumAllocations )
        {
          v207 = v294;
          do
          {
            v294 = (struct DXGPROCESS *)*((_QWORD *)v19 + 5);
            v287 = *((unsigned int *)v67 + 4);
            v208 = (struct DXGPROCESS *)((char *)v294 + 248);
            VidPnSourceId = ((unsigned int)v287 >> 6) & 0xFFFFFF;
            if ( (*((_DWORD *)v207 + 102) & 0x100) != 0 )
            {
              DXGPUSHLOCK::AcquireExclusive(v208);
              v209 = v294;
              if ( VidPnSourceId < *((_DWORD *)v294 + 74) )
              {
                v210 = *((_QWORD *)v294 + 35);
                v211 = *(_DWORD *)(v210 + 16LL * VidPnSourceId + 8);
                if ( (unsigned int)v287 >> 30 == ((v211 >> 5) & 3) && (v211 & 0x1F) != 0 )
                {
                  v212 = 16 * ((v287 >> 6) & 0xFFFFFF);
                  v287 = v212;
                  if ( (*(_DWORD *)(v210 + v212 + 8) & 0x2000) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 224;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                      224LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v212 = v287;
                    v209 = v294;
                  }
                  *(_DWORD *)(v212 + *((_QWORD *)v209 + 35) + 8) &= ~0x2000u;
                }
              }
            }
            else
            {
              DXGPUSHLOCK::AcquireExclusive(v208);
              v209 = v294;
              v213 = VidPnSourceId;
              if ( VidPnSourceId < *((_DWORD *)v294 + 74) )
              {
                v214 = *((_QWORD *)v294 + 35);
                v215 = *(_DWORD *)(v214 + 16LL * VidPnSourceId + 8);
                if ( (unsigned int)v287 >> 30 == ((v215 >> 5) & 3) && (v215 & 0x1F) != 0 )
                {
                  v216 = 16 * ((v287 >> 6) & 0xFFFFFF);
                  v287 = v216;
                  if ( (*(_DWORD *)(v214 + v216 + 8) & 0x2000) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 224;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                      224LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v216 = v287;
                    v209 = v294;
                    v213 = VidPnSourceId;
                  }
                  *(_DWORD *)(v216 + *((_QWORD *)v209 + 35) + 8) &= ~0x2000u;
                }
                if ( v213 < *((_DWORD *)v209 + 74) )
                {
                  *(_DWORD *)(*((_QWORD *)v209 + 35) + 16LL * v213 + 8) &= ~0x4000u;
                }
              }
            }
            *((_QWORD *)v209 + 32) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)v209 + 31, 0);
            KeLeaveCriticalRegion();
            ++v275;
            v67 = (struct DXGALLOCATION *)*((_QWORD *)v67 + 8);
          }
          while ( v275 < *p_NumAllocations );
LABEL_449:
          v96 = v277;
          v47 = v295;
        }
      }
    }
    else
    {
      v268 = 0;
      if ( *p_NumAllocations )
      {
        v97 = v294;
        do
        {
          v299 = (unsigned __int8 *)*((_QWORD *)v19 + 5);
          v287 = *((unsigned int *)v67 + 4);
          v98 = (DXGPUSHLOCK *)(v299 + 248);
          VidPnSourceId = ((unsigned int)v287 >> 6) & 0xFFFFFF;
          if ( (*((_DWORD *)v97 + 102) & 0x100) != 0 )
          {
            DXGPUSHLOCK::AcquireExclusive(v98);
            v99 = v299;
            if ( VidPnSourceId < *((_DWORD *)v299 + 74) )
            {
              v100 = *((_QWORD *)v299 + 35);
              v101 = *(_DWORD *)(v100 + 16LL * VidPnSourceId + 8);
              if ( (unsigned int)v287 >> 30 == ((v101 >> 5) & 3) && (v101 & 0x1F) != 0 )
              {
                v102 = 16 * ((v287 >> 6) & 0xFFFFFF);
                v287 = v102;
                if ( (*(_DWORD *)(v100 + v102 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v102 = v287;
                  v99 = v299;
                }
                *(_DWORD *)(v102 + *((_QWORD *)v99 + 35) + 8) &= ~0x2000u;
              }
            }
          }
          else
          {
            DXGPUSHLOCK::AcquireExclusive(v98);
            v99 = v299;
            v203 = VidPnSourceId;
            if ( VidPnSourceId < *((_DWORD *)v299 + 74) )
            {
              v204 = *((_QWORD *)v299 + 35);
              v205 = *(_DWORD *)(v204 + 16LL * VidPnSourceId + 8);
              if ( (unsigned int)v287 >> 30 == ((v205 >> 5) & 3) && (v205 & 0x1F) != 0 )
              {
                v206 = 16 * ((v287 >> 6) & 0xFFFFFF);
                v287 = v206;
                if ( (*(_DWORD *)(v204 + v206 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v206 = v287;
                  v99 = v299;
                  v203 = VidPnSourceId;
                }
                *(_DWORD *)(v206 + *((_QWORD *)v99 + 35) + 8) &= ~0x2000u;
              }
              if ( v203 < *((_DWORD *)v99 + 74) )
              {
                *(_DWORD *)(*((_QWORD *)v99 + 35) + 16LL * v203 + 8) &= ~0x4000u;
              }
            }
          }
          *((_QWORD *)v99 + 32) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v99 + 31, 0);
          KeLeaveCriticalRegion();
          ++v268;
          v67 = (struct DXGALLOCATION *)*((_QWORD *)v67 + 8);
        }
        while ( v268 < *p_NumAllocations );
        goto LABEL_449;
      }
    }
  }
  if ( v279 )
  {
    DXGPROCESS::CommitResourceHandleSafe(*((DXGPROCESS **)v308 + 5), v47);
  }
LABEL_506:
  v241 = 0;
  for ( jj = v296; v241 < *p_NumAllocations; ++v241 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(jj[v241]);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v312);
  if ( *p_NumAllocations > 5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v96);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v297);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v313);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(jj);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v298);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v328);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v327);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v317);
  if ( Entry )
  {
    ExFreeToPagedLookasideList(v326 + 13, Entry);
  }
  return (unsigned int)DestructionBuffers;
}
