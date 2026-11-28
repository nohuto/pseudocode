/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_scalar_deleting_destructor_ @ 0x18017BE80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___ @ 0x180178F24 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
