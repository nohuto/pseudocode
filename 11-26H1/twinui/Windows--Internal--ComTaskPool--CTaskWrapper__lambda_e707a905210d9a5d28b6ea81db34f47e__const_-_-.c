/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_scalar_deleting_destructor_ @ 0x18006E490
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x18006E4C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f4_ea_18006E4C8.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
