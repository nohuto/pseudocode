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
  __int64 v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  _QWORD *i; // rbx
  _QWORD *v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  char v16; // r15
  char v17; // r12
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v5 = 0;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v7, v6) + 112);
        i != (_QWORD *)(W32GetUserSessionState(v9, v8) + 112);
        i = (_QWORD *)*i )
  {
    v11 = i - 2;
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)v11 + 81) && (v3 & *((_DWORD *)v11 + 21)) != 0 && *((_DWORD *)v11 + 264) )
    {
      if ( !(unsigned int)RIMIsCurrentProcessTrusted((__int64)v9, v8)
        || (v13 = v11[4], v13 == PsGetCurrentProcess(v12, v8)) )
      {
        v5 = 1;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_qqqd(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 70512),
            v19,
            v20,
            v21,
            v22);
        }
      }
      else
      {
        v5 = 2;
      }
      break;
    }
  }
  v14 = W32GetUserSessionState(v9, v8);
  RIMUnlockExclusive((unsigned __int64 *)(v14 + 48));
  return v5;
}
