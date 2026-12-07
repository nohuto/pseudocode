/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59d6e5ce228b02b3f77a9abcace3f31___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59d6e5ce228b02b3f77a9abcace3f31___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
