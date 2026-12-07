/*
 * XREFs of VidSchInitializeAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0_VIDSCH_GLOBAL@@QEAA@XZ
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0VIDSCH_VSYNC_SMOOTHER@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0DAGBGJFG@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@K$07$0DAGBGJFG@@@QEAAPEAKI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@U_VIDSCH_INDEPENDENT_FLIP_STATE@@$00$0DJGBGJFG@@@QEAAPEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@I@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernelDwmHangFix__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     VidSchiCreateNode
 *     VidSchiInitializeNode
 *     VidSchiReadGlobalConfiguration
 *     VidSchiRequestSchedulerStatus
 *     VidSchTerminateAdapter
 */

_VIDSCH_GLOBAL *__fastcall VidSchInitializeAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  SIZE_T v3; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r15
  _VIDSCH_GLOBAL *Pool2; // rax
  _VIDSCH_GLOBAL *v11; // rsi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // ecx
  __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rbx
  int v24; // eax
  SIZE_T v25; // rbx
  PVOID v26; // rax
  unsigned int v27; // r13d
  __int64 v28; // rcx
  __int64 v29; // r8
  const wchar_t *v30; // r9
  PVOID v31; // rax
  PVOID v32; // rax
  PVOID v33; // rax
  char *v34; // rbx
  __int64 v35; // rdi
  char *v36; // rbx
  __int64 v37; // rdi
  PEX_TIMER Timer; // rax
  NTSTATUS v39; // eax
  SIZE_T v40; // rbx
  int v41; // ecx
  NTSTATUS v42; // eax
  SIZE_T v43; // rbx
  __int64 v44; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v46; // edx
  unsigned int v47; // r12d
  _DWORD *v48; // rax
  VIDSCH_VSYNC_SMOOTHER *v49; // rax
  VIDSCH_VSYNC_SMOOTHER *v50; // rcx
  unsigned int v51; // edi
  __int64 v52; // r13
  PVOID v53; // rax
  __int64 v54; // rbx
  __int64 v55; // r13
  _SLIST_HEADER *v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // r13
  _SLIST_HEADER *v59; // rcx
  unsigned __int64 v60; // rbx
  __int64 v61; // rax
  bool v62; // cf
  SIZE_T v63; // rax
  _QWORD *v64; // rax
  _QWORD *v65; // rdx
  __int64 v66; // rcx
  unsigned int v67; // r13d
  __int64 v68; // rbx
  PVOID v69; // rax
  unsigned int v70; // edx
  __int64 *v71; // rbx
  __int64 v72; // rcx
  __int64 v73; // r8
  unsigned int i; // r8d
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  _QWORD *v78; // rax
  _QWORD *v79; // rax
  unsigned int v80; // eax
  unsigned int v81; // ebx
  unsigned int v82; // edi
  unsigned int v83; // eax
  _QWORD *Node; // rax
  _QWORD *v85; // rcx
  unsigned int v86; // r8d
  __int64 *v87; // rcx
  __int64 *v88; // rax
  unsigned int v89; // edi
  _QWORD *v90; // rax
  _QWORD *v91; // rcx
  unsigned int v92; // r8d
  __int64 *v93; // rcx
  __int64 *v94; // rax
  NTSTATUS v95; // eax
  int v96; // eax
  NTSTATUS v97; // eax
  SIZE_T v98; // rbx
  _QWORD *v99; // rcx
  _QWORD *v100; // rax
  __int64 Flags; // [rsp+20h] [rbp-E0h]
  SIZE_T Size; // [rsp+28h] [rbp-D8h]
  HANDLE ThreadHandle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  __int64 v107; // [rsp+C8h] [rbp-38h]
  int v108; // [rsp+D0h] [rbp-30h]
  __int64 v109; // [rsp+D8h] [rbp-28h]
  __int128 v110; // [rsp+E0h] [rbp-20h]
  __int128 v111; // [rsp+F0h] [rbp-10h]
  _BYTE v112[80]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v113; // [rsp+160h] [rbp+60h] BYREF
  int v114; // [rsp+178h] [rbp+78h] BYREF

  v3 = 0LL;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 377;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"NULL pointer in pDxgAdapter, returning NULL.",
      377LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 16);
  Pool2 = (_VIDSCH_GLOBAL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1BC0uLL, '0aiV');
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 395;
    return 0LL;
  }
  v11 = _VIDSCH_GLOBAL::_VIDSCH_GLOBAL(Pool2);
  *(_DWORD *)v11 = 811690326;
  *((_DWORD *)v11 + 1) = *(_DWORD *)(v9 + 240);
  *((_QWORD *)v11 + 1) = a1;
  *((_QWORD *)v11 + 2) = v9;
  *((_QWORD *)v11 + 4) = a2;
  *((_DWORD *)v11 + 10) = *(_DWORD *)(v9 + 2548);
  *((_DWORD *)v11 + 11) = 7;
  *((_QWORD *)v11 + 857) = a3;
  KeQueryPerformanceCounter((PLARGE_INTEGER)v11 + 363);
  v12 = *(_DWORD *)(v9 + 1968);
  *((_DWORD *)v11 + 12) = v12;
  if ( !v12 )
  {
    *((_DWORD *)v11 + 12) = 1;
    *((_BYTE *)v11 + 58) = 1;
  }
  if ( *(_BYTE *)(v9 + 3055) )
  {
    *((_BYTE *)v11 + 59) = 1;
  }
  *((_BYTE *)v11 + 53) = (*(_DWORD *)(v9 + 2576) & 2) != 0;
  *((_BYTE *)v11 + 52) = *(_BYTE *)(v9 + 3050);
  *((_BYTE *)v11 + 54) = (*(_DWORD *)(v9 + 2576) & 0x10) != 0;
  *((_BYTE *)v11 + 55) = (*(_DWORD *)(v9 + 2572) & 0x10) != 0;
  *((_BYTE *)v11 + 56) = (*(_DWORD *)(v9 + 2576) & 0x20) == 0;
  *((_BYTE *)v11 + 57) = (*(_DWORD *)(v9 + 2576) & 0x40) != 0;
  *((_BYTE *)v11 + 61) = (**(_DWORD **)(v9 + 3120) & 0x40) != 0;
  *((_BYTE *)v11 + 7075) = *(_QWORD *)(v9 + 1728) != 0LL;
  *((_BYTE *)v11 + 7076) = *(_QWORD *)(v9 + 1832) != 0LL;
  *((_BYTE *)v11 + 7079) = (**(_DWORD **)(v9 + 3120) & 0x20000000) != 0;
  *((_BYTE *)v11 + 7077) = (**(_DWORD **)(v9 + 3120) & 0x40000000) != 0;
  *((_BYTE *)v11 + 7078) = (*(_DWORD *)(*(_QWORD *)(v9 + 3120) + 4LL) & 2) != 0;
  *((_BYTE *)v11 + 7080) = **(int **)(v9 + 3120) < 0;
  *((_BYTE *)v11 + 7085) = *(_BYTE *)(v9 + 5172) & 1;
  *((_BYTE *)v11 + 7084) = (unsigned int)Feature_Servicing_GraphicsKernelDwmHangFix__private_IsEnabledDeviceUsageNoInline() != 0;
  *((_BYTE *)v11 + 7086) = (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() != 0;
  v13 = 14;
  if ( ((*(_DWORD *)(v9 + 2576) >> 7) & 0xF) != 0 && ((*(_DWORD *)(v9 + 2576) >> 7) & 0xFu) < 0xE )
  {
    v13 = (*(_DWORD *)(v9 + 2576) >> 7) & 0xF;
  }
  *((_DWORD *)v11 + 63) = v13;
  *((_DWORD *)v11 + 40) = *(_DWORD *)(v9 + 3056);
  *((_BYTE *)v11 + 164) = *(_BYTE *)(v9 + 3161) != 0;
  *((_DWORD *)v11 + 42) = *(_DWORD *)(v9 + 3084);
  if ( (**(_DWORD **)(v9 + 3120) & 0x100000) != 0 )
  {
    v14 = *(_DWORD *)(v9 + 3092);
    *((_DWORD *)v11 + 17) = v14;
    if ( !v14 )
    {
      *((_DWORD *)v11 + 17) = 1;
      v14 = 1;
    }
    *((_DWORD *)v11 + 18) = *(_DWORD *)(v9 + 3096);
    *((_BYTE *)v11 + 67) = v14 > 1;
  }
  else
  {
    *((_DWORD *)v11 + 17) = 1;
  }
  v15 = 0;
  *((_BYTE *)v11 + 7072) = *(_BYTE *)(v9 + 3180) != 0;
  *((_BYTE *)v11 + 2500) = (*(_DWORD *)(v9 + 3088) & 0x10) != 0;
  *((_QWORD *)v11 + 337) = SharedUserData.TickCountQuad;
  v16 = *(_DWORD *)(v9 + 296);
  *(_QWORD *)((char *)v11 + 84) = v16;
  if ( v16 )
  {
    v17 = 0LL;
    v18 = v16;
    do
    {
      v19 = *(unsigned __int16 *)(v17 + *(_QWORD *)(v9 + 3104));
      v17 += 352LL;
      v15 += v19;
      *((_DWORD *)v11 + 22) = v15;
      --v18;
    }
    while ( v18 );
  }
  v20 = (unsigned int)(v15 + *((_DWORD *)v11 + 21));
  *((_DWORD *)v11 + 23) = v20;
  v21 = (unsigned __int64)(v20 + 63) >> 6;
  if ( (unsigned int)v20 <= 8 )
  {
    *((_QWORD *)v11 + 87) = (char *)v11 + 704;
    if ( (_DWORD)v20 )
    {
      memset((char *)v11 + 704, 0, 8LL * (unsigned int)v20);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v20 < 8 )
    {
LABEL_131:
      WdLogSingleEntry1(1LL, v9);
      v30 = L"Failed to allocate memory for the node arrays";
      WdLogGlobalForLineNumber = 528;
      goto LABEL_132;
    }
    *((_QWORD *)v11 + 87) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v20, '0aiV');
  }
  *((_DWORD *)v11 + 192) = v20;
  if ( !*((_QWORD *)v11 + 87)
    || !NonPagedPoolZeroedArray<unsigned long,8,811690326>::AllocateElements((PVOID *)v11 + 356, *((_DWORD *)v11 + 23))
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v11 + 65, v21)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v11 + 71, v21) )
  {
    goto LABEL_131;
  }
  if ( !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v11 + 77, v21)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v11 + 83, v21) )
  {
    v3 = 0LL;
    goto LABEL_131;
  }
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v11 + 504), *((PULONG64 *)v11 + 65), *((unsigned int *)v11 + 23));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v11 + 552), *((PULONG64 *)v11 + 71), *((unsigned int *)v11 + 23));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v11 + 600), *((PULONG64 *)v11 + 77), *((unsigned int *)v11 + 23));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v11 + 648), *((PULONG64 *)v11 + 83), *((unsigned int *)v11 + 23));
  v22 = 31;
  v23 = *((unsigned int *)v11 + 21);
  if ( *(_DWORD *)(v9 + 2568) < 0x1Fu )
  {
    v22 = *(_DWORD *)(v9 + 2568);
  }
  v24 = *((_DWORD *)v11 + 706);
  *((_DWORD *)v11 + 724) = v22;
  v25 = 8 * v23;
  *((_DWORD *)v11 + 706) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(2 * *(_DWORD *)(v9 + 2572))) & 0x10;
  v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25, '0aiV');
  v27 = 0;
  *((_QWORD *)v11 + 41) = v26;
  if ( !v26 )
  {
    WdLogSingleEntry1(1LL, v9);
    v30 = L"Failed to allocate memory for paging contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 556;
LABEL_133:
    Flags = v9;
    goto LABEL_134;
  }
  v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v11 + 21), '0aiV');
  *((_QWORD *)v11 + 42) = v31;
  if ( !v31 )
  {
    WdLogSingleEntry1(1LL, v9);
    v30 = L"Failed to allocate memory for paging HW contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 564;
    goto LABEL_133;
  }
  v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v11 + 21), '0aiV');
  *((_QWORD *)v11 + 43) = v32;
  if ( !v32 )
  {
    WdLogSingleEntry1(1LL, v9);
    v30 = L"Failed to allocate memory for paging HW queues";
    Size = 0LL;
    WdLogGlobalForLineNumber = 572;
    goto LABEL_133;
  }
  v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25, '0aiV');
  *((_QWORD *)v11 + 44) = v33;
  if ( !v33 )
  {
    WdLogSingleEntry1(1LL, v9);
    v30 = L"Failed to allocate memory for VPR paging contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 582;
    goto LABEL_133;
  }
  *((_DWORD *)v11 + 94) = 0;
  VidSchiReadGlobalConfiguration((__int64)v11);
  *((_DWORD *)v11 + 707) = (*((_DWORD *)v11 + 706) & 0x10 | 8u) >> 3;
  *((_DWORD *)v11 + 708) = 5;
  if ( !*((_DWORD *)v11 + 709) && (*(_DWORD *)(v9 + 2572) & 0x40) == 0 )
  {
    *((_DWORD *)v11 + 709) = 1;
  }
  if ( !*((_DWORD *)v11 + 710) )
  {
    *((_DWORD *)v11 + 710) = (*(_DWORD *)(*((_QWORD *)v11 + 2) + 3116LL) >= 2400) + 1;
  }
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 1256));
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 1048));
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 1152));
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 1360));
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 384));
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 252);
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 255);
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 253);
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 254);
  v34 = (char *)v11 + 1464;
  v35 = 4LL;
  do
  {
    *(_OWORD *)v34 = 0LL;
    *((_OWORD *)v34 + 1) = 0LL;
    *((_OWORD *)v34 + 2) = 0LL;
    *((_QWORD *)v34 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v34, SynchronizationEvent, 0);
    v34 += 56;
    --v35;
  }
  while ( v35 );
  v36 = (char *)v11 + 1688;
  v37 = 4LL;
  do
  {
    *(_OWORD *)v36 = 0LL;
    *((_OWORD *)v36 + 1) = 0LL;
    *((_OWORD *)v36 + 2) = 0LL;
    *((_QWORD *)v36 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v36, SynchronizationEvent, 0);
    v36 += 56;
    --v37;
  }
  while ( v37 );
  Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchiWorkerThreadTimerCallback, v11, 4u);
  *((_QWORD *)v11 + 25) = Timer;
  if ( !Timer )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 708;
