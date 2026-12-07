/*
 * XREFs of ?HasSwapChainContent@CSurfaceBrush@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::HasSwapChainContent(CSurfaceBrush *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 24) + 32LL))(
           *((_QWORD *)this + 24),
           this);
}
