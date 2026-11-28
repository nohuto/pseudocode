/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_ @ 0x1800C1CF0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x180103C94 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___--_CTask.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
