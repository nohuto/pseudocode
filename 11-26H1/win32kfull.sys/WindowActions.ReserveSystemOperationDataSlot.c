/*
 * XREFs of ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall WindowActions::ReserveSystemOperationDataSlot(WindowActions *this, struct tagWND *a2)
{
  struct CInterceptWindowProp *v3; // rax
  __int64 v4; // rdx
  char v5; // di
  struct CInterceptWindowProp *v6; // rsi
  char v7; // bp
  char v8; // r14
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  int v11; // edx

  v3 = CInterceptWindowProp::GetOrCreate(this);
  v5 = 0;
  v6 = v3;
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        4u,
        4u,
        0x17u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v9);
    }
    v11 = *((_DWORD *)v6 + 13);
    if ( (unsigned int)(v11 + *((_DWORD *)v6 + 12)) < 0xA )
    {
      v5 = 1;
      *((_DWORD *)v6 + 13) = v11 + 1;
    }
    LOBYTE(v3) = v5;
  }
  return (char)v3;
}
