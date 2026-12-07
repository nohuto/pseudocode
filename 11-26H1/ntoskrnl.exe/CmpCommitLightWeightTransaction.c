/*
 * XREFs of CmpCommitLightWeightTransaction
 * Callers:
 *     CmpTransMgrCommit
 *     NtCommitRegistryTransaction
 * Callees:
 *     CmListGetNextElement
 *     CmpAbortLightWeightTransaction
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupLightWeightUoWData
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpLockRegistryExclusive
 *     CmpPrepareLightWeightTransaction
 *     CmpUnlockRegistry
 *     ExfUnblockPushLock
 */

__int64 __fastcall CmpCommitLightWeightTransaction(__int64 a1)
{
  signed __int32 v2; // eax
  __int64 v3; // rsi
  char v4; // r14
  int v5; // edi
  char *v6; // rax
  __int64 v7; // rdx
  char *NextElement; // rax
  __int64 v10; // rdx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+70h] [rbp+38h] BYREF

  v12 = 0LL;
  CmpInitializeDelayDerefContext(&v12);
  v2 = _InterlockedCompareExchange((volatile signed __int32 *)a1, 1, 0);
  if ( v2 )
  {
    v5 = -1072103421;
    if ( v2 == 3 )
    {
      return (unsigned int)-1072103403;
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = 0;
    if ( v3 )
    {
      v4 = 1;
      CmpLockRegistryExclusive();
    }
    v5 = CmpPrepareLightWeightTransaction(v3, (__int64)&v12);
    if ( v5 < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 1) == 1 )
      {
        if ( !*(_BYTE *)(a1 + 24) )
        {
          CmpAbortLightWeightTransaction(a1);
        }
      }
      else
      {
        _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 4);
        _InterlockedOr(v11, 0);
        if ( *(_QWORD *)(a1 + 8) )
        {
          ExfUnblockPushLock(a1 + 8, 0LL);
        }
      }
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, 2, 1) == 4 )
    {
      if ( v3 )
      {
        v13 = 0LL;
        while ( 1 )
        {
          NextElement = CmListGetNextElement((_QWORD **)(v3 + 16), &v13, 0);
          if ( !NextElement )
          {
            break;
          }
          CmpCleanupLightWeightUoWData((__int64)NextElement, v10, (__int64)&v12);
        }
      }
      _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 4);
      _InterlockedOr(v11, 0);
      if ( *(_QWORD *)(a1 + 8) )
      {
        ExfUnblockPushLock(a1 + 8, 0LL);
      }
      v5 = -1072103421;
    }
    else
    {
      CmpCommitPreparedLightWeightTransaction(v3, (__int64)&v12);
      if ( v4 )
      {
        if ( v3 )
        {
          v13 = 0LL;
          while ( 1 )
          {
            v6 = CmListGetNextElement((_QWORD **)(v3 + 16), &v13, 0);
            if ( !v6 )
            {
              break;
            }
            CmpCleanupLightWeightUoWData((__int64)v6, v7, (__int64)&v12);
          }
        }
        CmpDrainDelayDerefContext(&v12, 0);
        CmpUnlockRegistry();
        v4 = 0;
        if ( !*(_BYTE *)(a1 + 24) )
        {
          CmpCleanupLightWeightTransaction((_QWORD *)v3, 4);
        }
      }
      v5 = 0;
    }
    if ( v4 )
    {
      CmpDrainDelayDerefContext(&v12, 0);
      CmpUnlockRegistry();
    }
  }
  return (unsigned int)v5;
}
