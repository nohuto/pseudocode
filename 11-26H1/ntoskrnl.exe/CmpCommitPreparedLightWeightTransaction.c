/*
 * XREFs of CmpCommitPreparedLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpProcessLightWeightUOW
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

void __fastcall CmpCommitPreparedLightWeightTransaction(__int64 a1, __int64 a2)
{
  int v2; // edi
  char *NextElement; // rax
  _QWORD *v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD **v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]

  if ( a1 )
  {
    v2 = 0;
    if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
    {
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)byte_140059663, 0LL, 0LL, 2u, v8);
    }
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LOCK_TRANSACTION_LIST();
    *(_DWORD *)(a1 + 48) |= 4u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v6 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v6, 0);
      if ( !NextElement )
      {
        break;
      }
      CmpProcessLightWeightUOW((__int64)NextElement, &v7, 1, a2);
      ++v2;
    }
    if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
    {
      LODWORD(v6) = v2;
      v9 = &v6;
      v10 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)&dword_1400596CC,
        0LL,
        0LL,
        3u,
        v8);
    }
  }
}
