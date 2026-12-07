/*
 * XREFs of DxgkQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkQueryDisplayConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        void *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5)
{
  __int64 v5; // r14
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v15; // rdi
  struct DXGPROCESS *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  struct _KTHREAD *v23; // rcx
  int v24; // r9d
  __int64 v25; // rdi
  unsigned int i; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  struct DXGPROCESS *v31; // rsi
  struct DXGPROCESS *v32; // rax
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int DisplayConfigInternal; // ebx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v46; // rax
  struct _ETHREAD *v47; // rbx
  KSPIN_LOCK *v48; // rax
  __int64 v49; // [rsp+58h] [rbp-19h] BYREF
  char v50; // [rsp+60h] [rbp-11h]
  int v51; // [rsp+68h] [rbp-9h] BYREF
  __int64 v52; // [rsp+70h] [rbp-1h]
  char v53; // [rsp+78h] [rbp+7h]

  v5 = (unsigned int)a1;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2176;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2176);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 2176);
  v8 = 0;
  v12 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
  if ( *(_BYTE *)v12 )
  {
    WdLogNewEntry5_WdTrace(v10, v9, v11);
    WdLogGlobalForLineNumber = 276;
    goto LABEL_56;
  }
  CurrentProcess = PsGetCurrentProcess(v10, v9);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v15 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v16 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v16 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v16 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v16 )
      {
        goto LABEL_9;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v16 = v15;
LABEL_9:
  v17 = *((_QWORD *)v16 + 11);
  if ( !v17 || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v17 + 240))(0LL, 0LL, 0LL) )
  {
    v19 = v12 + 8;
    v50 = 0;
    v49 = v12 + 8;
    if ( v12 == -8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v19 = v49;
    }
    if ( *(struct _KTHREAD **)(v19 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    v20 = v49;
    KeEnterCriticalRegion();
    v23 = *(struct _KTHREAD **)(v20 + 24);
    if ( v23 == KeGetCurrentThread() )
    {
      if ( *(int *)(v20 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 504;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*(_DWORD *)(v20 + 32);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v20 + 8), 0) )
      {
        if ( bTracingEnabled )
        {
          v24 = *(_DWORD *)(v20 + 36);
          if ( v24 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)v23, (const EVENT_DESCRIPTOR *)"g", v22, v24);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v20 + 16));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v20 + 8), 0);
      }
      if ( *(_QWORD *)(v20 + 24) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 530;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v20 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 531;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v20 + 24) = KeGetCurrentThread();
      *(_DWORD *)(v20 + 32) = 1;
    }
    v8 = *(_DWORD *)(v12 + 632);
    v25 = v12 + 56;
    v50 = 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x12 )
      {
        goto LABEL_54;
      }
      if ( *(_BYTE *)v25 && *(_DWORD *)(v25 + 4) == (_DWORD)v5 )
      {
        break;
      }
      v25 += 32LL;
    }
    if ( v25 )
    {
      v27 = *(unsigned int *)(v25 + 8);
      if ( (unsigned int)v27 <= *a3 )
      {
        memmove(a4, *(const void **)(v25 + 16), 216 * v27);
        *a3 = *(_DWORD *)(v25 + 8);
        if ( a5 )
        {
          *a5 = *(enum DISPLAYCONFIG_TOPOLOGY_ID *)(v25 + 24);
        }
        v29 = PsGetCurrentProcess(a5, v28);
        v30 = PsGetProcessDxgProcess(v29);
        v31 = (struct DXGPROCESS *)v30;
        if ( !v30 || (*(_DWORD *)(v30 + 408) & 0x80) != 0 )
        {
          v46 = DXGTHREAD::GetCurrent();
          if ( v46 )
          {
            v32 = (struct DXGPROCESS *)*((_QWORD *)v46 + 3);
            if ( v32 )
            {
              goto LABEL_39;
            }
          }
          else
          {
            v47 = KeGetCurrentThread();
            v48 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
            v32 = DXGGLOBAL::SearchDxgThreadList(v48, v47);
            if ( v32 )
            {
              goto LABEL_39;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3131;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to find DXGPROCESS",
              3131LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        v32 = v31;
LABEL_39:
        v33 = *(_DWORD *)(v12 + 632);
        if ( v33 != *((_DWORD *)v32 + 142) )
        {
          *((_DWORD *)v32 + 142) = v33;
          *((_DWORD *)v32 + 141) = 0;
        }
        v34 = *((_DWORD *)v32 + 141);
        *((_DWORD *)v32 + 141) = v34 + 1;
        if ( (v34 & (v34 + 1)) == 0 && v34 != 1 )
        {
          DxgkLogCodePointPacket(0x4Du, v34 + 1, *(_DWORD *)(v25 + 4), *(_DWORD *)(v25 + 28), 0LL);
        }
        if ( v50 )
        {
          v35 = v49;
          v50 = 0;
          if ( *(struct _KTHREAD **)(v49 + 24) != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, v49, 0LL, 0LL);
            WdLogGlobalForLineNumber = 553;
          }
          if ( *(int *)(v35 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 556;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              556LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v35 + 32))-- == 1 )
          {
            *(_QWORD *)(v35 + 24) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v35 + 8), 0);
          }
          KeLeaveCriticalRegion();
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
        if ( v53 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v51);
          }
        }
        return 0LL;
      }
      WdLogSingleEntry3(3LL, v5, *(unsigned int *)(v25 + 8), *a3);
      WdLogGlobalForLineNumber = 314;
    }
    else
    {
LABEL_54:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v23, v21, v22) + 24) = v5;
      WdLogGlobalForLineNumber = 303;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v49);
  }
LABEL_56:
  DisplayConfigInternal = QueryDisplayConfigInternal(
                            v18,
                            v8,
                            v5,
                            a2,
                            a3,
                            (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)a4,
                            a5);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v51);
  }
  return DisplayConfigInternal;
}
