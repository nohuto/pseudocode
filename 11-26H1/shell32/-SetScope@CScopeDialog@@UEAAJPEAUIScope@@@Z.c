/*
 * XREFs of ?SetScope@CScopeDialog@@UEAAJPEAUIScope@@@Z @ 0x180450550
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::SetScope(CScopeDialog *this, struct IScope *a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)this + 152;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  result = 0LL;
  if ( a2 )
    return (*(__int64 (__fastcall **)(struct IScope *, GUID *, char *))(*(_QWORD *)a2 + 80LL))(
             a2,
             &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
             v2);
  return result;
}
