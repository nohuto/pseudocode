/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_ @ 0x18017BC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___ @ 0x180178DBC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
