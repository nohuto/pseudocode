/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_scalar_deleting_destructor_ @ 0x180053EE0
 * Callers:
 *     <none>
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180054128 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--_CSimpleR.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_scalar_deleting_destructor_(
        CRunnableTask *Block,
        char a2)
{
  shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
