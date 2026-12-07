/*
 * XREFs of ?GetSize@CSwapChainRealization@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CSwapChainRealization::GetSize(CSwapChainRealization *this, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 120) + 88LL))(v2 + 120);
  }
  else
  {
    *a2 = 0LL;
  }
  return (struct D2D_SIZE_U)a2;
}
