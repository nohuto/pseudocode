/*
 * XREFs of ?NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ @ 0x18043AD48
 * Callers:
 *     ?OnNavigateToUNCPath@CPickerController@@UEAAJXZ @ 0x180416540 (-OnNavigateToUNCPath@CPickerController@@UEAAJXZ.c)
 *     ?OnSelectAll@CPickerController@@UEAAJXZ @ 0x180417520 (-OnSelectAll@CPickerController@@UEAAJXZ.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerBrowser::NotifyNavigationStarted(ExplorerBrowser *this)
{
  _DWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+30h] [rbp-28h]
  void (__fastcall *v3)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-20h]
  ExplorerBrowser *v4; // [rsp+40h] [rbp-18h]

  if ( *((_QWORD *)this + 26) )
  {
    if ( !*((_QWORD *)this + 27) )
    {
      v1[1] = 0;
      v1[3] = 0;
      *(float *)&v1[2] = FLOAT_0_5;
      v1[0] = 40;
      v4 = this;
      v2 = 1LL;
      v3 = ExplorerBrowser::s_TimerCallback;
      *((_QWORD *)this + 27) = CreateAction(v1);
    }
  }
}