LABEL_135:
    VidSchTerminateAdapter(v11);
    return 0LL;
  }
  *((_QWORD *)v11 + 46) = (char *)v11 + 360;
  *((_QWORD *)v11 + 45) = (char *)v11 + 360;
  InitializeSListHead((PSLIST_HEADER)v11 + 129);
  *((_QWORD *)v11 + 261) = (char *)v11 + 2080;
  *((_QWORD *)v11 + 260) = (char *)v11 + 2080;
  *((_QWORD *)v11 + 240) = (char *)v11 + 1912;
  *((_QWORD *)v11 + 239) = (char *)v11 + 1912;
  *((_QWORD *)v11 + 242) = (char *)v11 + 1928;
  *((_QWORD *)v11 + 241) = (char *)v11 + 1928;
  *((_QWORD *)v11 + 244) = (char *)v11 + 1944;
  *((_QWORD *)v11 + 243) = (char *)v11 + 1944;
  *((_QWORD *)v11 + 246) = (char *)v11 + 1960;
  *((_QWORD *)v11 + 245) = (char *)v11 + 1960;
  *((_QWORD *)v11 + 248) = (char *)v11 + 1976;
  *((_QWORD *)v11 + 247) = (char *)v11 + 1976;
  *((_QWORD *)v11 + 427) = (char *)v11 + 3408;
  *((_QWORD *)v11 + 426) = (char *)v11 + 3408;
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 428);
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 429);
  *((_QWORD *)v11 + 250) = (char *)v11 + 1992;
  *((_QWORD *)v11 + 249) = (char *)v11 + 1992;
  *((_QWORD *)v11 + 112) = (char *)v11 + 888;
  *((_QWORD *)v11 + 111) = (char *)v11 + 888;
  *((_QWORD *)v11 + 114) = (char *)v11 + 904;
  *((_QWORD *)v11 + 113) = (char *)v11 + 904;
  *((_QWORD *)v11 + 116) = (char *)v11 + 920;
  *((_QWORD *)v11 + 115) = (char *)v11 + 920;
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 344);
  ExInitializeResourceLite((PERESOURCE)((char *)v11 + 3128));
  KeInitializeEvent((PRKEVENT)((char *)v11 + 3232), SynchronizationEvent, 0);
  *((_QWORD *)v11 + 317) = VidSchiControlVSyncThread;
  *((_QWORD *)v11 + 341) = VidSchiDeferredVisibilityThread;
  *((_QWORD *)v11 + 318) = v11;
  *((_QWORD *)v11 + 315) = 0LL;
  *((_QWORD *)v11 + 342) = v9;
  *((_QWORD *)v11 + 339) = 0LL;
  v39 = ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)v11 + 6944),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          0x28uLL,
          '0aiV',
          0);
  if ( v39 < 0 )
  {
    v40 = v39;
    WdLogSingleEntry2(1LL, (__int64)v11, v39);
    v30 = L"VidSchGlobal 0x%I64x: Failed to initialize LiveDumpTaskLookasideList with Status = 0x%I64x";
    Size = v40;
    Flags = (__int64)v11;
    WdLogGlobalForLineNumber = 772;
LABEL_134:
    DxgkLogInternalTriageEvent(v28, 0x40000LL, v29, (__int64)v30, Flags, Size, 0LL, 0LL);
    goto LABEL_135;
  }
  *((_QWORD *)v11 + 866) = (char *)v11 + 6920;
  *((_QWORD *)v11 + 865) = (char *)v11 + 6920;
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 860);
  *((_QWORD *)v11 + 864) = v11;
  *((_QWORD *)v11 + 863) = VidSchiProcessAsyncLiveDump;
  *((_QWORD *)v11 + 861) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)v11 + 7040), SynchronizationEvent, 0);
  *((_QWORD *)v11 + 472) = (char *)v11 + 3768;
  *((_QWORD *)v11 + 471) = (char *)v11 + 3768;
  *((_QWORD *)v11 + 474) = (char *)v11 + 3784;
  *((_QWORD *)v11 + 473) = (char *)v11 + 3784;
  v41 = *((_DWORD *)v11 + 21);
  *((_BYTE *)v11 + 7064) = 1;
  v42 = ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)v11 + 944),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          (unsigned int)(*((_DWORD *)v11 + 40) * (72 * v41 + 224) + 8 * (v41 + 83)),
          '8aiV',
          0);
  if ( v42 < 0 )
  {
    v43 = v42;
    WdLogSingleEntry2(1LL, (__int64)v11, v42);
    v30 = L"VidSchGlobal 0x%I64x: Failed to initialize PhtDataLookasideList 0x%I64x. Status=";
    Size = v43;
    Flags = (__int64)v11;
    WdLogGlobalForLineNumber = 803;
    goto LABEL_134;
  }
  v44 = *((_QWORD *)v11 + 2);
  *((_BYTE *)v11 + 1040) = 1;
  *((_BYTE *)v11 + 7082) = (*(_DWORD *)(v44 + 2576) & 0x1000) != 0;
  IsEnabledDeviceUsageNoInline = Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline();
  v46 = *((_DWORD *)v11 + 12);
  *((_BYTE *)v11 + 7074) = 1;
  v47 = 0;
  *((_BYTE *)v11 + 7087) = IsEnabledDeviceUsageNoInline != 0;
  if ( v46 )
  {
    while ( 1 )
    {
      v48 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x144B0uLL, '9aiV');
      *((_QWORD *)v11 + v47 + 431) = v48;
      if ( !v48 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 833;
        goto LABEL_135;
      }
      *v48 = 962685270;
      *(_DWORD *)(*((_QWORD *)v11 + v47 + 431) + 44488LL) = -1;
      *(_BYTE *)(*((_QWORD *)v11 + v47 + 431) + 78948LL) = 1;
      *(_DWORD *)(*((_QWORD *)v11 + v47 + 431) + 83092LL) = 1;
      *(_DWORD *)(*((_QWORD *)v11 + v47 + 431) + 24LL) = v47;
      if ( *((_BYTE *)v11 + 7074) )
      {
        v49 = (VIDSCH_VSYNC_SMOOTHER *)operator new(0x1068uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
        v50 = v49 ? VIDSCH_VSYNC_SMOOTHER::VIDSCH_VSYNC_SMOOTHER(v49) : 0LL;
        *(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + 44408LL) = v50;
        if ( !*(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + 44408LL) )
        {
          WdLogSingleEntry0(1LL);
          v30 = L"failed to allocate VSyncSmoother.";
          Size = 0LL;
          WdLogGlobalForLineNumber = 847;
          Flags = 847LL;
          goto LABEL_134;
        }
      }
      v51 = 0;
      if ( *((_DWORD *)v11 + 40) )
      {
        break;
      }
LABEL_67:
      v53 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xCuLL, '9aiV');
      *((_QWORD *)v11 + v47 + 841) = v53;
      if ( !v53 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 880;
        goto LABEL_135;
      }
      InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v11 + v47 + 431) + 44848LL));
      v54 = 0LL;
      v55 = 64LL;
      do
      {
        *(_DWORD *)(v54 * 16 + *((_QWORD *)v11 + v47 + 431) + 44864) = 929130838;
        v56 = (_SLIST_HEADER *)*((_QWORD *)v11 + v47 + 431);
        ExpInterlockedPushEntrySList(v56 + 2803, (PSLIST_ENTRY)&v56[v54 + 2805]);
        v54 += 33LL;
        --v55;
      }
      while ( v55 );
      v57 = 0LL;
      *(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + 78960LL) = 0LL;
      *(_WORD *)(*((_QWORD *)v11 + v47 + 431) + 83088LL) = 0;
      InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v11 + v47 + 431) + 78976LL));
      v58 = 64LL;
      do
      {
        *(_DWORD *)(v57 * 16 + *((_QWORD *)v11 + v47 + 431) + 78992) = 1650551126;
        v59 = (_SLIST_HEADER *)*((_QWORD *)v11 + v47 + 431);
        ExpInterlockedPushEntrySList(v59 + 4936, (PSLIST_ENTRY)&v59[v57 + 4938]);
        v57 += 4LL;
        --v58;
      }
      while ( v58 );
      *(_DWORD *)(*((_QWORD *)v11 + v47 + 431) + 128LL) = *((_DWORD *)v11 + 62);
      v60 = *(unsigned int *)(*((_QWORD *)v11 + v47 + 431) + 128LL);
      v61 = 112 * v60;
      if ( !is_mul_ok(v60, 0x70uLL) )
      {
        v61 = -1LL;
      }
      v62 = __CFADD__(v61, 8LL);
      v63 = v61 + 8;
      if ( v62 )
      {
        v63 = -1LL;
      }
      v64 = operator new[](v63, 0x61616956u, POOL_FLAG_NON_PAGED);
      if ( v64 )
      {
        *v64 = v60;
        v65 = v64 + 1;
      }
      else
      {
        v65 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + 136LL) = v65;
      v66 = *((_QWORD *)v11 + v47 + 431);
      if ( !*(_QWORD *)(v66 + 136) )
      {
        WdLogSingleEntry1(1LL, v47);
        v30 = L"Failed to allocate FlipQueuesHistory buffer for VidPnSourceId: 0x%I64x";
        Size = 0LL;
        Flags = v47;
        WdLogGlobalForLineNumber = 915;
        goto LABEL_134;
      }
      v67 = 0;
      if ( *(_DWORD *)(v66 + 128) )
      {
        while ( 1 )
        {
          v68 = *(_QWORD *)(v66 + 136);
          v69 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v11 + 40), '9aiV');
          *(_QWORD *)(112LL * v67 + v68 + 72) = v69;
          if ( !v69 )
          {
            break;
          }
          ++v67;
          v66 = *((_QWORD *)v11 + v47 + 431);
          if ( v67 >= *(_DWORD *)(v66 + 128) )
          {
            goto LABEL_83;
          }
        }
        WdLogSingleEntry0(1LL);
        v30 = L"Failed to allocate memory for FlipQueueHistoryEntry's PlanePresentId";
        Size = 0LL;
        WdLogGlobalForLineNumber = 2409;
        Flags = 2409LL;
        goto LABEL_134;
      }
