/*
 * XREFs of ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 *     ?Initialize@CContentResource@@IEAAJPEAUPresentationSurfaceInfo@@@Z
 *     ?Pair@CCompositionSurface@@QEAAJPEAUIPairedSurfaceObject@@@Z
 *     ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?UnBind@CCompositionSurface@@QEAAJ_N@Z
 *     NtBindCompositionSurface
 * Callees:
 *     <none>
 */

struct CCompositionBuffer *__fastcall CCompositionSurface::GetActiveBuffer(CCompositionSurface *this)
{
  struct CCompositionBuffer *result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( *((_DWORD *)this + 30) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( *(_BYTE *)(v2 + 16) )
    {
      return (struct CCompositionBuffer *)(v2 - 24);
    }
  }
  return result;
}
