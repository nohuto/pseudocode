/*
 * XREFs of ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CMVPToken::Advise(CMVPToken *this, struct IAdviseSink *a2, unsigned int *a3)
{
  HRESULT result; // eax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IAdviseSink *, unsigned int *))(**((_QWORD **)this + 12) + 24LL))(
             *((_QWORD *)this + 12),
             a2,
             a3);
  }
  return result;
}
