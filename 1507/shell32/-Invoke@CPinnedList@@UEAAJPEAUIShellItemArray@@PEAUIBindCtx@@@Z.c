/*
 * XREFs of ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180461CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1804646A4 (-_TogglePinned@CPinnedList@@IEAAJXZ.c)
 */

int __fastcall CPinnedList::Invoke(CPinnedList *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int result; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(CPinnedList *, struct IShellItemArray *, __int64, _BYTE *))(*(_QWORD *)this + 56LL))(
             this,
             a2,
             1LL,
             v5);
  if ( result >= 0 )
    return CPinnedList::_TogglePinned((CPinnedList *)((char *)this - 24));
  return result;
}
