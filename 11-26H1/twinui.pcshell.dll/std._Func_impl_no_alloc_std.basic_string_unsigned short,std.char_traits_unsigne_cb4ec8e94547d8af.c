/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@P6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZV12@$$V@std@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Func_impl_no_alloc<std::wstring (*)(void),std::wstring,>::_Delete_this(void *a1, char a2)
{
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  }
}
