/*
 * XREFs of ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     ?IssueSwapchainFlipAwayWait@CTokenManager@@UEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

__int64 __fastcall CAdapterCollection::IssueSwapchainFlipAwayWait(
        CAdapterCollection *this,
        void *a2,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3,
        UINT64 a4)
{
  CPushLockCriticalSection *v4; // r14
  unsigned int v7; // ebp
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // r15
  char *i; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  v4 = (CAdapterCollection *)((char *)this + 40);
  v7 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v12 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v12; i = *(char **)i )
  {
    v14 = (__int64)(i + 36);
    if ( !i )
    {
      v14 = 44LL;
    }
    if ( *(_DWORD *)v14
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)), v10, v11) )
    {
      v15 = (__int64)(i + 16);
      if ( !i )
      {
        v15 = 24LL;
      }
      if ( *(_DWORD *)a3 == *(_DWORD *)v15 )
      {
        v16 = (__int64)(i + 20);
        if ( !i )
        {
          v16 = 28LL;
        }
        if ( *((_DWORD *)a3 + 1) == *(_DWORD *)v16 )
        {
          v7 = CAdapter::IssueWaitForFlipAwayByKey(
                 (CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)),
                 a2,
                 a3,
                 a4);
          break;
        }
      }
    }
  }
  CPushLockCriticalSection::Release(v4);
  return v7;
}
