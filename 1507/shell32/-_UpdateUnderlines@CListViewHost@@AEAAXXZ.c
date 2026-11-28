/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18012F578
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18003F268 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x180145F50 (-_GetUnderlineStyles@@YAKXZ.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v2; // rbx
  __int64 UnderlineStyles; // rdi

  if ( (*((_DWORD *)this + 89) & 0x2000000) == 0 )
  {
    v2 = **((_QWORD **)this + 38);
    UnderlineStyles = _GetUnderlineStyles();
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v2 + 648))(
      *((_QWORD *)this + 38),
      6144LL,
      UnderlineStyles,
      0LL);
  }
}
