/*
 * XREFs of ?Release@CSwapChainRealization@@UEAAKXZ
 * Callers:
 *     ?Release@CSwapChainRealization@@W7EAAKXZ
 *     ?Release@CSwapChainRealization@@WBA@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapChainRealization::Release(CSwapChainRealization *this)
{
  CMILRefCountImpl *v1; // rsi
  unsigned int v3; // ebx

  v1 = (CSwapChainRealization *)((char *)this + 24);
  v3 = CMILRefCountImpl::RemoveReference((CSwapChainRealization *)((char *)this + 24));
  if ( !v3 )
  {
    CMILRefCountImpl::AddReference(v1);
    (*(void (__fastcall **)(CSwapChainRealization *))(*(_QWORD *)this + 264LL))(this);
    v3 = CMILRefCountImpl::RemoveReference(v1);
    if ( !v3 )
    {
      CMILRefCountImpl::RemoveReference(v1);
      (*(void (__fastcall **)(CSwapChainRealization *, __int64))(*(_QWORD *)this + 256LL))(this, 1LL);
    }
  }
  return v3;
}
