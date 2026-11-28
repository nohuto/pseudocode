/*
 * XREFs of ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180150E00
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180150E60 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_UnregisterViewSettings(CListViewHost *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 46);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 312LL))(
      *((_QWORD *)this + 46),
      *((unsigned int *)this + 94));
    *((_DWORD *)this + 94) = 0;
  }
}
