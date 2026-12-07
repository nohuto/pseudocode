/*
 * XREFs of WPP_SF_dddS
 * Callers:
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dddS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, char a6, const char *a7)
{
  const char *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v7 = a7;
  if ( a7 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)&a7[2 * v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
           a2,
           (__int64)&v11,
           4LL,
           (__int64)&a5,
           4LL,
           &a6,
           4LL,
           v7,
           v9,
           0LL);
}
