/*
 * XREFs of wistd::__function::__func__lambda_c6b146c808f2ad0427831e8db8fd2dc0__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_c6b146c808f2ad0427831e8db8fd2dc0__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2))(void *)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v3; // rcx

  result = &off_180787C08;
  *a2 = &off_180787C08;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
  {
    return (__int64 (__fastcall **)(void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return result;
}
