/*
 * XREFs of ?get_State@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801E97F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall CSimpleUICommand::get_State(
        CSimpleUICommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4))(__int64, struct IShellItemArray *, __int64, int *)
{
  __int64 (__fastcall *result)(__int64, struct IShellItemArray *, __int64, int *); // rax
  __int64 v6; // rcx

  result = *(__int64 (__fastcall **)(__int64, struct IShellItemArray *, __int64, int *))(*((_QWORD *)this + 1) + 16LL);
  if ( result )
  {
    v6 = *((_QWORD *)this + 2);
    if ( !v6 )
      v6 = *((_QWORD *)this - 1);
    return (__int64 (__fastcall *)(__int64, struct IShellItemArray *, __int64, int *))result(v6, a2, a3, a4);
  }
  else
  {
    *a4 = 0;
  }
  return result;
}
