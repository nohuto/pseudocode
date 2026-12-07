/*
 * XREFs of wistd::__function::__func__lambda_efdceeeb659c254dcfd8d1b2e3d3026e__void___cdecl(unsigned_char_const_(&)[32])_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_efdceeeb659c254dcfd8d1b2e3d3026e__void___cdecl_unsigned_char_const_____32___::__clone(
        __int64 a1,
        _QWORD *a2))(void *)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v3; // rcx

  result = &off_180787B40;
  *a2 = &off_180787B40;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
  {
    return (__int64 (__fastcall **)(void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return result;
}
