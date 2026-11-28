/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18003F268
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x18012EDD8 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18012F578 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18012F768 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  __int64 v7; // r14

  if ( a2 == 31 )
  {
LABEL_14:
    CListViewHost::_UpdateUnderlines(this);
    CListViewHost::_UpdateSelectionMode(this);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_6;
    }
    goto LABEL_14;
  }
LABEL_10:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = *((_QWORD *)this + 43);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 104LL))(*((_QWORD *)this + 43));
  }
LABEL_6:
  v6 = *((_DWORD *)this + 89);
  if ( (v6 & 0x20) != 0 && (a2 == 24 || a2 == 13) && (v6 & 4) != 0 )
    CListViewHost::_UpdateThumbnailSpacing(this);
}
