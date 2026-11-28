/*
 * XREFs of ?Commit@CDecodeStream@@UEAAJK@Z @ 0x180455870
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1801029C8 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::Commit(CDecodeStream *this, unsigned int a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1), a2);
  return result;
}
