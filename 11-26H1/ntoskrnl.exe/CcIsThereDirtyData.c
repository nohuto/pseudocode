/*
 * XREFs of CcIsThereDirtyData
 * Callers:
 *     <none>
 * Callees:
 *     CcDereferencePartition
 *     CcIsThereDirtyDataHelper
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PsGetNextPartitionUnsafe
 */

BOOLEAN __stdcall CcIsThereDirtyData(PVPB Vpb)
{
  __int64 v1; // rbp
  char v2; // di
  _QWORD *i; // rcx
  _UNKNOWN **NextPartitionUnsafe; // rsi
  KIRQL v5; // al
  _QWORD *v6; // rdx
  KIRQL v7; // r8
  char IsThereDirtyDataHelper; // bl
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0LL;
  v2 = 0;
  v12 = (unsigned __int64)Vpb;
  for ( i = 0LL; ; i = NextPartitionUnsafe )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(i);
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    v5 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    v6 = NextPartitionUnsafe[1];
    v7 = v5;
    if ( v6 )
    {
      v1 = (__int64)NextPartitionUnsafe[1];
      if ( *((_BYTE *)v6 + 1294) >= 2u )
      {
        _m_prefetchw(v6 + 162);
        v10 = v6[162];
        while ( (unsigned __int64)(v10 + 1) > 1 )
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange64(v6 + 162, v10 + 1, v10);
          if ( v11 == v10 )
          {
            goto LABEL_6;
          }
        }
        if ( v10 )
        {
          __fastfail(0xEu);
        }
        v2 = 0;
      }
      else
      {
        if ( _InterlockedIncrement64(v6 + 162) <= 1 )
        {
          __fastfail(0xEu);
        }
LABEL_6:
        v2 = 1;
      }
    }
    KeReleaseSpinLock(&CcGlobalPartitionLock, v7);
    if ( v2 )
    {
      IsThereDirtyDataHelper = CcIsThereDirtyDataHelper(v1, 0LL, (__int64)&v12);
      CcDereferencePartition(v1);
      v2 = 0;
      if ( !IsThereDirtyDataHelper )
      {
        ObfDereferenceObjectWithTag(NextPartitionUnsafe, 'nEsP');
        return BYTE8(v12);
      }
    }
  }
  return BYTE8(v12);
}
