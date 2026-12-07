/*
 * XREFs of ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 * Callers:
 *     ?DestroySwapchainSyncContext@CTokenManager@@UEAAXAEBU_LUID@@PEAX@Z
 * Callees:
 *     ?DestroySyncContextByKey@CAdapter@@QEAAXPEAXPEA_N@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

void __fastcall CAdapterCollection::DestroySwapchainSyncContext(
        CAdapterCollection *this,
        const struct _LUID *a2,
        void *a3,
        bool *a4)
{
  CPushLockCriticalSection *v4; // rdi
  _QWORD **v9; // rbx
  _QWORD *i; // r9
  __int64 v11; // rax
  __int64 v12; // rax

  v4 = (CAdapterCollection *)((char *)this + 40);
  *a4 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)this + 48) = 1;
  v9 = (_QWORD **)((char *)this + 24);
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = (__int64)(i + 2);
    if ( !i )
    {
      v11 = 24LL;
    }
    if ( a2->LowPart == *(_DWORD *)v11 )
    {
      v12 = (__int64)i + 20;
      if ( !i )
      {
        v12 = 28LL;
      }
      if ( a2->HighPart == *(_DWORD *)v12 )
      {
        CAdapter::DestroySyncContextByKey((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), a3, a4);
        break;
      }
    }
  }
  CPushLockCriticalSection::Release(v4);
}
