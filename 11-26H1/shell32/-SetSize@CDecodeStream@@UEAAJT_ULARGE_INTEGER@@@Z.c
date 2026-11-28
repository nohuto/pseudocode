/*
 * XREFs of ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x180456610
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1801029C8 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::SetSize(CDecodeStream *this, union _ULARGE_INTEGER a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             a2);
  return result;
}
