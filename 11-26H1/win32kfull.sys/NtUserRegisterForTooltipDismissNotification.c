/*
 * XREFs of NtUserRegisterForTooltipDismissNotification
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?InsertTooltipRegistration@TooltipDismiss@@YA_NPEAUHWND__@@@Z
 *     ?RemoveTooltipRegistrationIfHwndInList@TooltipDismiss@@YA_NPEAUHWND__@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterForTooltipDismissNotification(TooltipDismiss *this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char inserted; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BYTE v17[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v4, v5, v6);
  v7 = 0LL;
  v9 = ValidateHwnd((__int64)this);
  if ( v9 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v11;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL) != CurrentProcessWin32Process )
    {
      UserSetLastError(5);
      goto LABEL_12;
    }
    if ( a2 == 1 )
    {
      inserted = TooltipDismiss::InsertTooltipRegistration(this, (HWND)v11, v12);
    }
    else
    {
      if ( a2 != 2 )
      {
LABEL_11:
        v7 = (unsigned __int8)v7;
        goto LABEL_12;
      }
      inserted = TooltipDismiss::RemoveTooltipRegistrationIfHwndInList(this, (HWND)v11, v12);
    }
    LOBYTE(v7) = inserted;
    goto LABEL_11;
  }
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v7;
}
