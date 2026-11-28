/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_ @ 0x180015E30
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___ @ 0x18001609C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___--_CTask.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
