/*
 * XREFs of CmpRollbackLightWeightTransaction
 * Callers:
 *     CmpAbortRollbackPacket
 *     CmpCloseLightWeightTransaction
 *     CmpPerformUnloadKey
 *     CmpRollbackTransactionArray
 *     CmSetValueKey
 *     NtRollbackRegistryTransaction
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAbortLightWeightTransaction
 *     CmpInitializeThreadInfo
 *     ExBlockOnAddressPushLock
 */

__int64 __fastcall CmpRollbackLightWeightTransaction(__int64 a1)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v5);
  v2 = _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 0);
  if ( v2 == 1 )
  {
    LODWORD(v7) = _InterlockedCompareExchange((volatile signed __int32 *)a1, 4, 1);
    if ( (_DWORD)v7 != 1 )
    {
      v3 = -1072103421;
      goto LABEL_4;
    }
    v3 = 0;
    LODWORD(v7) = 4;
    ExBlockOnAddressPushLock((signed __int64 *)(a1 + 8), (_QWORD *)a1, &v7, 4LL, 0LL);
    goto LABEL_3;
  }
  v3 = 0;
  if ( !v2 )
  {
LABEL_3:
    CmpAbortLightWeightTransaction(a1);
    goto LABEL_4;
  }
  v3 = -1072103421;
  if ( v2 == 3 )
  {
    v3 = -1072103403;
  }
LABEL_4:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v5);
  return v3;
}
