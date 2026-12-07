/*
 * XREFs of ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callers:
 *     ?IssueFlipManagerSignal@CTokenManager@@UEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

__int64 __fastcall CAdapterCollection::IssueFlipManagerSignal(
        CAdapterCollection *this,
        struct FlipManagerObject *a2,
        const struct _LUID *a3,
        int *a4,
        PRKEVENT Event,
        unsigned __int64 a6)
{
  CPushLockCriticalSection *v6; // r13
  char v8; // bp
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // r12
  char *i; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ebx

  v6 = (CAdapterCollection *)((char *)this + 40);
  v8 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v13 = (char *)this + 24;
  *((_BYTE *)this + 48) = 1;
  for ( i = (char *)*((_QWORD *)this + 3); ; i = *(char **)i )
  {
    if ( i == v13 )
    {
      v18 = DxgkImmediateSignalSynchronizationObjectByReference((__int64)a4, a6);
      goto LABEL_17;
    }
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
          break;
        }
      }
    }
  }
  v18 = CAdapter::IssueFlipManagerSignal(
          (CAdapter *)((unsigned __int64)(i - 8) & -(__int64)(i != 0LL)),
          a2,
          a4,
          Event,
          a6);
  if ( v18 >= 0 )
  {
    v8 = 1;
  }
LABEL_17:
  if ( Event )
  {
    if ( !v8 )
    {
      KeSetEvent(Event, 1, 0);
    }
    ObfDereferenceObject(Event);
  }
  CPushLockCriticalSection::Release(v6);
  return (unsigned int)v18;
}