LABEL_83:
      v46 = *((_DWORD *)v11 + 12);
      ++v47;
      v27 = 0;
      if ( v47 >= v46 )
      {
        goto LABEL_84;
      }
    }
    while ( 1 )
    {
      v52 = 304LL * v51;
      *(_DWORD *)(*((_QWORD *)v11 + v47 + 431) + v52 + 188) = -1;
      if ( !*((_BYTE *)v11 + 67) )
      {
        *(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + v52 + 432) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, '9aiV');
        if ( !*(_QWORD *)(*((_QWORD *)v11 + v47 + 431) + v52 + 432) )
        {
          break;
        }
      }
      if ( ++v51 >= *((_DWORD *)v11 + 40) )
      {
        goto LABEL_67;
      }
    }
    WdLogSingleEntry0(1LL);
    v28 = 0LL;
    v30 = L"failed to allocate VSYNC DPC Log.";
    Size = 0LL;
    Flags = 865LL;
    WdLogGlobalForLineNumber = 865;
    goto LABEL_134;
  }
LABEL_84:
  v70 = *((_DWORD *)v11 + 40) * v46;
  v71 = (__int64 *)((char *)v11 + 3576);
  if ( !v70 )
  {
    v70 = 1;
  }
  if ( !NonPagedPoolZeroedArray<_VIDSCH_INDEPENDENT_FLIP_STATE,1,962685270>::AllocateElements((PVOID *)v11 + 447, v70) )
  {
    _InterlockedAdd(&gVidSchLowResourceAccumulated, 1u);
    WdLogSingleEntry1(6LL, 936LL);
    WdLogGlobalForLineNumber = 936;
    DxgkLogInternalTriageEvent(
      v72,
      262145LL,
      v73,
      (__int64)L"Couldn't allocate memory for IndependentFlipState.",
      936LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_135;
  }
  for ( i = 0; i < *((_DWORD *)v11 + 936); *v79 = v79 )
  {
    v75 = *v71;
    v76 = i++;
    v77 = 160 * v76;
    v78 = (_QWORD *)(160 * v76 + *v71 + 120);
    *(_QWORD *)(v77 + v75 + 128) = v78;
    *v78 = v78;
    v79 = (_QWORD *)(v77 + v75 + 136);
    *(_QWORD *)(v77 + v75 + 144) = v79;
  }
  v80 = *((_DWORD *)v11 + 21);
  v81 = 0;
  *((_QWORD *)v11 + 469) = 1LL;
  v82 = 0;
  *((_DWORD *)v11 + 940) = -1;
  if ( v80 )
  {
    while ( 1 )
    {
      v83 = *(unsigned __int16 *)(352LL * v82 + *(_QWORD *)(v9 + 3104));
      v113 = v83;
      *((_BYTE *)v11 + v82 + 96) = v81;
      if ( v83 )
      {
        break;
      }
LABEL_107:
      v80 = *((_DWORD *)v11 + 21);
      ++v82;
      v27 = 0;
      if ( v82 >= v80 )
      {
        goto LABEL_108;
      }
    }
    while ( 1 )
    {
      Node = VidSchiCreateNode((__int64)v11, v82, v27, v81);
      v85 = (_QWORD *)*((_QWORD *)v11 + 87);
      v3 = v81;
      if ( v81 < *((_DWORD *)v11 + 192) )
      {
        v85 += v81;
      }
      *v85 = Node;
      v86 = *((_DWORD *)v11 + 192);
      v87 = (__int64 *)(*((_QWORD *)v11 + 87) + 8LL * v81);
      v88 = v87;
      if ( v81 >= v86 )
      {
        v88 = (__int64 *)*((_QWORD *)v11 + 87);
      }
      if ( !*v88 )
      {
        break;
      }
      if ( v81 >= v86 )
      {
        v87 = (__int64 *)*((_QWORD *)v11 + 87);
      }
      if ( (int)VidSchiInitializeNode(*v87) < 0 )
      {
        goto LABEL_135;
      }
      ++v81;
      if ( ++v27 >= v113 )
      {
        goto LABEL_107;
      }
    }
    WdLogSingleEntry2(1LL, v9, v81);
    WdLogGlobalForLineNumber = 963;
    goto LABEL_125;
  }
LABEL_108:
  v89 = 0;
  if ( v80 )
  {
    while ( 1 )
    {
      v90 = VidSchiCreateNode((__int64)v11, v89, 0x7FFFu, v81);
      v91 = (_QWORD *)*((_QWORD *)v11 + 87);
      v3 = v81;
      if ( v81 < *((_DWORD *)v11 + 192) )
      {
        v91 += v81;
      }
      *v91 = v90;
      v92 = *((_DWORD *)v11 + 192);
      v93 = (__int64 *)(*((_QWORD *)v11 + 87) + 8LL * v81);
      v94 = v93;
      if ( v81 >= v92 )
      {
        v94 = (__int64 *)*((_QWORD *)v11 + 87);
      }
      if ( !*v94 )
      {
        break;
      }
      if ( v81 >= v92 )
      {
        v93 = (__int64 *)*((_QWORD *)v11 + 87);
      }
      if ( (int)VidSchiInitializeNode(*v93) < 0 )
      {
        goto LABEL_135;
      }
      ++v81;
      if ( ++v89 >= *((_DWORD *)v11 + 21) )
      {
        goto LABEL_118;
      }
    }
    WdLogSingleEntry2(1LL, v9, v81);
    WdLogGlobalForLineNumber = 984;
LABEL_125:
    v30 = L"Creating node failed";
LABEL_132:
    Size = v3;
    goto LABEL_133;
  }
LABEL_118:
  v114 = 1;
  v113 = 0;
  QueryTable.Name = L"PageFaultDebugMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.EntryContext = &v113;
  QueryTable.Flags = 288;
  QueryTable.DefaultData = &v114;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v107 = 0LL;
  v108 = 0;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v95 = RtlQueryRegistryValuesEx(
          0,
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
          &QueryTable,
          0LL,
          0LL);
  if ( v95 < 0 )
  {
    v113 = 1;
    WdLogSingleEntry1(3LL, v95);
    WdLogGlobalForLineNumber = 1024;
  }
  v96 = v113;
  if ( v113 > 1 )
  {
    WdLogSingleEntry1(3LL, v113);
    v96 = 1;
    WdLogGlobalForLineNumber = 1029;
    v113 = 1;
  }
  g_PageFaultDebugMode = v96;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ThreadHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v97 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)VidSchiWorkerThread,
          v11);
  if ( v97 < 0 )
  {
    v98 = v97;
    WdLogSingleEntry2(1LL, v9, v97);
    v30 = L"Creating system worker thread failed";
    Size = v98;
    WdLogGlobalForLineNumber = 1058;
    goto LABEL_133;
  }
  VidSchiRequestSchedulerStatus((__int64)v11, 1, 1);
  ObfReferenceObject(*((PVOID *)v11 + 22));
  ZwClose(ThreadHandle);
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
    (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v112,
    (struct _EX_PUSH_LOCK *const)&gAdapterListLock);
  v99 = (_QWORD *)qword_14008CA50;
  v100 = (_QWORD *)((char *)v11 + 3808);
  if ( *(PVOID **)qword_14008CA50 != &gAdapterListHead )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v11 + 477) = qword_14008CA50;
  *v100 = &gAdapterListHead;
  *v99 = v100;
  qword_14008CA50 = (__int64)v11 + 3808;
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v112);
  return v11;
}
