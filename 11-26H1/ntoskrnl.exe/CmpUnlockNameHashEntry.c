/*
 * XREFs of CmpUnlockNameHashEntry
 * Callers:
 *     CmpGetNameControlBlock
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockNameHashEntry(unsigned int a1)
{
  struct _LIST_ENTRY *v1; // rbx
  signed __int64 Flink; // rax
  signed __int64 v3; // rdx
  struct _LIST_ENTRY *v4; // rtt

  v1 = (struct _LIST_ENTRY *)((char *)CmpNameCacheTable
                            + 16
                            * (((unsigned __int16)(-30045 * (a1 ^ (a1 >> 9))) ^ (unsigned __int16)((101027
                                                                                                  * (a1 ^ (a1 >> 9))) >> 9)) & 0x7FF));
  _m_prefetchw(v1);
  Flink = (signed __int64)v1->Flink;
  v3 = (signed __int64)&v1->Flink[-1];
  if ( (unsigned __int64)v1->Flink >> 4 <= 1 )
  {
    v3 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v4 = v1->Flink,
        v4 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v1, v3, Flink)) )
  {
    ExfReleasePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
}
