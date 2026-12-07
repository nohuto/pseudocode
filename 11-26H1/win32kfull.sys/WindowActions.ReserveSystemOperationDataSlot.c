/*
 * XREFs of ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall WindowActions::ReserveSystemOperationDataSlot(
        WindowActions *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  struct CInterceptWindowProp *v5; // rax
  int v6; // edx
  __int64 v7; // r8
  char v8; // di
  struct CInterceptWindowProp *v9; // rsi
  char v10; // bp
  char v11; // r14
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  int v14; // edx

  v5 = CInterceptWindowProp::GetOrCreate(this, (__int64)a2, a3, a4);
  v8 = 0;
  v9 = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        4u,
        0x17u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v12);
    }
    v14 = *((_DWORD *)v9 + 13);
    if ( (unsigned int)(v14 + *((_DWORD *)v9 + 12)) < 0xA )
    {
      v8 = 1;
      *((_DWORD *)v9 + 13) = v14 + 1;
    }
    LOBYTE(v5) = v8;
  }
  return (char)v5;
}
