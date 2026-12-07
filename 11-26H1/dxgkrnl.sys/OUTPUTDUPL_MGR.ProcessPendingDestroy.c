/*
 * XREFs of ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 * Callers:
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?UpdateRenderAdapterLuid@OUTPUTDUPL_MGR_INDIRECT@@QEAAJU_LUID@@@Z
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     _lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::ProcessPendingDestroy(struct _KTHREAD **this, struct DXGDEVICE *a2, int a3)
{
  struct _KTHREAD *v4; // rcx
  unsigned int v5; // ebp
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  OUTPUTDUPL_MGR *v11; // rbx
  OUTPUTDUPL_MGR *v12; // r15
  OUTPUTDUPL_MGR *v13; // rax
  OUTPUTDUPL_MGR **v14; // rcx

  v4 = *this;
  v5 = 0;
  if ( v4 )
  {
    v8 = *((_QWORD *)v4 + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v8 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v8 + 168)) )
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
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(this + 3), v9, v10);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  }
  this[4] = KeGetCurrentThread();
  v11 = this[7];
  if ( v11 != (OUTPUTDUPL_MGR *)(this + 7) )
  {
    do
    {
      v12 = *(OUTPUTDUPL_MGR **)v11;
      if ( a2 && a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice(v11) )
      {
        if ( *((_DWORD *)v11 + 10) )
        {
          do
          {
            DXGDXGIKEYEDMUTEX::CloseFromDevice(*((DXGDXGIKEYEDMUTEX **)v11 + v5++ + 6), v9, v10);
          }
          while ( v5 < *((_DWORD *)v11 + 10) );
        }
        v5 = 0;
      }
      if ( a3 || !OUTPUTDUPL_CONTEXT::GetProducerDevice(v11) )
      {
        v13 = *(OUTPUTDUPL_MGR **)v11;
        if ( *(OUTPUTDUPL_MGR **)(*(_QWORD *)v11 + 8LL) != v11
          || (v14 = (OUTPUTDUPL_MGR **)*((_QWORD *)v11 + 1), *v14 != v11) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *((_QWORD *)v13 + 1) = v14;
        OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v11, v9, v10);
      }
      v11 = v12;
    }
    while ( v12 != (OUTPUTDUPL_MGR *)(this + 7) );
  }
  this[4] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  KeLeaveCriticalRegion();
}
