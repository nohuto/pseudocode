/*
 * XREFs of Win32kBaseUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?UserInitialize@@YAJXZ
 *     _guard_dispatch_icall
 *     InitializeGreCSRSS
 *     InitializePowerRequestList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall Win32kBaseUserInitialize(HANDLE Handle, __int64 a2)
{
  char v4; // bl
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  int v9; // esi
  char v10; // di
  __int64 v11; // rax
  int (*v12)(void); // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 (*v16)(void); // rax
  ULONG_PTR BugCheckParameter4; // rax
  NTSTATUS result; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int (*v22)(void); // rax
  __int64 (__fastcall *v23)(__int64); // rax
  __int64 v24; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  char v34; // di
  __int64 v35; // rax

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0x1Du,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  v9 = W32RegisterSessionProcess();
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(v11 + 70512),
        2u,
        0xEu,
        0x1Eu,
        (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
    }
    return v9;
  }
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 3080LL);
  if ( v12 )
  {
    if ( v12() >= 0 )
    {
      v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48);
      v16 = *(unsigned __int8 (**)(void))(v15 + 3088);
      if ( !v16 || !v16() )
      {
        BugCheckParameter4 = PsGetCurrentProcess(v15, v14);
        KeBugCheckEx(0x91u, 0LL, 0LL, 0LL, BugCheckParameter4);
      }
    }
  }
  result = InitializePowerRequestList(Handle);
  if ( result >= 0 )
  {
    v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 48);
    v22 = *(int (**)(void))(v21 + 3096);
    if ( v22 && v22() >= 0 )
    {
      v23 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48) + 3104LL);
      if ( !v23 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      result = v23(a2);
      if ( result < 0 )
      {
        return result;
      }
    }
    if ( !(unsigned int)InitializeGreCSRSS(v21, v20) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    UserGdiSessionState = W32GetUserGdiSessionState(v24);
    ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
    if ( ProcessWin32Process )
    {
      v27 = -*(_QWORD *)ProcessWin32Process;
      ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
    v28 = W32GetUserGdiSessionState(v27);
    v29 = PsGetProcessWin32Process(*(_QWORD *)(v28 + 40));
    if ( v29 )
    {
      v30 = -*(_QWORD *)v29;
      v29 &= -(__int64)(*(_QWORD *)v29 != 0LL);
    }
    *(_QWORD *)(v29 + 808) |= 0x400000uLL;
    v31 = W32GetUserGdiSessionState(v30);
    v32 = PsGetProcessWin32Process(*(_QWORD *)(v31 + 40));
    if ( v32 )
    {
      v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
    }
    *(_DWORD *)(v32 + 268) = 18;
    v9 = UserInitialize();
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(v33, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v34,
        *(void **)(v35 + 70512),
        4u,
        0xEu,
        0x1Fu,
        (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
    }
    return v9;
  }
  return result;
}
