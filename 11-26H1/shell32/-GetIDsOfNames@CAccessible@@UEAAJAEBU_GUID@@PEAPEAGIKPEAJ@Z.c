/*
 * XREFs of ?GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180561A20
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180562510 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::GetIDsOfNames(
        CAccessible *this,
        struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v8; // rcx

  v8 = *((_QWORD *)this + 5);
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64, struct _GUID *, unsigned __int16 **, _QWORD, unsigned int, int *))(*(_QWORD *)v8 + 40LL))(
             v8,
             a2,
             a3,
             a4,
             a5,
             a6);
  if ( !_(&GUID_NULL, a2) )
    return 2147614721LL;
  if ( (unsigned int)CAccessible::_LoadTypeLib(this) )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, int *))(**((_QWORD **)this + 4) + 80LL))(
             *((_QWORD *)this + 4),
             a3,
             a4,
             a6);
  return 2147500037LL;
}
