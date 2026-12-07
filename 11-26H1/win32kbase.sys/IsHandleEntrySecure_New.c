/*
 * XREFs of ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     IsHandleEntrySecure
 * Callees:
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     WPP_RECORDER_AND_TRACE_SF_DqDD
 */

char __fastcall IsHandleEntrySecure_New(__int64 a1, struct _HANDLEENTRY *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v10; // r14
  __int16 v11; // ax
  __int64 *v12; // rbx
  __int64 v13; // rbx
  unsigned int JobProvidingUILimit; // edi
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bp
  char v22; // r15
  __int64 v23; // rax
  char v25; // bp
  char v26; // r15
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-40h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 21000);
  v7 = 5LL * (unsigned int)(((__int64)a2 - *(_QWORD *)(UserSessionState + 21056)) >> 5);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  v10 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v11 = *((_WORD *)&unk_14025121C + 12 * *((unsigned __int8 *)a2 + 24));
  if ( (v11 & 2) != 0 )
  {
    v12 = *(__int64 **)(v6 + 8 * v7 + 8);
  }
  else
  {
    if ( (v11 & 1) == 0 )
    {
      return 0;
    }
    v13 = *(_QWORD *)(v6 + 8 * v7 + 8);
    if ( !v13 )
    {
      return 0;
    }
    v12 = *(__int64 **)(v13 + 456);
  }
  if ( v12 )
  {
    if ( v12 == v10 )
    {
      return 1;
    }
    if ( *v12 == *(_QWORD *)(W32GetUserGdiSessionState() + 40) )
    {
      return 1;
    }
    JobProvidingUILimit = KfGetJobProvidingUILimit(*v10, 1LL);
    if ( !JobProvidingUILimit
      || JobProvidingUILimit == (unsigned int)KfGetJobProvidingUILimit(*v12, 1LL)
      || Win32JobObject::HasHandleAccess((Win32JobObject *)JobProvidingUILimit, a1, v15) )
    {
      return 1;
    }
    if ( (((unsigned __int64)v10[101] >> 38) & 3) == 2 )
    {
      KfReportLearningModeViolation(*v10, 2LL, 1LL, 0LL);
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_DqDD(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 70512),
          3u,
          v28,
          0xAu,
          v29);
      }
      return 1;
    }
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_DqDD(WPP_GLOBAL_Control->Logger, v25, v26, *(void **)(v27 + 70512), 4u, v28, 0xBu, v29);
    }
    if ( (v10[101] & 0xC000000000LL) != 0 )
    {
      LOBYTE(v18) = 1;
      KfReportLearningModeViolation(*v10, 2LL, 1LL, v18);
    }
  }
  return 0;
}
