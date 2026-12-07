/*
 * XREFs of DxgkSubmitPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall DxgkSubmitPresentToHwQueue(__int64 a1)
{
  int v2; // r15d
  _LOOKASIDE_LIST_EX *Global; // rax
  _DWORD *v4; // rax
  unsigned __int64 v5; // r12
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // r13
  PVOID v14; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r13
  _EX_RUNDOWN_REF *v23; // rdx
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned int i; // eax
  __int64 v27; // r9
  int v28; // edx
  struct DXGADAPTER *v29; // rcx
  __int64 v30; // r9
  unsigned __int64 *v31; // rcx
  _EX_RUNDOWN_REF *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  _LOOKASIDE_LIST_EX *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  struct DXGPROCESS *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 CurrentProcess; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  _LOOKASIDE_LIST_EX *v50; // rcx
  __int64 v51; // rax
  const wchar_t *v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  struct DXGPROCESS *v56; // rbx
  unsigned int v57; // eax
  __int64 v58; // r8
  unsigned int v59; // ecx
  int v60; // ecx
  signed __int64 v61; // rax
  ADAPTER_RENDER **v62; // rcx
  signed __int64 v63; // rtt
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r12
  unsigned int *v71; // rcx
  unsigned int *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r8
  _DWORD *v77; // rdx
  __int64 v78; // r9
  unsigned int v79; // eax
  __int64 v80; // r11
  unsigned int v81; // ecx
  int v82; // ecx
  __int64 v83; // rcx
  __int64 v84; // rdx
  _QWORD *v85; // r10
  char *v86; // rax
  _QWORD *v87; // rcx
  __int64 v88; // rcx
  struct DXGPROCESS *v89; // r13
  __int64 v90; // rbx
  int v91; // eax
  int v92; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 v93; // [rsp+68h] [rbp-2D0h]
  __int64 v94; // [rsp+70h] [rbp-2C8h]
  int *v95; // [rsp+78h] [rbp-2C0h]
  char v96; // [rsp+80h] [rbp-2B8h]
  int AllocationInfo; // [rsp+88h] [rbp-2B0h] BYREF
  __int64 v98; // [rsp+90h] [rbp-2A8h] BYREF
  PVOID P; // [rsp+98h] [rbp-2A0h]
  _BYTE v100[32]; // [rsp+A0h] [rbp-298h] BYREF
  unsigned int v101; // [rsp+C0h] [rbp-278h]
  PVOID v102; // [rsp+C8h] [rbp-270h]
  _BYTE v103[32]; // [rsp+D0h] [rbp-268h] BYREF
  unsigned int v104; // [rsp+F0h] [rbp-248h]
  struct DXGADAPTER *v105; // [rsp+F8h] [rbp-240h]
  struct DXGDEVICE *v106; // [rsp+100h] [rbp-238h] BYREF
  int v107; // [rsp+108h] [rbp-230h]
  struct DXGPROCESS *v108; // [rsp+110h] [rbp-228h]
  _EX_RUNDOWN_REF *Destination; // [rsp+118h] [rbp-220h] BYREF
  _BYTE v110[16]; // [rsp+120h] [rbp-218h] BYREF
  struct DXGDEVICE *v111; // [rsp+130h] [rbp-208h] BYREF
  unsigned int v112; // [rsp+138h] [rbp-200h]
  unsigned __int64 v113; // [rsp+140h] [rbp-1F8h] BYREF
  unsigned __int64 v114; // [rsp+148h] [rbp-1F0h] BYREF
  DXGADAPTER *v115; // [rsp+150h] [rbp-1E8h]
  char v116; // [rsp+158h] [rbp-1E0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v117[2]; // [rsp+160h] [rbp-1D8h] BYREF
  __int64 v118; // [rsp+170h] [rbp-1C8h]
  volatile void *Source; // [rsp+178h] [rbp-1C0h]
  struct DXGPROCESS *v120; // [rsp+180h] [rbp-1B8h]
  _QWORD v121[6]; // [rsp+188h] [rbp-1B0h] BYREF
  char v122; // [rsp+1B8h] [rbp-180h]
  _BYTE v123[24]; // [rsp+1C0h] [rbp-178h] BYREF
  _BYTE v124[24]; // [rsp+1D8h] [rbp-160h] BYREF
  _BYTE v125[80]; // [rsp+1F0h] [rbp-148h] BYREF
  PVOID Pool2; // [rsp+240h] [rbp-F8h]
  _BYTE v127[16]; // [rsp+248h] [rbp-F0h] BYREF
  unsigned int v128; // [rsp+258h] [rbp-E0h]
  PERESOURCE *v129[20]; // [rsp+260h] [rbp-D8h] BYREF

  Source = (volatile void *)a1;
  v2 = -1073741811;
  AllocationInfo = -1073741811;
  Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
  v4 = ExAllocateFromLookasideListEx(Global + 12);
  v5 = (unsigned __int64)v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2796;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for present parameters. Returing 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  memset(v4, 0, 0x5F8uLL);
  v113 = v5;
  v93 = 0LL;
  v92 = 2020;
  v95 = &AllocationInfo;
  v96 = 0;
  v94 = v5 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v92, 2020);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v108 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2824;
    v46 = PsGetCurrentProcess(v45, v44);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x, returning 0x%I64x",
      v46,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
    if ( v96 )
    {
      if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v47,
          v49,
          *(_DWORD *)v94,
          *(_DWORD *)(v94 + 56),
          *(_QWORD *)(v94 + 80),
          *(_QWORD *)(v94 + 88),
          *(_DWORD *)(v94 + 1096),
          *v95);
      }
    }
    else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v47,
        v49,
        *(_DWORD *)v94,
        *(_QWORD *)(v94 + 8),
        *(_DWORD *)(v94 + 16),
        *(_DWORD *)(v94 + 84),
        *(_DWORD *)(v94 + 88),
        *v95,
        *(_DWORD *)(v94 + 20),
        *(_DWORD *)(v94 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v92);
    }
    goto LABEL_124;
  }
  v120 = Current;
  Pool2 = 0LL;
  v128 = 0;
  P = 0LL;
  v101 = 0;
  RtlCopyFromUser((volatile void *)v5, (volatile void *)(a1 + 8), 0x5D8uLL);
  v12 = *(_DWORD *)(v5 + 92);
  v13 = v12 + 1;
  v112 = v12 + 1;
  v105 = (struct DXGADAPTER *)v13;
  if ( v12 > 0x40 )
  {
    WdLogSingleEntry1(2LL, v12 + 1);
    WdLogGlobalForLineNumber = 2843;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SubmitPresentToHwQueue passed a wrong number of broadcast contexts 0x%d",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v100 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v101 = 0;
    if ( Pool2 != v127 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v128 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
    if ( v96 )
    {
      if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v19,
          v21,
          *(_DWORD *)v94,
          *(_DWORD *)(v94 + 56),
          *(_QWORD *)(v94 + 80),
          *(_QWORD *)(v94 + 88),
          *(_DWORD *)(v94 + 1096),
          *v95);
      }
    }
    else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v19,
        v21,
        *(_DWORD *)v94,
        *(_QWORD *)(v94 + 8),
        *(_DWORD *)(v94 + 16),
        *(_DWORD *)(v94 + 84),
        *(_DWORD *)(v94 + 88),
        *v95,
        *(_DWORD *)(v94 + 20),
        *(_DWORD *)(v94 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v92);
    }
    DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v113);
    return 3221225485LL;
  }
  if ( (unsigned int)v13 <= 4 )
  {
    Pool2 = v127;
    memset(v127, 0, 4 * v13);
LABEL_9:
    v128 = v13;
    v14 = Pool2;
    goto LABEL_10;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v13 >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v13, 'KgxD');
    goto LABEL_9;
  }
  v14 = 0LL;
LABEL_10:
  if ( !v14 )
  {
    goto LABEL_20;
  }
  if ( (unsigned int)v13 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v13 < 8 )
    {
LABEL_20:
      if ( P != v100 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v101 = 0;
      if ( Pool2 != v127 && Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = 0LL;
      v128 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
      if ( v96 )
      {
        if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqxxqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v16,
            v18,
            *(_DWORD *)v94,
            *(_DWORD *)(v94 + 56),
            *(_QWORD *)(v94 + 80),
            *(_QWORD *)(v94 + 88),
            *(_DWORD *)(v94 + 1096),
            *v95);
        }
      }
      else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v16,
          v18,
          *(_DWORD *)v94,
          *(_QWORD *)(v94 + 8),
          *(_DWORD *)(v94 + 16),
          *(_DWORD *)(v94 + 84),
          *(_DWORD *)(v94 + 88),
          *v95,
          *(_DWORD *)(v94 + 20),
          *(_DWORD *)(v94 + 24));
      }
      if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v92);
      }
      DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v113);
      return 3221225495LL;
    }
    P = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v13, 'KgxD');
  }
  else
  {
    P = v100;
    memset(v100, 0, 8 * v13);
  }
  v101 = v13;
  if ( !P )
  {
    goto LABEL_20;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  RtlCopyFromUser(Pool2, Destination, 4 * v13);
  v22 = 0LL;
  v98 = 0LL;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    goto LABEL_55;
  }
  v56 = v108;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v124, (struct _KTHREAD **)v108);
  v57 = (*(_DWORD *)(v5 + 1448) >> 6) & 0xFFFFFF;
  if ( v57 >= *((_DWORD *)v56 + 74) )
  {
    goto LABEL_200;
  }
  v58 = *((_QWORD *)v56 + 35);
  v59 = *(_DWORD *)(v58 + 16LL * v57 + 8);
  if ( *(_DWORD *)(v5 + 1448) >> 30 != ((v59 >> 5) & 3) )
  {
    goto LABEL_200;
  }
  if ( (v59 & 0x2000) != 0 )
  {
    goto LABEL_200;
  }
  v60 = v59 & 0x1F;
  if ( !v60 )
  {
    goto LABEL_200;
  }
  if ( v60 != 7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_200:
    v22 = 0LL;
    goto LABEL_166;
  }
  v22 = *(_QWORD *)(v58 + 16LL * v57);
LABEL_166:
  v98 = v22;
  if ( !v22 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v124);
    goto LABEL_221;
  }
  _m_prefetchw((const void *)(v22 + 32));
  v61 = *(_QWORD *)(v22 + 32);
  do
  {
    if ( !v61 )
    {
      break;
    }
    v63 = v61;
    v61 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 32), v61 + 1, v61);
  }
  while ( v63 != v61 );
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v124);
  Destination = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v111,
    *(_DWORD *)v5,
    v108,
    (struct DXGDEVICE **)&Destination);
  if ( !Destination )
  {
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v111);
    goto LABEL_221;
  }
  AllocationInfo = PreIndirectPresentReadAllocationInfo(
                     v108,
                     Destination,
                     *(_DWORD *)(v5 + 20),
                     (struct INDIRECT_RESOURCE_INFO *)(v5 + 1516));
  if ( AllocationInfo < 0 )
  {
    WdLogSingleEntry1(3LL, *(unsigned int *)(v5 + 20));
    WdLogGlobalForLineNumber = 2911;
  }
  v62 = (ADAPTER_RENDER **)v111;
  if ( v111 && _InterlockedExchangeAdd64((volatile signed __int64 *)v111 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v62[2], (struct DXGDEVICE *)v62);
  }
LABEL_55:
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
    (DXGHWQUEUEBYHANDLE *)v110,
    *(_DWORD *)Pool2,
    v108,
    (struct DXGHWQUEUE **)P,
    0,
    1);
  if ( !*(_QWORD *)P )
  {
    v89 = v108;
    WdLogSingleEntry3(2LL, (__int64)v108, *(unsigned int *)Pool2, -1073741811LL);
    WdLogGlobalForLineNumber = 2919;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v89,
      *(unsigned int *)Pool2,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_220;
  }
  *(_QWORD *)(v5 + 1504) = P;
  if ( (*(_DWORD *)(v5 + 88) & 0x10000000) == 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  }
  if ( *(_BYTE *)(v22 + 438) && *(_DWORD *)(v5 + 92) )
  {
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
    if ( P != v100 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v101 = 0;
    if ( Pool2 != v127 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v128 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
    if ( v96 )
    {
      if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v73,
          v75,
          *(_DWORD *)v94,
          *(_DWORD *)(v94 + 56),
          *(_QWORD *)(v94 + 80),
          *(_QWORD *)(v94 + 88),
          *(_DWORD *)(v94 + 1096),
          *v95);
      }
    }
    else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v73,
        v75,
        *(_DWORD *)v94,
        *(_QWORD *)(v94 + 8),
        *(_DWORD *)(v94 + 16),
        *(_DWORD *)(v94 + 84),
        *(_DWORD *)(v94 + 88),
        *v95,
        *(_DWORD *)(v94 + 20),
        *(_DWORD *)(v94 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v74, &EventProfilerExit, v75, v92);
    }
    v2 = -1073741822;
    goto LABEL_194;
  }
  v23 = *(_EX_RUNDOWN_REF **)(v22 + 16);
  Destination = v23;
  if ( (*(_DWORD *)(*(_QWORD *)(v23[2].Count + 16) + 3088LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 2936;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v22,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_220;
  }
  v106 = (struct DXGDEVICE *)v23;
  v107 = 0;
  if ( v23 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v106);
    Destination = (_EX_RUNDOWN_REF *)v106;
  }
  v24 = 0LL;
  v102 = 0LL;
  v104 = 0;
  if ( v112 > 4 )
  {
    v25 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned __int64)v105;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned __int64)v105 < 8 )
    {
      goto LABEL_65;
    }
    v24 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (_QWORD)v105, 'KgxD');
    v102 = v24;
  }
  else
  {
    v102 = v103;
    memset(v103, 0, 8LL * (_QWORD)v105);
    v24 = v102;
  }
  v104 = v112;
LABEL_65:
  if ( !v24 )
  {
    WdLogSingleEntry0(3LL, v25);
    WdLogGlobalForLineNumber = 2948;
LABEL_100:
    if ( v102 != v103 && v102 )
    {
      ExFreePoolWithTag(v102, 0);
    }
    v102 = 0LL;
    v104 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v106);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
    DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
    if ( P != v100 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v101 = 0;
    if ( Pool2 != v127 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v128 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
    if ( v96 )
    {
      if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v40,
          v42,
          *(_DWORD *)v94,
          *(_DWORD *)(v94 + 56),
          *(_QWORD *)(v94 + 80),
          *(_QWORD *)(v94 + 88),
          *(_DWORD *)(v94 + 1096),
          *v95);
      }
    }
    else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v40,
        v42,
        *(_DWORD *)v94,
        *(_QWORD *)(v94 + 8),
        *(_DWORD *)(v94 + 16),
        *(_DWORD *)(v94 + 84),
        *(_DWORD *)(v94 + 88),
        *v95,
        *(_DWORD *)(v94 + 20),
        *(_DWORD *)(v94 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v92);
    }
    v2 = -1073741801;
    goto LABEL_194;
  }
  *v24 = v22;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v123, (struct _KTHREAD **)v108);
  v117[0] = (struct VIDSCH_SUBMIT_DATA_BASE *)v102;
  for ( i = 0; ; i = v76 )
  {
    LODWORD(v105) = i;
    if ( i >= *(_DWORD *)(v5 + 92) )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v123);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v121,
        v102,
        v104,
        v27,
        1);
      if ( v122 )
      {
        if ( v121[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3025;
LABEL_291:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v121);
          goto LABEL_233;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3020;
        goto LABEL_99;
      }
      *(_QWORD *)(v5 + 1496) = v102;
      *(_BYTE *)(v5 + 1512) = 1;
      v105 = *(struct DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 1896LL);
      LODWORD(v111) = DXGCONTEXT::CopyPresentArgs((DXGCONTEXT *)v22, (struct _D3DKMT_PRESENT *)v5, v108);
      AllocationInfo = (int)v111;
      if ( (int)v111 < 0 )
      {
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v121);
        if ( v102 != v103 && v102 )
        {
          ExFreePoolWithTag(v102, 0);
        }
        v102 = 0LL;
        v104 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v106);
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
        DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
        if ( P != v100 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v101 = 0;
        if ( Pool2 != v127 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = 0LL;
        v128 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
        if ( v96 )
        {
          if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qqxxqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v64,
              v66,
              *(_DWORD *)v94,
              *(_DWORD *)(v94 + 56),
              *(_QWORD *)(v94 + 80),
              *(_QWORD *)(v94 + 88),
              *(_DWORD *)(v94 + 1096),
              *v95);
          }
        }
        else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          McTemplateK0qpqqqqpp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v64,
            v66,
            *(_DWORD *)v94,
            *(_QWORD *)(v94 + 8),
            *(_DWORD *)(v94 + 16),
            *(_DWORD *)(v94 + 84),
            *(_DWORD *)(v94 + 88),
            *v95,
            *(_DWORD *)(v94 + 20),
            *(_DWORD *)(v94 + 24));
        }
        if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v65, &EventProfilerExit, v66, v92);
        }
        v2 = (int)v111;
      }
      else
      {
        v28 = *(_DWORD *)(v5 + 88);
        if ( (v28 & 0x10000000) == 0 )
        {
          v29 = v105;
          if ( !v105 )
          {
            goto LABEL_115;
          }
          if ( (*((_DWORD *)v105 + 111) & 0x100) != 0 && (v28 & 0x18000) == 0 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3062;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"No non-direct display presents can go to indirect display device",
              3062LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_291;
          }
LABEL_73:
          if ( v29 )
          {
LABEL_74:
            CWin32kLocks::CWin32kLocks(
              (CWin32kLocks *)v125,
              *((const struct _DXGKWIN32KENG_INTERFACE *const *)v108 + 11),
              v29);
            v115 = *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL);
            v116 = 0;
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v114);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v129, *(_QWORD *)(v22 + 16), 2, v30, 0);
            v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v129, 0LL);
            AllocationInfo = v2;
            if ( v2 < 0 )
            {
              goto LABEL_290;
            }
            if ( (*(_DWORD *)(v5 + 88) & 0x200000) != 0 )
            {
              v91 = SubmitPresentHistoryTokenPreparation(
                      (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v114,
                      (struct COREDEVICEACCESS *)v129,
                      *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL),
                      (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
                      *(_QWORD *)(v5 + 352),
                      (*(_DWORD *)(v5 + 88) & 0x10) != 0);
              AllocationInfo = v91;
              if ( v91 < 0 )
              {
                WdLogSingleEntry1(2LL, v91);
                WdLogGlobalForLineNumber = 3104;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"DxgkSubmitPresentToHwQueue failed, SubmitPresentHistoryTokenPreparation returned 0x%I64x",
                  AllocationInfo,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v2 = AllocationInfo;
              }
              else
              {
                v2 = SubmitPresentHistoryToken(
                       (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 360),
                       (DXGADAPTER **)v129,
                       (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v114,
                       (struct CWin32kLocks *)v125,
                       0,
                       0LL,
                       (struct DXGK_PRESENT_PARAMS *)v5,
                       0LL,
                       (struct DXGCONTEXT *)v22,
                       0LL,
                       0LL);
              }
              goto LABEL_290;
            }
            v117[0] = 0LL;
            v117[1] = *(struct VIDSCH_SUBMIT_DATA_BASE **)(*(_QWORD *)(v22 + 16) + 16LL);
            CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v117);
            if ( v117[0] )
            {
              AllocationInfo = DXGCONTEXT::Present(
                                 (DXGCONTEXT *)v22,
                                 (const struct DXGK_PRESENT_PARAMS *)v5,
                                 (struct COREDEVICEACCESS *)v129,
                                 (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v114,
                                 (struct CWin32kLocks *)v125,
                                 (struct DXGCONTEXT **)v102,
                                 v117[0]);
              if ( AllocationInfo != -1071775482 )
              {
LABEL_78:
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v117);
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
                if ( v116 )
                {
                  v116 = 0;
                  v31 = (unsigned __int64 *)((char *)v115 + 136);
                  _InterlockedDecrement((volatile signed __int32 *)v115 + 38);
                  ExReleasePushLockSharedEx(v31, 0);
                  KeLeaveCriticalRegion();
                  DXGADAPTER::ReleaseReference(v115);
                }
                if ( AllocationInfo >= 0 )
                {
                  RtlWriteUCharToUser((_BYTE *)Source + 1496, *(_BYTE *)(v5 + 1512));
                }
                v32 = Destination;
                CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v125);
                DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v121);
                if ( v102 != v103 && v102 )
                {
                  ExFreePoolWithTag(v102, 0);
                }
                v102 = 0LL;
                v104 = 0;
                if ( v32 && v107 )
                {
                  ExReleaseResourceLite((PERESOURCE)v32[17].Count);
                  KeLeaveCriticalRegion();
                }
                DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
                DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
                if ( P != v100 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v101 = 0;
                if ( Pool2 != v127 && Pool2 )
                {
                  ExFreePoolWithTag(Pool2, 0);
                }
                Pool2 = 0LL;
                v128 = 0;
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
                if ( v96 )
                {
                  if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0qqxxqq_EtwWriteTransfer(
                      (REGHANDLE *)&DxgkControlGuid_Context,
                      v33,
                      v35,
                      *(_DWORD *)v94,
                      *(_DWORD *)(v94 + 56),
                      *(_QWORD *)(v94 + 80),
                      *(_QWORD *)(v94 + 88),
                      *(_DWORD *)(v94 + 1096),
                      *v95);
                  }
                }
                else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                {
                  McTemplateK0qpqqqqpp_EtwWriteTransfer(
                    (REGHANDLE *)&DxgkControlGuid_Context,
                    v33,
                    v35,
                    *(_DWORD *)v94,
                    *(_QWORD *)(v94 + 8),
                    *(_DWORD *)(v94 + 16),
                    *(_DWORD *)(v94 + 84),
                    *(_DWORD *)(v94 + 88),
                    *v95,
                    *(_DWORD *)(v94 + 20),
                    *(_DWORD *)(v94 + 24));
                }
                if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v92);
                }
                v36 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
                ExFreeToLookasideListEx(v36 + 12, (PVOID)v5);
                v39 = DXGPROCESS::GetCurrent(v38, v37);
                DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v39 + 8) + 104LL));
                return (unsigned int)AllocationInfo;
              }
              if ( DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v129[3])
                || (v2 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v129, 0LL), v2 >= 0) )
              {
                DXGDEVICE::CloseInternalCddPrimaryHandle(*(DXGDEVICE **)(v22 + 16), v129);
                goto LABEL_78;
              }
              CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v117);
LABEL_290:
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v114);
              CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v125);
              goto LABEL_291;
            }
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 3125;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate VidSchSubmitData",
              3125LL,
              0LL,
              0LL,
              0LL,
              0LL);
            CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v117);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v129);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v114);
            CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v125);
LABEL_99:
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v121);
            goto LABEL_100;
          }
LABEL_115:
          v29 = *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 16LL);
          goto LABEL_74;
        }
        if ( v105 )
        {
          if ( (*((_DWORD *)v105 + 111) & 0x100) != 0 )
          {
            v29 = v105;
            goto LABEL_73;
          }
          WdLogSingleEntry0(2LL);
          v51 = 3052LL;
          v52 = L"Indirect Display present can only be used with a indirect display Dod driver";
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v51 = 3046LL;
          v52 = L"Indirect Display present has to be on a context associated with Dod";
        }
        WdLogGlobalForLineNumber = v51;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v52, v51, 0LL, 0LL, 0LL, 0LL);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v121);
        if ( v102 != v103 && v102 )
        {
          ExFreePoolWithTag(v102, 0);
        }
        v102 = 0LL;
        v104 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v106);
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
        DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
        if ( P != v100 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v101 = 0;
        P = 0LL;
        if ( Pool2 != v127 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = 0LL;
        v128 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
        if ( v96 )
        {
          if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qqxxqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v53,
              v55,
              *(_DWORD *)v94,
              *(_DWORD *)(v94 + 56),
              *(_QWORD *)(v94 + 80),
              *(_QWORD *)(v94 + 88),
              *(_DWORD *)(v94 + 1096),
              *v95);
          }
        }
        else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          McTemplateK0qpqqqqpp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v53,
            v55,
            *(_DWORD *)v94,
            *(_QWORD *)(v94 + 8),
            *(_DWORD *)(v94 + 16),
            *(_DWORD *)(v94 + 84),
            *(_DWORD *)(v94 + 88),
            *v95,
            *(_DWORD *)(v94 + 20),
            *(_DWORD *)(v94 + 24));
        }
        if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v92);
        }
      }
LABEL_124:
      v50 = (_LOOKASIDE_LIST_EX *)((char *)DXGGLOBAL::GetGlobal() + 1152);
      ExFreeToLookasideListEx(v50, (PVOID)v5);
      return (unsigned int)v2;
    }
    v76 = i + 1;
    LODWORD(v111) = v76;
    if ( (unsigned int)v76 >= v128 )
    {
      v77 = Pool2;
    }
    else
    {
      v77 = (char *)Pool2 + 4 * v76;
    }
    v78 = (unsigned int)v76;
    v118 = (unsigned int)v76;
    v79 = (*v77 >> 6) & 0xFFFFFF;
    if ( v79 >= *((_DWORD *)v108 + 74) )
    {
      goto LABEL_261;
    }
    v80 = *((_QWORD *)v108 + 35);
    v81 = *(_DWORD *)(v80 + 16LL * v79 + 8);
    if ( *v77 >> 30 != ((v81 >> 5) & 3) )
    {
      goto LABEL_261;
    }
    if ( (v81 & 0x2000) != 0 )
    {
      goto LABEL_261;
    }
    v82 = v81 & 0x1F;
    if ( !v82 )
    {
      goto LABEL_261;
    }
    if ( v82 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v76) = (_DWORD)v111;
      v78 = v118;
LABEL_261:
      v83 = 0LL;
      goto LABEL_263;
    }
    v83 = *(_QWORD *)(v80 + 16LL * v79);
LABEL_263:
    v84 = 8 * v78;
    v85 = P;
    if ( (unsigned int)v76 < v101 )
    {
      v85 = (char *)P + v84;
    }
    *v85 = v83;
    v86 = (char *)P;
    v87 = (char *)P + v84;
    if ( (unsigned int)v76 >= v101 )
    {
      v87 = P;
    }
    if ( !*v87 )
    {
      break;
    }
    if ( (unsigned int)v76 < v101 )
    {
      v86 = (char *)P + v84;
    }
    *(_QWORD *)((char *)v102 + v84) = *(_QWORD *)(*(_QWORD *)v86 + 16LL);
    v88 = *(_QWORD *)((char *)v102 + v84);
    if ( !v88 || *(_QWORD *)(v88 + 16) != *(_QWORD *)(v22 + 16) )
    {
      v90 = (unsigned int)v105;
      WdLogSingleEntry4(
        2LL,
        v22,
        *(unsigned int *)(v5 + 4LL * (unsigned int)v105 + 96),
        (unsigned int)v105,
        -1073741811LL);
      WdLogGlobalForLineNumber = 2994;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        v22,
        *(unsigned int *)(v5 + 4 * v90 + 96),
        v90,
        -1073741811LL,
        0LL);
      goto LABEL_232;
    }
    if ( *(_DWORD *)(*((_QWORD *)v117[0] + v78) + 388LL) <= *(_DWORD *)(*((_QWORD *)v117[0] + (unsigned int)v105) + 388LL) )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3002;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Context physical adapters must be in the increasing adapter ordinal order, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_232;
    }
  }
  v70 = 4 * v78;
  v71 = (unsigned int *)Pool2;
  if ( (unsigned int)v76 < v128 )
  {
    v71 = (unsigned int *)((char *)Pool2 + v70);
  }
  WdLogSingleEntry2(2LL, *v71, v78);
  WdLogGlobalForLineNumber = 2981;
  v72 = (unsigned int *)Pool2;
  if ( (unsigned int)v111 < v128 )
  {
    v72 = (unsigned int *)((char *)Pool2 + v70);
  }
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DxgkSubmitPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d",
    *v72,
    v118,
    0LL,
    0LL,
    0LL);
LABEL_232:
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v123);
LABEL_233:
  if ( v102 != v103 && v102 )
  {
    ExFreePoolWithTag(v102, 0);
  }
  v102 = 0LL;
  v104 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v106);
LABEL_220:
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v110);
LABEL_221:
  DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE(&v98);
  if ( P != v100 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v101 = 0;
  P = 0LL;
  if ( Pool2 != v127 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  Pool2 = 0LL;
  v128 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
  if ( v96 )
  {
    if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v69,
        v68,
        *(_DWORD *)v94,
        *(_DWORD *)(v94 + 56),
        *(_QWORD *)(v94 + 80),
        *(_QWORD *)(v94 + 88),
        *(_DWORD *)(v94 + 1096),
        *v95);
    }
  }
  else if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v69,
      v68,
      *(_DWORD *)v94,
      *(_QWORD *)(v94 + 8),
      *(_DWORD *)(v94 + 16),
      *(_DWORD *)(v94 + 84),
      *(_DWORD *)(v94 + 88),
      *v95,
      *(_DWORD *)(v94 + 20),
      *(_DWORD *)(v94 + 24));
  }
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v67, &EventProfilerExit, v68, v92);
  }
LABEL_194:
  DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v113);
  return (unsigned int)v2;
}
