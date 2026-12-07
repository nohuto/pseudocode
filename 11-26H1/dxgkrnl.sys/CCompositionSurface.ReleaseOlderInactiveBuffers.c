/*
 * XREFs of ?ReleaseOlderInactiveBuffers@CCompositionSurface@@IEAA_NPEAVCCompositionBuffer@@@Z
 * Callers:
 *     ?NotifyTokenInFrame@CCompositionSurface@@IEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall CCompositionSurface::ReleaseOlderInactiveBuffers(
        CCompositionSurface *this,
        struct CCompositionBuffer *a2)
{
  CCompositionSurface *v2; // rbx
  CCompositionSurface *v3; // rbp
  char v4; // di
  CCompositionSurface *v6; // rax
  CCompositionSurface **v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx

  v2 = (CCompositionSurface *)*((_QWORD *)a2 + 3);
  v3 = (CCompositionSurface *)((char *)this + 104);
  v4 = 0;
  if ( v2 != (CCompositionSurface *)((char *)this + 104) )
  {
    v4 = 1;
    do
    {
      v6 = *(CCompositionSurface **)v2;
      if ( *(CCompositionSurface **)(*(_QWORD *)v2 + 8LL) != v2
        || (v7 = (CCompositionSurface **)*((_QWORD *)v2 + 1), *v7 != v2) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v8 = (void (__fastcall ***)(_QWORD, __int64))((char *)v2 - 24);
      *((_QWORD *)v6 + 1) = v7;
      v2 = v6;
      --*((_DWORD *)this + 30);
      if ( v8 )
      {
        (**v8)(v8, 1LL);
      }
    }
    while ( v2 != v3 );
  }
  return v4;
}
