/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_scalar_deleting_destructor_ @ 0x180240960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___ @ 0x18023F354 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___::_CTaskWrapper__lambda_1fad3d85eb0805ee46143b16ff342b1e___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
