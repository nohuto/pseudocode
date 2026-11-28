/*
 * XREFs of ?Unadvise@CScopeDialog@@UEAAJXZ @ 0x1804506D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::Unadvise(CScopeDialog *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return 0LL;
}
