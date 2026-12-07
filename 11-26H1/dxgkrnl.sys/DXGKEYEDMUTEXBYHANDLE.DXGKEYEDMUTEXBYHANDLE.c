/*
 * XREFs of ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkReleaseKeyedMutex
 *     DxgkReleaseKeyedMutex2
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGKEYEDMUTEXBYHANDLE *__fastcall DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE(
        DXGKEYEDMUTEXBYHANDLE *this,
        unsigned int a2,
        struct DXGPROCESS *a3,
        struct DXGKEYEDMUTEX **a4)
{
  DXGPUSHLOCK *v4; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8

  v4 = (struct DXGPROCESS *)((char *)a3 + 248);
  if ( a3 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a3 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1510LL,
          v17,
          v18,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          230,
          0,
          0,
          0,
          0);
      }
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
  {
    DXGPUSHLOCK::LogEvent(v4, v9, v10);
    ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a3 + 66);
  v11 = (a2 >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_14;
  }
  v12 = *((_QWORD *)a3 + 35);
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8);
  if ( a2 >> 30 != ((v13 >> 5) & 3) )
  {
    goto LABEL_14;
  }
  if ( (v13 & 0x2000) != 0 )
  {
    goto LABEL_14;
  }
  v14 = v13 & 0x1F;
  if ( !v14 )
  {
    goto LABEL_14;
  }
  if ( v14 != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(318LL, v19, v20, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
    }
LABEL_14:
    *(_QWORD *)this = 0LL;
    goto LABEL_13;
  }
  v15 = *(_QWORD *)(v12 + 16LL * v11);
  *(_QWORD *)this = v15;
  if ( v15 && _InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 1uLL) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 975;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount > 0", 975LL, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_13:
  *a4 = *(struct DXGKEYEDMUTEX **)this;
  _InterlockedDecrement((volatile signed __int32 *)a3 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  return this;
}
