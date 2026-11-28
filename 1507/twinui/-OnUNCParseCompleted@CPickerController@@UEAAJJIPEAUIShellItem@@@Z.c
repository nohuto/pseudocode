/*
 * XREFs of ?OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z @ 0x1804179A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DisplayUNCError@CPickerController@@AEAAJJ@Z @ 0x18041B0BC (-_DisplayUNCError@CPickerController@@AEAAJJ@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0 (-NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::OnUNCParseCompleted(CPickerController *this, int a2, int a3, IUnknown *a4)
{
  int v4; // eax
  __int64 v6; // rsi
  ExplorerBrowser *v7; // rcx

  v4 = a2;
  if ( *((_DWORD *)this + 267) == a3 )
  {
    if ( *((_DWORD *)this + 266) == 1 )
    {
      if ( a2 < 0 )
        goto LABEL_7;
      if ( a4 )
      {
        *((_BYTE *)this + 945) = 1;
        v4 = CPickerController::_NavigateTo((CPickerController *)((char *)this - 184), a4);
      }
      if ( v4 < 0 )
      {
LABEL_7:
        *((_BYTE *)this + 945) = 0;
        if ( v4 != -2147023673 )
        {
          CPickerController::_DisplayUNCError((CPickerController *)((char *)this - 184), v4);
          v6 = *((_QWORD *)this + 74);
          if ( v6 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 48LL))(*((_QWORD *)this + 74));
        }
        v7 = (ExplorerBrowser *)*((_QWORD *)this + 68);
        if ( v7 )
          ExplorerBrowser::NotifyNavigationCompleted(v7);
      }
    }
    *((_DWORD *)this + 266) = 0;
  }
  return 0LL;
}
