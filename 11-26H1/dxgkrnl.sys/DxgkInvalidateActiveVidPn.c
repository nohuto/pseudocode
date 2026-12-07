/*
 * XREFs of DxgkInvalidateActiveVidPn
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkInvalidateActiveVidPn(volatile void *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rdi
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // r8
  struct DXGADAPTER *v20; // rdi
  UINT v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGADAPTER *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int active; // esi
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+28h] [rbp-140h]
  int v32; // [rsp+50h] [rbp-118h] BYREF
  __int64 v33; // [rsp+58h] [rbp-110h]
  char v34; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v35; // [rsp+68h] [rbp-100h] BYREF
  DXGADAPTER *v36[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-E8h] BYREF
  size_t Length; // [rsp+90h] [rbp-D8h]
  _BYTE v39[8]; // [rsp+98h] [rbp-D0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v40; // [rsp+A0h] [rbp-C8h]
  struct DXGPROCESS *v41; // [rsp+A8h] [rbp-C0h]
  _BYTE v42[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v39[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v39, 0LL, 0x2Cu, 0);
  v4 = v40;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2037);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2037);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6820;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
LABEL_17:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v32);
      }
    }
    v18 = -1073741811;
LABEL_26:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v39);
    return (unsigned int)v18;
  }
  v41 = Current;
  Destination = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  v35 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v36, Destination, v10, &v35, 1);
  v15 = (int *)v35;
  if ( !v35 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v10, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 6845;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x DXGPROCESS=0x%I64x Invalid hAdapter (0x%I64x) specified",
      -1073741811LL,
      (__int64)v10,
      (unsigned int)Destination,
      0LL,
      0LL);
LABEL_16:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
    goto LABEL_17;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v35, 0LL);
  v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v42, 0LL);
  if ( v18 < 0 )
  {
LABEL_23:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v32);
    }
    goto LABEL_26;
  }
  if ( v15[779] > 1000 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v16, v19) + 24) = v15;
    WdLogGlobalForLineNumber = 6866;
LABEL_15:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    goto LABEL_16;
  }
  v20 = 0LL;
  v21 = Length;
  if ( (_DWORD)Length )
  {
    if ( !*((_QWORD *)&Destination + 1) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 6878;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver data size is not zero for a NULL driver data buffer.",
        6878LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_15;
    }
    v24 = (struct DXGADAPTER *)operator new[]((unsigned int)Length, 0x4B677844u, POOL_FLAG_PAGED);
    v20 = v24;
    v35 = v24;
    if ( !v24 )
    {
      v18 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 6892;
      goto LABEL_23;
    }
    RtlCopyFromUser(v24, *((volatile void **)&Destination + 1), (unsigned int)Length);
    v21 = Length;
  }
  active = DmmInvalidateActiveVidPn((DXGADAPTER *)v15, 2LL, v20, v21, v4, v31);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v32);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v39);
  return active;
}
