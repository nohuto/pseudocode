/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::_scalar_deleting_destructor_ @ 0x180360050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::_CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___ @ 0x18035FAF4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::_CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
