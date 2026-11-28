/*
 * XREFs of ?_SelectAll@CSummaryPage@@AEAAXXZ @ 0x180434014
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180431A40 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CSummaryPage::_SelectAll(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v7; // [rsp+2Ch] [rbp-6Ch]
  int v8; // [rsp+30h] [rbp-68h]

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(&lParam, 0, 0x58uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        v8 = 61440;
        v7 = 0x2000;
        SendMessageW(v5, 0x102Bu, (unsigned int)v3++, (LPARAM)&lParam);
      }
      while ( v3 < v4 );
    }
  }
}
