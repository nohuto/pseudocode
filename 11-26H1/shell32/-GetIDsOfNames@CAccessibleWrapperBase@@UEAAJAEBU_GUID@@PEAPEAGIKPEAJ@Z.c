/*
 * XREFs of ?GetIDsOfNames@CAccessibleWrapperBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18053D0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::GetIDsOfNames(
        CAccessibleWrapperBase *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, unsigned __int16 **))(**((_QWORD **)this + 4) + 40LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
