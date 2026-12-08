/*
 * XREFs of CmpGetNextHive
 * Callers:
 *     CmLoadAppKey
 *     CmpBlockHiveWrites
 *     CmpDoFlushAll
 *     CmpUnblockHiveWrites
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpDereferenceHive
 *     CmpLockHiveListShared
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 *__fastcall CmpGetNextHive(char *P)
{
  __int64 *v1; // rdi
  __int64 **v3; // rsi
  __int64 *i; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  ULONG_PTR v7; // rdx
  signed __int64 v8; // r8

  v1 = 0LL;
  v3 = (__int64 **)&CmpHiveListHead;
  if ( P )
  {
    v3 = (__int64 **)(P + 1608);
  }
  CmpLockHiveListShared();
  for ( i = *v3; i != &CmpHiveListHead; v1 = 0LL )
  {
    v1 = i - 201;
    _m_prefetchw(i + 329);
    v5 = *((_DWORD *)i + 658);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)i + 658, v5 + 1, v5);
      if ( v6 == v5 )
      {
        goto LABEL_7;
      }
    }
    i = (__int64 *)*i;
  }
LABEL_7:
  _m_prefetchw(&CmpHiveListHeadLock);
  v7 = CmpHiveListHeadLock;
  v8 = CmpHiveListHeadLock - 16;
  if ( CmpHiveListHeadLock >> 4 <= 1 )
  {
    v8 = 0LL;
  }
  if ( (CmpHiveListHeadLock & 2) != 0
    || v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, v8, CmpHiveListHeadLock) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpHiveListHeadLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
  if ( P )
  {
    CmpDereferenceHive(P);
  }
  return v1;
}
