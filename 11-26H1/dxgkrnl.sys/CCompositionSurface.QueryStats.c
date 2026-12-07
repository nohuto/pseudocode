/*
 * XREFs of ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callers:
 *     ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     NtQueryCompositionSurfaceStatistics
 * Callees:
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?QueryStats@CCompositionBuffer@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CCompositionSurface::QueryStats(CCompositionSurface *this, struct CSM_BUFFER_STATISTICS *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CCompositionBuffer *ActiveBuffer; // rax

  v4 = -1073741823;
  memset(a2, 0, 0x50uLL);
  v5 = *((_QWORD *)this + 19);
  if ( v5 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct CSM_BUFFER_STATISTICS *))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  if ( !*((_QWORD *)this + 19) || v4 == -1073741637 )
  {
    ActiveBuffer = CCompositionSurface::GetActiveBuffer(this);
    if ( ActiveBuffer )
    {
      return (unsigned int)CCompositionBuffer::QueryStats(ActiveBuffer, a2);
    }
  }
  return v4;
}
