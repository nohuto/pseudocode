/*
 * XREFs of ?ndisBindInitialize@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0KPushLock@@QEAA@XZ
 *     ?ndisBindBuilderCleanup@@YAXXZ
 *     ?ndisBindBuilderInitialize@@YAJXZ
 */

__int64 ndisBindInitialize(void)
{
  __int64 result; // rax
  KPushLock *PoolWithTag; // rax
  KPushLock *v2; // rcx
  KPushLock *v3; // rdx
  unsigned __int64 *v4; // rdx

  result = ndisBindBuilderInitialize();
  if ( !(_DWORD)result )
  {
    PoolWithTag = (KPushLock *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 'gbDN');
    if ( PoolWithTag )
    {
      PoolWithTag->m_Lock.Value = 0LL;
      PoolWithTag[1].m_Lock.Value = 0LL;
      PoolWithTag[2].m_Lock.Value = 0LL;
      KPushLock::KPushLock(PoolWithTag);
      KPushLock::KPushLock(v2 + 1);
      KPushLock::KPushLock(v3 + 2);
      v4[3] = 0LL;
      result = 0LL;
      v4[4] = 0LL;
      v4[5] = 0LL;
      v4[6] = 0LL;
      qword_140125758 = v4;
    }
    else
    {
      qword_140125758 = 0LL;
      ndisBindBuilderCleanup();
      return 3221225626LL;
    }
  }
  return result;
}
