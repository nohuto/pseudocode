/*
 * XREFs of ?NotifyTokenInFrame@CCompositionSurface@@IEAAJAEBVCToken@@PEA_N_K@Z
 * Callers:
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?ReleaseOlderInactiveBuffers@CCompositionSurface@@IEAA_NPEAVCCompositionBuffer@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::NotifyTokenInFrame(
        CCompositionSurface *this,
        const struct CToken *a2,
        bool *a3)
{
  _QWORD **v5; // rcx
  _QWORD *i; // rax
  struct CCompositionBuffer *v7; // r14
  int v8; // ebx

  *a3 = 0;
  if ( *((_DWORD *)this + 30) )
  {
    v5 = (_QWORD **)((char *)this + 104);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (struct CCompositionBuffer *)(i - 3);
      if ( *(i - 1) == *((_QWORD *)a2 + 7) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD *, const struct CToken *, bool *))(*(_QWORD *)v7 + 136LL))(i - 3, a2, a3);
        if ( v8 >= 0 && *a3 )
        {
          CCompositionSurface::ReleaseOlderInactiveBuffers(this, v7);
        }
        return (unsigned int)v8;
      }
    }
  }
  return (unsigned int)-1073741275;
}
