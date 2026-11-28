/*
 * XREFs of ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238810
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x18023A95C (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 */

__int64 __fastcall CPlayAll::GetState(CPlayAll *this, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  return _CanPlay(*((_QWORD *)this - 1), a2, a3, a4, 14);
}
