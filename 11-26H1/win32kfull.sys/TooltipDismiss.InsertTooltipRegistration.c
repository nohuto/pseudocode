/*
 * XREFs of ?InsertTooltipRegistration@TooltipDismiss@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     NtUserRegisterForTooltipDismissNotification
 * Callees:
 *     <none>
 */

char __fastcall TooltipDismiss::InsertTooltipRegistration(TooltipDismiss *this, HWND a2, __int64 a3)
{
  __int64 i; // rdx
  _QWORD *v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8

  for ( i = *(_QWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 72464); i; i = *(_QWORD *)(i + 8) )
  {
    if ( this == *(TooltipDismiss **)i )
    {
      return 0;
    }
  }
  v6 = (_QWORD *)Win32AllocPoolZInit(16LL, 1685353557LL);
  *v6 = this;
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 72464);
  v6[1] = v10;
  *(_QWORD *)(W32GetUserSessionState(v10, v11, v12) + 72464) = v6;
  return 1;
}
