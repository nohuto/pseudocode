/*
 * XREFs of ?ConfirmIndependentFlipEntry@CCompositionSurface@@QEAAJ_KIII@Z
 * Callers:
 *     NtConfirmCompositionSurfaceIndependentFlipEntry
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::ConfirmIndependentFlipEntry(
        CCompositionSurface *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _QWORD **v5; // rcx
  _QWORD *i; // rax

  if ( *((_DWORD *)this + 30) )
  {
    v5 = (_QWORD **)((char *)this + 104);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(*(i - 3) + 216LL))(i - 3, a3, a4, a5);
      }
    }
  }
  return 3221226021LL;
}
