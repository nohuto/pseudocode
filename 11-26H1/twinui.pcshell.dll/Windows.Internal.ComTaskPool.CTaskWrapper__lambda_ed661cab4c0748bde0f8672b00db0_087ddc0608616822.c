/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
