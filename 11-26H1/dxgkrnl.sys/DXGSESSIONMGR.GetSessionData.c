/*
 * XREFs of ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 * Callers:
 *     ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 *     ?NotifyVailSessionCallback@DXGVAILOBJECT@@SAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DxgkNotifySessionStateChange
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct DXGSESSIONDATA *__fastcall DXGSESSIONMGR::GetSessionData(DXGSESSIONMGR *this)
{
  unsigned int CurrentProcessSessionId; // eax
  struct _KTHREAD **v3; // rcx
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rbx
  __int64 v10; // rdi
  struct _KTHREAD **v13; // [rsp+50h] [rbp-58h] BYREF
  char v14; // [rsp+58h] [rbp-50h]

  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  v3 = (struct _KTHREAD **)((char *)this + 88);
  v4 = CurrentProcessSessionId;
  v13 = (struct _KTHREAD **)((char *)this + 88);
  v14 = 0;
  if ( this == (DXGSESSIONMGR *)-88LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v3 = v13;
  }
  if ( v3[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = (__int64)v13;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v5 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v5 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v5 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v8 = *(_DWORD *)(v5 + 36);
        if ( v8 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, (const EVENT_DESCRIPTOR *)"g", v7, v8);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 8), 0);
    }
    if ( *(_QWORD *)(v5 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v5 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v5 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v5 + 32) = 1;
  }
  v14 = 1;
  if ( (unsigned int)v4 >= *((_DWORD *)this + 20) )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v13);
    return 0LL;
  }
  else
  {
    v9 = (__int64)v13;
    v10 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v4);
    v14 = 0;
    if ( v13[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v13, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v9 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v9 + 32))-- == 1 )
    {
      *(_QWORD *)(v9 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  return (struct DXGSESSIONDATA *)v10;
}
