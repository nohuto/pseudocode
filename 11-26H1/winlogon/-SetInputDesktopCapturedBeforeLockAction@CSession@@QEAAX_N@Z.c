/*
 * XREFs of ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140052FFC
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::SetInputDesktopCapturedBeforeLockAction(CSession *this, char a2)
{
  *((_BYTE *)this + 425) = a2;
  if ( a2 )
    *((_BYTE *)this + 424) = 1;
}
