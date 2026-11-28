/*
 * XREFs of ?GetIDsOfNames@CDelegateAccessibleImpl@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180545260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetIDsOfNames(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned __int16 **))(*(_QWORD *)v3 + 40LL))(
             v3,
             a2,
             a3);
  else
    return 2147549183LL;
}
