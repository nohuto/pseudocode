/*
 * XREFs of CmpDereferenceNameControlBlockWithLock
 * Callers:
 *     CmpCloneToUnbackedKcb
 *     CmpCreateKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 *     CmRenameKey
 * Callees:
 *     CmpFreeTransientPoolWithTag
 *     CmpLockNameHashEntryExclusive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall CmpDereferenceNameControlBlockWithLock(_DWORD *a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // r14
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 *i; // rcx
  __int64 v7; // rax
  struct _LIST_ENTRY *v8; // rbx
  signed __int64 Flink; // rax
  signed __int64 v10; // rdx
  struct _LIST_ENTRY *v11; // rtt
  __int64 result; // rax

  v1 = a1[2];
  v2 = a1 + 2;
  CmpLockNameHashEntryExclusive(v1);
  v4 = *(_QWORD *)a1 - 1LL;
  v5 = v1 >> 9;
  *(_QWORD *)a1 = v4;
  if ( !v4 )
  {
    for ( i = (__int64 *)((char *)CmpNameCacheTable
                        + 16
                        * (((unsigned __int16)(-30045 * (v1 ^ v5)) ^ (unsigned __int16)((101027 * (v1 ^ v5)) >> 9)) & 0x7FF)
                        + 8); i; i = (__int64 *)(v7 + 8) )
    {
      v7 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v7 == v2 )
      {
        *i = *(_QWORD *)(v7 + 8);
        break;
      }
    }
    CmpFreeTransientPoolWithTag(a1, 0x624E4D43u);
  }
  v8 = (struct _LIST_ENTRY *)((char *)CmpNameCacheTable
                            + 16
                            * (((unsigned __int16)(-30045 * (v1 ^ v5)) ^ (unsigned __int16)((101027 * (v1 ^ v5)) >> 9)) & 0x7FF));
  _m_prefetchw(v8);
  Flink = (signed __int64)v8->Flink;
  v10 = (signed __int64)&v8->Flink[-1];
  if ( (unsigned __int64)v8->Flink >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v11 = v8->Flink,
        v11 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v8, v10, Flink)) )
  {
    ExfReleasePushLock(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  return result;
}
