/*
 * XREFs of ?Reset@CPublishedItemEnumerator@@UEAAJXZ @ 0x180471D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x180472430 (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Reset(CPublishedItemEnumerator *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 9) = 0;
  result = CPublishedItemEnumerator::_EnsureDescription(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
  return result;
}
