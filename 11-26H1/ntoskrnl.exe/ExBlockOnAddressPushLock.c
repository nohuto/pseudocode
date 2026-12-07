/*
 * XREFs of ExBlockOnAddressPushLock
 * Callers:
 *     CmFcManagerFlushFeatureUsage
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcpManagerProcessUsageDataProviders
 *     CmLoadAppKey
 *     CmpRollbackLightWeightTransaction
 *     CmpTransSearchAddTrans
 *     CmUnRegisterCallback
 *     ExpBlockOnLockedHandleEntry
 *     MiLockImageSection
 *     PopBatteryUpdateCurrentState
 *     PsSetVmProcessorHostProcess
 *     RtlUpdateSwapReference
 * Callees:
 *     ExpUnblockPushLock
 *     ExTimedWaitForUnblockPushLock
 *     memset_0
 */

__int64 __fastcall ExBlockOnAddressPushLock(signed __int64 *a1, _QWORD *a2, _QWORD *a3, __int64 a4, LARGE_INTEGER *a5)
{
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  signed __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  bool v15; // zf
  _DWORD v17[6]; // [rsp+20h] [rbp-68h] BYREF
  signed __int64 v18; // [rsp+38h] [rbp-50h]
  int v19; // [rsp+54h] [rbp-34h]

  memset_0(v17, 0, 0x40uLL);
  v19 = 2;
  _m_prefetchw(a1);
  v18 = *a1;
  v10 = v18;
  v9 = _InterlockedCompareExchange64(a1, (signed __int64)v17, v18);
  if ( v10 != v9 )
  {
    do
    {
      v11 = v9;
      v18 = v9;
      v9 = _InterlockedCompareExchange64(a1, (signed __int64)v17, v9);
    }
    while ( v9 != v11 );
  }
  v12 = a4 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( v14 )
      {
        if ( v14 != 4 )
        {
LABEL_9:
          ExpUnblockPushLock(a1, v17, 0LL);
          return 0LL;
        }
        v15 = *a2 == *a3;
      }
      else
      {
        v15 = *(_DWORD *)a2 == *(_DWORD *)a3;
      }
    }
    else
    {
      v15 = *(_WORD *)a2 == *(_WORD *)a3;
    }
  }
  else
  {
    v15 = *(_BYTE *)a2 == *(_BYTE *)a3;
  }
  if ( !v15 )
  {
    goto LABEL_9;
  }
  return ExTimedWaitForUnblockPushLock((__int64)a1, v17, a5);
}
