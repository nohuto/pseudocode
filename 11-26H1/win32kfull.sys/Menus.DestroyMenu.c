/*
 * XREFs of ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::DestroyMenuTree
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall Menus::DestroyMenu(void *a1, __int64 a2)
{
  char v2; // bp
  char v4; // bl
  char v5; // si
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // di
  __int64 v11; // rax

  v2 = a2;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0xDu,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1);
  }
  v8 = HMValidateHandleWithDescriptor((__int64)a1, 0x18u, 0x20u);
  if ( v8 )
  {
    if ( v2 )
    {
      return Menus::DestroyMenuTree(v8);
    }
    else
    {
      return (unsigned int)DestroyUMenuObject(v8) != 0;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(v11 + 70528),
        3u,
        0xEu,
        0xEu,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    return 0;
  }
}
