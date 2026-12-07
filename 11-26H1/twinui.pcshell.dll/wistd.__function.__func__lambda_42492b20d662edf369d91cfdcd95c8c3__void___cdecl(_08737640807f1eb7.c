/*
 * XREFs of wistd::__function::__func__lambda_42492b20d662edf369d91cfdcd95c8c3__void___cdecl(bool_const_&)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_42492b20d662edf369d91cfdcd95c8c3__void___cdecl_bool_const____::__clone(
        __int64 a1,
        _QWORD *a2))(void *)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v3; // rcx

  result = &off_180787B18;
  *a2 = &off_180787B18;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
  {
    return (__int64 (__fastcall **)(void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return result;
}
