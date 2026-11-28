/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_::_scalar_deleting_destructor_ @ 0x1802C7C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_::_CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_ @ 0x1802C7938 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____::_CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
