/*
 * XREFs of ?DiscardPreviousFrames@CCompositionFrameCollection@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrameCollection::DiscardPreviousFrames(
        CCompositionFrameCollection *this,
        unsigned __int64 a2)
{
  unsigned __int64 *v2; // rsi
  CCompositionFrameCollection *i; // rbx
  __int64 v6; // rax
  CCompositionFrameCollection *v7; // r14

  v2 = (unsigned __int64 *)((char *)this + 32);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 1;
  for ( i = (CCompositionFrameCollection *)*((_QWORD *)this + 3);
        i != (CCompositionFrameCollection *)((char *)this + 16)
     && (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)i - 2) + 72LL))((__int64)i - 16) < a2;
        i = v7 )
  {
    v6 = *(_QWORD *)i;
    if ( *(CCompositionFrameCollection **)(*(_QWORD *)i + 8LL) != i
      || (v7 = (CCompositionFrameCollection *)*((_QWORD *)i + 1), *(CCompositionFrameCollection **)v7 != i) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)i - 2) + 8LL))((__int64)i - 16);
  }
  if ( *((_BYTE *)this + 40) )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
}
