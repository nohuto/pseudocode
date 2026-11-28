/*
 * XREFs of ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x180439C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18043C510 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::EnumAdvise(CMVPToken *this, struct IEnumSTATDATA **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumSTATDATA **))(**((_QWORD **)this + 12) + 40LL))(
             *((_QWORD *)this + 12),
             a2);
  return result;
}
