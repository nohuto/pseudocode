/*
 * XREFs of ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802507D4
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180250090 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FE7C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250198 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802506DC (-_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250758 (-_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250C80 (-_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250DA8 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180250E74 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 */

void __fastcall CFolderCustomize::_InitDialog(LPCITEMIDLIST *this, HWND a2)
{
  HWND DlgItem; // rsi
  HWND v5; // rax
  HWND v6; // rdx
  CFolderCustomize *v7; // rcx
  CFolderCustomize *v8; // rcx

  DlgItem = GetDlgItem(a2, 14176);
  if ( DlgItem )
  {
    v5 = GetDlgItem(a2, 14176);
    CFolderCustomize::_FillTemplateComboBox(this, v5);
    EnableWindow(DlgItem, 1);
    if ( (unsigned int)CFolderCustomize::_ShouldEnableChangeOfThumbnail((CFolderCustomize *)this) )
      CFolderCustomize::_SetThumbnail((CFolderCustomize *)this, v6);
    else
      CFolderCustomize::_HideThumbnailSection(v7, a2);
    if ( this[7]
      || (SHGetUIObjectFromFullPIDL(this[3], 0LL, (__int64)&GUID_7e23d323_36d6_4eb2_a654_387832868ea3, this + 7), this[7]) )
    {
      CFolderCustomize::_CreateFolderIcon((CFolderCustomize *)this, a2);
    }
    else
    {
      CFolderCustomize::_HideIconSection(v8, a2);
    }
    CFolderCustomize::_SetRecurseBox((CFolderCustomize *)this, a2);
  }
}
