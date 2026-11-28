/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_scalar_deleting_destructor_ @ 0x180313D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___ @ 0x1802D9C10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
