/*
 * XREFs of _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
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

__int64 __fastcall lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_(__int64 a1, struct DXGDEVICE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *v8; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rcx
  struct _KTHREAD **v12; // rcx
  __int64 *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int i; // ebp
  __int64 v22; // rax
  const wchar_t *v23; // r9

  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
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
  if ( *(_QWORD *)a1 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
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
  if ( a1 != -24 && *(struct _KTHREAD **)(a1 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 24), 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(a1 + 24), v6, v7);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 24), 0);
  }
  *(_QWORD *)(a1 + 32) = KeGetCurrentThread();
  v8 = *(__int64 **)(a1 + 56);
  if ( v8 != (__int64 *)(a1 + 56) )
  {
    do
    {
      v14 = (__int64 *)*v8;
      if ( a2 )
      {
        if ( a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice((OUTPUTDUPL_CONTEXT *)v8) )
        {
          for ( i = 0; i < *((_DWORD *)v8 + 10); ++i )
          {
            DXGDXGIKEYEDMUTEX::CloseFromDevice((DXGDXGIKEYEDMUTEX *)v8[i + 6], v19, v20);
          }
        }
      }
      if ( !OUTPUTDUPL_CONTEXT::GetProducerDevice((OUTPUTDUPL_CONTEXT *)v8) )
      {
        v17 = (__int64 *)*v8;
        if ( *(__int64 **)(*v8 + 8) != v8 || (v18 = (__int64 **)v8[1], *v18 != v8) )
        {
          __fastfail(3u);
        }
        *v18 = v17;
        v17[1] = (__int64)v18;
        OUTPUTDUPL_CONTEXT::`scalar deleting destructor'((OUTPUTDUPL_CONTEXT *)v8, v15, v16);
      }
      v8 = v14;
    }
    while ( v14 != (__int64 *)(a1 + 56) );
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 24), 0);
  KeLeaveCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v22 = 3969LL;
    v23 = L"DXGSESSIONDATA is NULL";
LABEL_34:
    WdLogGlobalForLineNumber = v22;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v11 = *((_QWORD *)SessionData + 1);
  if ( !v11 )
  {
    WdLogSingleEntry0(2LL);
    v22 = 3976LL;
    v23 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_34;
  }
  v12 = *(struct _KTHREAD ***)(v11 + 120);
  if ( v12 )
  {
    OUTPUTDUPL_MGR::ProcessPendingDestroy(v12, a2, 0);
  }
  return 0LL;
}
