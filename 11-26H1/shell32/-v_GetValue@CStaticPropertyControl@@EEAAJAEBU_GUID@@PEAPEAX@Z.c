/*
 * XREFs of ?v_GetValue@CStaticPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::v_GetValue(CStaticPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 41);
  if ( v4 )
    return (**v4)(v4, a2);
  return result;
}
