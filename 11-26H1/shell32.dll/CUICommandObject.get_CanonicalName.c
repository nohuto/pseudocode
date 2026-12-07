/*
 * XREFs of ?get_CanonicalName@CUICommandObject@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::get_CanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 2) + 80LL))((char *)this - 16, a2);
}
