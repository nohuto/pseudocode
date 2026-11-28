/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_scalar_deleting_destructor_ @ 0x18035ACF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___ @ 0x18035AC80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
