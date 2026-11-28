/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_scalar_deleting_destructor_ @ 0x18033D530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___ @ 0x18033CD38 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x170);
  return a1;
}
