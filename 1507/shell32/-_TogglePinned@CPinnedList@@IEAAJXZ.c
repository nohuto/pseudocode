/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1804646A4
 * Callers:
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180461CC0 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180461D40 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPinnedList::_TogglePinned(CPinnedList *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  if ( *((_DWORD *)this + 18) )
  {
    v2 = *((_QWORD *)this + 10);
    v1 = 0LL;
  }
  else
  {
    v1 = *((_QWORD *)this + 10);
    v2 = 0LL;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this + 2) + 56LL))((char *)this + 16, v2, v1);
}
