/*
 * XREFs of DxgkGetDisplayConfigBufferSizes
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetPathsModality
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDisplayConfigBufferSizes(__int64 a1, int *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE *v8; // r14
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  _BYTE *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v25; // eax
  __int64 (__fastcall *v26)(struct DXGADAPTER *, void *); // rbx
  struct DXGGLOBAL *v27; // rax
  int v28; // ebx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int PathsModality; // eax
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // r8
  struct _KTHREAD **v39; // [rsp+50h] [rbp-30h] BYREF
  char v40; // [rsp+58h] [rbp-28h]
  int v41; // [rsp+60h] [rbp-20h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  char v43; // [rsp+70h] [rbp-10h]
  unsigned __int16 v44; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp+50h] BYREF

  v3 = (unsigned int)a1;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2174;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2174);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2174);
  v45 = (unsigned int)v3;
  v8 = (_BYTE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
  if ( *v8 )
  {
    WdLogNewEntry5_WdTrace(v6, v5, v7);
    WdLogGlobalForLineNumber = 226;
    goto LABEL_34;
  }
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v11;
LABEL_9:
  v13 = *((_QWORD *)v12 + 11);
  if ( v13 && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 240))(0LL, 0LL, 0LL) )
  {
LABEL_34:
    if ( (v3 & 0x40000000) != 0 )
    {
      v29 = 1;
    }
    else
    {
      v25 = v3 & 7;
      if ( v25 == 1 )
      {
        v26 = CalcAllPathDisplayConfigBufferSizeCallback;
LABEL_38:
        v27 = DXGGLOBAL::GetGlobal();
        v28 = DXGGLOBAL::IterateAdaptersWithCallback(
                (__int64)v27,
                (__int64 (__fastcall *)(_QWORD *, __int64))v26,
                (__int64)&v45,
                4);
        if ( v28 >= 0 )
        {
          v29 = HIDWORD(v45);
          goto LABEL_40;
        }
LABEL_42:
        WdLogSingleEntry3(4LL, v3, v28, (unsigned int)*a2);
        WdLogGlobalForLineNumber = 824;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v41);
        }
        return (unsigned int)v28;
      }
      if ( v25 == 2 )
      {
        v26 = CalcActivePathDisplayConfigBufferSizeCallback;
        goto LABEL_38;
      }
      if ( v25 != 4 )
      {
        v28 = -1073741811;
        WdLogSingleEntry1(3LL, v3);
        WdLogGlobalForLineNumber = 807;
        goto LABEL_42;
      }
      v44 = 0;
      PathsModality = DxgkGetPathsModality(15LL, 0LL, &v44);
      v36 = PathsModality;
      if ( PathsModality != -1073741789 )
      {
        WdLogSingleEntry1(2LL, PathsModality);
        WdLogGlobalForLineNumber = 792;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unexpected status returned (expected STATUS_BUFFER_TOO_SMALL, obtained Status = 0x%I64x)",
          v36,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( (int)v36 >= 0 )
        {
          LODWORD(v36) = -1073741823;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v41);
        }
        return (unsigned int)v36;
      }
      v29 = v44;
    }
    HIDWORD(v45) = v29;
    v28 = 0;
LABEL_40:
    *a2 = v29;
    if ( !v29 )
    {
      v28 = -1073741637;
    }
    goto LABEL_42;
  }
  v14 = (__int64)(v8 + 8);
  v40 = 0;
  v39 = (struct _KTHREAD **)(v8 + 8);
  v15 = (unsigned int)v3 & 0xFFFFFFEF;
  if ( v8 == (_BYTE *)-8LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v14 = (__int64)v39;
  }
  if ( *(struct _KTHREAD **)(v14 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v39);
  v18 = v8 + 56;
  v19 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v19 >= 0x12 )
    {
      goto LABEL_33;
    }
    if ( *v18 && *((_DWORD *)v18 + 1) == (_DWORD)v15 )
    {
      break;
    }
    v19 = (unsigned int)(v19 + 1);
    v18 += 32;
  }
  if ( !v18 )
  {
LABEL_33:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v16, v17) + 24) = v15;
    WdLogGlobalForLineNumber = 256;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v39);
    goto LABEL_34;
  }
  *a2 = *((_DWORD *)v18 + 2);
  if ( v40 )
  {
    v20 = (__int64)v39;
    v40 = 0;
    if ( v39[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v39, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v20 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v20 + 32))-- == 1 )
    {
      *(_QWORD *)(v20 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v20 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v41);
    }
  }
  return 0LL;
}
