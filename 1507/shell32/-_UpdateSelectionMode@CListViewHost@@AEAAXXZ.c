/*
 * XREFs of ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18012F768
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18003F268 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18012E13C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_UpdateSelectionMode(CListViewHost *this)
{
  int v1; // ebx
  unsigned int v3; // esi
  int v4; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)this + 89) & 0x8000) != 0 )
  {
    v3 = 72;
  }
  else
  {
    SHGetSetSettings(&v5, 0x80u, 0);
    if ( (*(_BYTE *)&v5 & 0x20) == 0 )
      v1 = 72;
    v3 = v1;
  }
  v4 = *((_DWORD *)this + 89);
  if ( (v4 & 0x4040000) != 0 )
  {
    v3 |= 0x100004u;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    v3 = v3 & 0xF7FFFFF3 | 0x8000004;
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
    *((_QWORD *)this + 38),
    135266508LL,
    v3,
    0LL);
}
