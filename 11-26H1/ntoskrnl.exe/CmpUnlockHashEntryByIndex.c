/*
 * XREFs of CmpUnlockHashEntryByIndex
 * Callers:
 *     CmpDoParseKey
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     CmpDereferenceHive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockHashEntryByIndex(char *P, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  struct _LIST_ENTRY *v5; // rbx
  signed __int64 Flink; // rax
  signed __int64 v7; // r8
  struct _LIST_ENTRY *v8; // rtt

  v2 = *((_QWORD *)P + 206);
  v4 = 3LL * a2;
  *(_QWORD *)(v2 + 8 * v4 + 8) = 0LL;
  v5 = (struct _LIST_ENTRY *)(v2 + 8 * v4);
  _m_prefetchw(v5);
  Flink = (signed __int64)v5->Flink;
  v7 = (signed __int64)&v5->Flink[-1];
  if ( (unsigned __int64)v5->Flink >> 4 <= 1 )
  {
    v7 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v8 = v5->Flink,
        v8 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v5, v7, Flink)) )
  {
    ExfReleasePushLock(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  CmpDereferenceHive(P);
}
