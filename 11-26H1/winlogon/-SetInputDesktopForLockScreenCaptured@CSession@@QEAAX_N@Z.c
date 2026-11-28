/*
 * XREFs of ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140052D04
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046EB0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ??$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@AEBK@Z @ 0x140050BA8 (--$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDeskt.c)
 *     ??$CaptureInputDesktopForLockScreenResult@W40@H@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@$$QEAH@Z @ 0x140050C90 (--$CaptureInputDesktopForLockScreenResult@W40@H@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopF.c)
 */

void __fastcall CSession::SetInputDesktopForLockScreenCaptured(CSession *this, char a2)
{
  _BYTE *v2; // rax
  LSTATUS v3; // eax
  LSTATUS v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = (char *)this + 424;
  if ( a2 )
  {
    if ( a2 != *v2 )
    {
      *v2 = a2;
      v4 = 0;
      v5 = 2;
      WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,int>(
        &v5,
        &v4);
    }
  }
  else if ( *v2 )
  {
    *v2 = 0;
    *((_BYTE *)this + 425) = 0;
    v3 = RegDeleteKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
           0,
           0);
    v5 = 3;
    v4 = v3;
    WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,unsigned long const &>(
      &v5,
      &v4);
  }
}
