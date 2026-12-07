/*
 * XREFs of CmpPrepareLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpCleanupLightWeightPrepare
 *     CmpProcessLightWeightUOW
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpPrepareLightWeightTransaction(__int64 a1, __int64 a2)
{
  char *NextElement; // rax
  int v5; // r8d
  __int64 v6; // rdx
  int v7; // edi
  _QWORD *v9; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)byte_14005969B, 0LL, 0LL, 2u, v10);
  }
  if ( a1 )
  {
    LOCK_TRANSACTION_LIST();
    *(_DWORD *)(a1 + 48) |= 1u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v9 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v9, 0);
      if ( !NextElement )
      {
        break;
      }
      v7 = CmpProcessLightWeightUOW((__int64)NextElement, 0LL, v5, a2);
      if ( v7 < 0 )
      {
        CmpCleanupLightWeightPrepare(a1, v6, a2);
        goto LABEL_8;
      }
    }
  }
  v7 = 0;
LABEL_8:
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)word_140059632, 0LL, 0LL, 2u, v10);
  }
  return (unsigned int)v7;
}
