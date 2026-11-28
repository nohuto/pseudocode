/*
 * XREFs of ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CCDBurn::s_ConfirmDialogProc(HWND a1, int a2, __int16 a3)
{
  int v4; // edx
  int v5; // edx
  INT_PTR v7; // rdx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  v4 = a2 - 2;
  if ( !v4 )
  {
    ReplaceDlgIcon(a1, 12297, 0LL);
    return 1LL;
  }
  v5 = v4 - 270;
  if ( !v5 )
  {
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 10, &ppidl) >= 0 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      if ( SHGetFileInfoW(&ppidl->mkid.cb, 0, &psfi, 0x2B8u, 0x108u) )
        ReplaceDlgIcon(a1, 12297, (WPARAM)psfi.hIcon);
      ILFree(ppidl);
    }
    return 1LL;
  }
  if ( v5 != 1 )
    return 0LL;
  if ( a3 == 6 )
  {
    v7 = 6LL;
    goto LABEL_9;
  }
  if ( a3 == 7 )
  {
    v7 = 7LL;
LABEL_9:
    EndDialog(a1, v7);
  }
  return 1LL;
}
