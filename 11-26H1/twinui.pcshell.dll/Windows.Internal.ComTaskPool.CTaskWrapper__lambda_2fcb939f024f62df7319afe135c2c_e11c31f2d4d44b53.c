/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___::_CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___::_CTaskWrapper__lambda_2fcb939f024f62df7319afe135c2c7bb___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
