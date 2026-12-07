/*
 * XREFs of ?AddCompositionFrame@CCompositionFrameCollection@@UEAAXPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrameCollection::AddCompositionFrame(
        CCompositionFrameCollection *this,
        struct ICompositionFrame *a2)
{
  unsigned __int64 *v2; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // rcx

  v2 = (unsigned __int64 *)((char *)this + 32);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_BYTE *)this + 40) = 1;
  (**(void (__fastcall ***)(struct ICompositionFrame *))a2)(a2);
  v5 = (_QWORD *)((char *)this + 16);
  v6 = *((_QWORD *)this + 2);
  if ( *(CCompositionFrameCollection **)(v6 + 8) != (CCompositionFrameCollection *)((char *)this + 16) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)a2 + 3) = v5;
  *((_QWORD *)a2 + 2) = v6;
  *(_QWORD *)(v6 + 8) = (char *)a2 + 16;
  *v5 = (char *)a2 + 16;
  if ( *((_BYTE *)this + 40) )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
  }
}
