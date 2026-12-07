/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
