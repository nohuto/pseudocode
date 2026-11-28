/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_ @ 0x18017BD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___ @ 0x180178E34 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
