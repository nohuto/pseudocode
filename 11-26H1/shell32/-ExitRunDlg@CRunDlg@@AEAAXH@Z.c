/*
 * XREFs of ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x180310CB8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CRunDlg::ExitRunDlg(HWND *this, int a2)
{
  INT_PTR v3; // rsi
  HWND DlgItem; // rdi
  tagCOMBOBOXINFO pcbi; // [rsp+20h] [rbp-58h] BYREF

  v3 = a2;
  if ( ((_DWORD)this[8] & 1) == 0 )
  {
    if ( *((_DWORD *)this + 15) >= -((_DWORD)this[8] & 1) )
    {
      RevokeDragDrop(this[2]);
      if ( *((int *)this + 15) >= 0 )
        OleUninitialize();
    }
    *((_DWORD *)this + 16) |= 1u;
  }
  if ( ((_BYTE)this[7] & 0x20) == 0 )
  {
    g_bCheckRunInSep = 0;
    SetEvent(g_hCheckNow);
  }
  DlgItem = GetDlgItem(this[2], 12298);
  if ( DlgItem )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(DlgItem, &pcbi) )
    {
      if ( pcbi.hwndItem )
        SetInputScope(pcbi.hwndItem, IS_DEFAULT);
    }
  }
  EndDialog(this[2], v3);
}
