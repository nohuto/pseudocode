/*
 * XREFs of ?InsertRoot@CScopeDialog@@UEAAJPEAUIShellItem@@KKPEAUIShellItemFilter@@@Z @ 0x18044F4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::InsertRoot(CScopeDialog *this, struct IShellItem *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v2 + 48LL))(v2, a2);
  else
    return 2147549183LL;
}
