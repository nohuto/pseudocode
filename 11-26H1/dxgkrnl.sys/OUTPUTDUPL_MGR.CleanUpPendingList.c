/*
 * XREFs of ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     OutputDuplCleanUpPendingList
 * Callees:
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::CleanUpPendingList(struct _KTHREAD **this, struct DXGDEVICE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  OUTPUTDUPL_MGR *v8; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rcx
  struct _KTHREAD **v12; // rcx
  OUTPUTDUPL_MGR *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  OUTPUTDUPL_MGR *v16; // rax
  OUTPUTDUPL_MGR **v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int i; // ebp
  __int64 v21; // rax
  const wchar_t *v22; // r9

  if ( *this )
  {
    v4 = *((_QWORD *)*this + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v4 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v4 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1467;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        1467LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( *this )
  {
    v5 = *((_QWORD *)*this + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v5 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2287;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        2287LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( this != (struct _KTHREAD **)-24LL && this[4] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(this + 3), v6, v7);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  }
  this[4] = KeGetCurrentThread();
  v8 = this[7];
  if ( v8 != (OUTPUTDUPL_MGR *)(this + 7) )
  {
    do
    {
      v13 = *(OUTPUTDUPL_MGR **)v8;
      if ( a2 )
      {
        if ( a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice(v8) )
        {
          for ( i = 0; i < *((_DWORD *)v8 + 10); ++i )
          {
            DXGDXGIKEYEDMUTEX::CloseFromDevice(*((DXGDXGIKEYEDMUTEX **)v8 + i + 6), v18, v19);
          }
        }
      }
      if ( !OUTPUTDUPL_CONTEXT::GetProducerDevice(v8) )
      {
        v16 = *(OUTPUTDUPL_MGR **)v8;
        if ( *(OUTPUTDUPL_MGR **)(*(_QWORD *)v8 + 8LL) != v8
          || (v17 = (OUTPUTDUPL_MGR **)*((_QWORD *)v8 + 1), *v17 != v8) )
        {
          __fastfail(3u);
        }
        *v17 = v16;
        *((_QWORD *)v16 + 1) = v17;
        OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v8, v14, v15);
      }
      v8 = v13;
    }
    while ( v13 != (OUTPUTDUPL_MGR *)(this + 7) );
  }
  this[4] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  KeLeaveCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v21 = 3969LL;
    v22 = L"DXGSESSIONDATA is NULL";
LABEL_33:
    WdLogGlobalForLineNumber = v21;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v21, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v11 = *((_QWORD *)SessionData + 1);
  if ( !v11 )
  {
    WdLogSingleEntry0(2LL);
    v21 = 3976LL;
    v22 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_33;
  }
  v12 = *(struct _KTHREAD ***)(v11 + 120);
  if ( v12 )
  {
    OUTPUTDUPL_MGR::ProcessPendingDestroy(v12, a2, 0);
  }
}
