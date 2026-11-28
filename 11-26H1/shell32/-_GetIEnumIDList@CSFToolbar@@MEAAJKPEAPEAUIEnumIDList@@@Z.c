/*
 * XREFs of ?_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180573D60
 * Callers:
 *     ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18056BD00 (-_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_GetIEnumIDList(CSFToolbar *this, int a2, struct IEnumIDList **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27) + 32LL))(
           *((_QWORD *)this + 27),
           0LL,
           a2 | 0x1000u,
           a3);
}
