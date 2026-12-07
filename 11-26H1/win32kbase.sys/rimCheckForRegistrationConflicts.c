/*
 * XREFs of rimCheckForRegistrationConflicts
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     RIMIsCurrentProcessTrusted
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

__int64 __fastcall rimCheckForRegistrationConflicts(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 UserSessionState; // rax
  unsigned int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  _QWORD *i; // rbx
  __int64 v12; // r8
  _QWORD *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  char v18; // r15
  char v19; // r12
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v5 = 0;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v7, v6, v8) + 112);
        i != (_QWORD *)(W32GetUserSessionState(v10, v9, v12) + 112);
        i = (_QWORD *)*i )
  {
    v13 = i - 2;
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)v13 + 81) && (v3 & *((_DWORD *)v13 + 21)) != 0 && *((_DWORD *)v13 + 264) )
    {
      if ( !(unsigned int)RIMIsCurrentProcessTrusted((__int64)v10, v9)
        || (v15 = v13[4], v15 == PsGetCurrentProcess(v14, v9)) )
      {
        v5 = 1;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v12);
          WPP_RECORDER_AND_TRACE_SF_qqqd(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 70512),
            v21,
            v22,
            v23,
            v24);
        }
      }
      else
      {
        v5 = 2;
      }
      break;
    }
  }
  v16 = W32GetUserSessionState(v10, v9, v12);
  RIMUnlockExclusive((unsigned __int64 *)(v16 + 48));
  return v5;
}
