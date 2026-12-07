/*
 * XREFs of Win32JobObject::_anonymous_namespace_::SetRestrictedFlags
 * Callers:
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_adb6f1ef63095c26e0205bcc52cc305e___
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

_UNKNOWN **__fastcall Win32JobObject::_anonymous_namespace_::SetRestrictedFlags(__int64 a1, char a2)
{
  _UNKNOWN **result; // rax
  char v3; // si
  char v6; // r14
  int v7; // ebx
  void *v8; // r9
  const char *v9; // rax
  _KPROCESS *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = 1;
  if ( a2 != ((*(_DWORD *)(a1 + 12) & 0x2000000) != 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v3 = 0;
    }
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = *(_DWORD *)(a1 + 56);
      v8 = *(void **)(W32GetUserSessionState(a1, WPP_GLOBAL_Control) + 70512);
      v9 = "Gets";
      if ( !a2 )
      {
        v9 = "Loses";
      }
      WPP_RECORDER_AND_TRACE_SF_Ds(WPP_GLOBAL_Control->Logger, v3, v6, v8, v11, v12, v13, v14, v7, v9);
    }
    v10 = *(_KPROCESS **)a1;
    v15 = a1;
    v16 = a2;
    return (_UNKNOWN **)W32AttachToProcessAndExecute__lambda_adb6f1ef63095c26e0205bcc52cc305e_(v10, &v15);
  }
  return result;
}
