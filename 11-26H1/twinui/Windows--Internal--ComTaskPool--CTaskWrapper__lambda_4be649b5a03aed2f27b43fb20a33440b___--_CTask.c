/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___ @ 0x18035FB1C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_scalar_deleting_destructor_ @ 0x180360090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___--_scala.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
