/*
 * XREFs of ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callers:
 *     ?SignalSwapchainFence@CTokenManager@@UEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

__int64 __fastcall CAdapterCollection::SignalSwapchainFence(
        CAdapterCollection *this,
        void *a2,
        const struct _LUID *a3,
        int *a4,
        unsigned __int64 a5,
        bool a6)
{
  CPushLockCriticalSection *v6; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // r15
  char *i; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ebx

  v6 = (CAdapterCollection *)((char *)this + 40);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v13 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); i != v13; i = *(char **)i )
  {
    v15 = (__int64)(i + 36);
    if ( !i )
    {
      v15 = 44LL;
    }
    if ( *(_DWORD *)v15
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)), v11, v12) )
    {
      v16 = (__int64)(i + 16);
      if ( !i )
      {
        v16 = 24LL;
      }
      if ( a3->LowPart == *(_DWORD *)v16 )
      {
        v17 = (__int64)(i + 20);
        if ( !i )
        {
          v17 = 28LL;
        }
        if ( a3->HighPart == *(_DWORD *)v17 )
        {
          v18 = CAdapter::SignalSwapchainFenceByKey(
                  (UINT64 *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)),
                  a2,
                  a4,
                  a5,
                  a6);
          goto LABEL_16;
        }
      }
    }
  }
  v18 = DxgkImmediateSignalSynchronizationObjectByReference((__int64)a4, a5);
LABEL_16:
  v19 = v18;
  CPushLockCriticalSection::Release(v6);
  return v19;
}
