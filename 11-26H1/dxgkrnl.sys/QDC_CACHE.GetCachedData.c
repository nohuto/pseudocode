/*
 * XREFs of ?GetCachedData@QDC_CACHE@@QEAAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callers:
 *     ?DxgkQueryDatabaseFromQDCCache@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall QDC_CACHE::GetCachedData(
        QDC_CACHE *this,
        __int64 a2,
        unsigned int *a3,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5,
        unsigned int *a6)
{
  __int64 v8; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v12; // rdi
  struct DXGPROCESS *v13; // rax
  __int64 v14; // rax
  struct _KTHREAD **v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r9d
  char *v21; // rdi
  __int64 v22; // rcx
  unsigned int i; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  struct DXGPROCESS *v28; // rsi
  struct DXGPROCESS *v29; // rax
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rbx
  __int64 result; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v38; // rax
  struct _ETHREAD *v39; // rbx
  KSPIN_LOCK *v40; // rax
  struct _KTHREAD **v41; // [rsp+50h] [rbp-38h] BYREF
  char v42; // [rsp+58h] [rbp-30h]

  v8 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 276;
    return result;
  }
  CurrentProcess = PsGetCurrentProcess(this, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v12 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v13 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v13 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v13 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v13 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v13 = v12;
LABEL_5:
  v14 = *((_QWORD *)v13 + 11);
  if ( v14 && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v14 + 240))(0LL, 0LL, 0LL) )
  {
    return 3221225473LL;
  }
  v15 = (struct _KTHREAD **)((char *)this + 8);
  v42 = 0;
  v41 = (struct _KTHREAD **)((char *)this + 8);
  if ( this == (QDC_CACHE *)-8LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v15 = v41;
  }
  if ( v15[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  v16 = (__int64)v41;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v16 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v16 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v16 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v20 = *(_DWORD *)(v16 + 36);
        if ( v20 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, (const EVENT_DESCRIPTOR *)"g", v18, v20);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0);
    }
    if ( *(_QWORD *)(v16 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v16 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v16 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v16 + 32) = 1;
  }
  v21 = (char *)this + 56;
  v22 = *((unsigned int *)this + 158);
  v42 = 1;
  *a6 = v22;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x12 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v22, v17, v18) + 24) = v8;
      WdLogGlobalForLineNumber = 303;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v41);
      return 3221225495LL;
    }
    if ( *v21 && *((_DWORD *)v21 + 1) == (_DWORD)v8 )
    {
      break;
    }
    v21 += 32;
  }
  v24 = *((unsigned int *)v21 + 2);
  if ( (unsigned int)v24 > *a3 )
  {
    WdLogSingleEntry3(3LL, v8, *((unsigned int *)v21 + 2), *a3);
    WdLogGlobalForLineNumber = 314;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v41);
    return 3221225473LL;
  }
  memmove(a4, *((const void **)v21 + 2), 216 * v24);
  *a3 = *((_DWORD *)v21 + 2);
  if ( a5 )
  {
    *a5 = *((enum DISPLAYCONFIG_TOPOLOGY_ID *)v21 + 6);
  }
  v26 = PsGetCurrentProcess(a5, v25);
  v27 = PsGetProcessDxgProcess(v26);
  v28 = (struct DXGPROCESS *)v27;
  if ( !v27 || (*(_DWORD *)(v27 + 408) & 0x80) != 0 )
  {
    v38 = DXGTHREAD::GetCurrent();
    if ( v38 )
    {
      v29 = (struct DXGPROCESS *)*((_QWORD *)v38 + 3);
      if ( v29 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      v39 = KeGetCurrentThread();
      v40 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v29 = DXGGLOBAL::SearchDxgThreadList(v40, v39);
      if ( v29 )
      {
        goto LABEL_34;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v29 = v28;
LABEL_34:
  v30 = *((_DWORD *)this + 158);
  if ( v30 != *((_DWORD *)v29 + 142) )
  {
    *((_DWORD *)v29 + 142) = v30;
    *((_DWORD *)v29 + 141) = 0;
  }
  v31 = *((_DWORD *)v29 + 141);
  *((_DWORD *)v29 + 141) = v31 + 1;
  if ( ((v31 + 1) & v31) == 0 && v31 != 1 )
  {
    DxgkLogCodePointPacket(0x4Du, v31 + 1, *((_DWORD *)v21 + 1), *((_DWORD *)v21 + 7), 0LL);
  }
  if ( v42 )
  {
    v32 = (__int64)v41;
    v42 = 0;
    if ( v41[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v41, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v32 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v32 + 32))-- == 1 )
    {
      *(_QWORD *)(v32 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v32 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
