/*
 * XREFs of ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 *     _PostMessage
 *     HMValidateHandleNoSecure
 */

void __fastcall TooltipDismiss::DismissTooltips(TooltipDismiss *this, int a2, __int64 a3)
{
  int v3; // edx
  TooltipDismiss *v4; // rcx
  _QWORD *i; // rbx
  __int64 v6; // r8
  struct tagWND *v7; // rax

  for ( i = *(_QWORD **)(W32GetUserSessionState((_DWORD)this, a2, a3) + 72464); i; i = (_QWORD *)i[1] )
  {
    v7 = (struct tagWND *)HMValidateHandleNoSecure(*i, 1);
    if ( v7 )
    {
      PostMessage(v7, 0x345u, 0LL, 0LL);
    }
  }
  TooltipDismiss::ClearTooltipRegisteredList(v4, v3, v6);
}
