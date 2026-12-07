/*
 * XREFs of ?GetCachedBufferSizes@QDC_CACHE@@QEAAJIPEAI0@Z
 * Callers:
 *     ?DxgkQueryDatabaseFromQDCCache@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QDC_CACHE::GetCachedBufferSizes(QDC_CACHE *this, __int64 a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // rbp
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rax
  __int64 v12; // rax
  struct _KTHREAD **v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 result; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _KTHREAD **v24; // [rsp+50h] [rbp-38h] BYREF
  char v25; // [rsp+58h] [rbp-30h]

  v4 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 226;
    return result;
  }
  CurrentProcess = PsGetCurrentProcess(this, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v11 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v11 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v11 = v10;
LABEL_5:
  v12 = *((_QWORD *)v11 + 11);
  if ( v12 && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v12 + 240))(0LL, 0LL, 0LL) )
  {
    return 3221225473LL;
  }
  v13 = (struct _KTHREAD **)((char *)this + 8);
  v25 = 0;
  v24 = (struct _KTHREAD **)((char *)this + 8);
  if ( this == (QDC_CACHE *)-8LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v13 = v24;
  }
  if ( v13[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v24);
  if ( a4 )
  {
    *a4 = *((_DWORD *)this + 158);
  }
  v16 = (char *)this + 56;
  v17 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v17 >= 0x12 )
    {
      goto LABEL_28;
    }
    if ( *v16 && *((_DWORD *)v16 + 1) == (_DWORD)v4 )
    {
      break;
    }
    v17 = (unsigned int)(v17 + 1);
    v16 += 32;
  }
  if ( !v16 )
  {
LABEL_28:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v14, v15) + 24) = v4;
    WdLogGlobalForLineNumber = 256;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v24);
    return 3221225473LL;
  }
  *a3 = *((_DWORD *)v16 + 2);
  if ( v25 )
  {
    v18 = (__int64)v24;
    v25 = 0;
    if ( v24[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v24, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v18 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v18 + 32))-- == 1 )
    {
      *(_QWORD *)(v18 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
