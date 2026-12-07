/*
 * XREFs of ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ
 * Callers:
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

struct CRecycleBinData *__fastcall CLocalRecycleBinPropDlg::_GetSelectedItem(HWND *this)
{
  __int64 v1; // rbx
  HWND DlgItem; // rdi
  int v3; // esi
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v7; // [rsp+48h] [rbp-50h]

  v1 = 0LL;
  DlgItem = GetDlgItem(this[1], 1006);
  v3 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v3 != -1 )
  {
    memset_0(v6, 0, 0x50uLL);
    LODWORD(lParam) = 4;
    HIDWORD(lParam) = v3;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)&lParam) )
    {
      return (struct CRecycleBinData *)v7;
    }
  }
  return (struct CRecycleBinData *)v1;
}
