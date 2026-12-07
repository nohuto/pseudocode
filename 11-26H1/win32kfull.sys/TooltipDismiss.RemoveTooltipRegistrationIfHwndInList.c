/*
 * XREFs of ?RemoveTooltipRegistrationIfHwndInList@TooltipDismiss@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     NtUserRegisterForTooltipDismissNotification
 * Callees:
 *     <none>
 */

char __fastcall TooltipDismiss::RemoveTooltipRegistrationIfHwndInList(TooltipDismiss *this, HWND a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v5; // ecx
  __int64 v6; // r8
  TooltipDismiss **v7; // rdx
  TooltipDismiss **i; // rbx
  TooltipDismiss ***v9; // rdi

  UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3);
  v7 = 0LL;
  for ( i = *(TooltipDismiss ***)(UserSessionState + 72464); ; i = *v9 )
  {
    if ( !i )
    {
      return 0;
    }
    v9 = (TooltipDismiss ***)(i + 1);
    if ( this == *i )
    {
      break;
    }
    v7 = i;
  }
  if ( v7 )
  {
    v7[1] = (TooltipDismiss *)*v9;
  }
  else
  {
    *(_QWORD *)(W32GetUserSessionState(v5, 0, v6) + 72464) = *v9;
  }
  Win32FreePool(i);
  return 1;
}
