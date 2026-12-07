/*
 * XREFs of ?RemoveAllRoots@CScopeDialog@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScopeDialog::RemoveAllRoots(CScopeDialog *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  }
  else
  {
    return 2147549183LL;
  }
}
