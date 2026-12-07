/*
 * XREFs of ?DiscardAllCompositionFrames@CCompositionFrameCollection@@UEAAXXZ
 * Callers:
 *     ??_GCCompositionFrameCollection@@IEAAPEAXI@Z
 * Callees:
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrameCollection::DiscardAllCompositionFrames(CCompositionFrameCollection *this)
{
  char *v2; // rsi
  __int64 v3; // rax
  char **v4; // rcx
  __int64 v5; // rbx
  char **v6; // rdx

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 1;
  v2 = (char *)this + 16;
  v3 = *((_QWORD *)this + 3);
  if ( *(CCompositionFrameCollection **)v3 != (CCompositionFrameCollection *)((char *)this + 16)
    || (v4 = *(char ***)(v3 + 8), *v4 != (char *)v3) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *((_QWORD *)this + 3) = v4;
  *v4 = v2;
  while ( (char *)v3 != v2 )
  {
    v5 = v3 - 16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 - 16) + 32LL))(v3 - 16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = *((_QWORD *)this + 3);
    if ( *(char **)v3 != v2 )
    {
      goto LABEL_9;
    }
    v6 = *(char ***)(v3 + 8);
    if ( *v6 != (char *)v3 )
    {
      goto LABEL_9;
    }
    *((_QWORD *)this + 3) = v6;
    *v6 = v2;
  }
  CPushLockCriticalSection::Release((CCompositionFrameCollection *)((char *)this + 32));
}
