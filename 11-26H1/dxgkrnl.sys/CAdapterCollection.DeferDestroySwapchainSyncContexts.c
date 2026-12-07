/*
 * XREFs of ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

void __fastcall CAdapterCollection::DeferDestroySwapchainSyncContexts(CAdapterCollection *this)
{
  CPushLockCriticalSection *v1; // rdi
  char *v3; // rsi
  char *i; // rbx
  __int64 v5; // rbp
  struct CAdapter::SwapchainSyncContext *v6; // rax
  __int64 v7; // r8
  PVOID RestartKey; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CAdapterCollection *)((char *)this + 40);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v3 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v3; i = *(char **)i )
  {
    v5 = (__int64)(i + 112);
    if ( !i )
    {
      v5 = 120LL;
    }
LABEL_8:
    RestartKey = 0LL;
    while ( 1 )
    {
      v6 = (struct CAdapter::SwapchainSyncContext *)RtlEnumerateGenericTableWithoutSplaying(
                                                      (PRTL_GENERIC_TABLE)v5,
                                                      &RestartKey);
      if ( !v6 )
      {
        break;
      }
      if ( *((_BYTE *)v6 + 24) )
      {
        CAdapter::FreeSwapchainSyncContext((CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)), v6, v7);
        goto LABEL_8;
      }
    }
  }
  CPushLockCriticalSection::Release(v1);
}
