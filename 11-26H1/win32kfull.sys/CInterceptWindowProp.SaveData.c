/*
 * XREFs of ?SaveData@CInterceptWindowProp@@QEAA_NAEBUSystemOperationData@AdvancedWindowPos@@@Z
 * Callers:
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

bool __fastcall CInterceptWindowProp::SaveData(
        CInterceptWindowProp *this,
        const struct AdvancedWindowPos::SystemOperationData *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  bool result; // al
  CInterceptWindowProp **v11; // rcx

  v4 = Win32AllocPoolZInit(56LL, 1886871893LL);
  if ( v4 )
  {
    *(_OWORD *)(v4 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 32) = *((_OWORD *)a2 + 1);
    *(_DWORD *)(v4 + 48) = *((_DWORD *)a2 + 8);
    v11 = (CInterceptWindowProp **)*((_QWORD *)this + 5);
    if ( *v11 != (CInterceptWindowProp *)((char *)this + 32) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = (char *)this + 32;
    *(_QWORD *)(v4 + 8) = v11;
    *v11 = (CInterceptWindowProp *)v4;
    *((_QWORD *)this + 5) = v4;
    result = 1;
    ++*((_DWORD *)this + 12);
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, 0LL, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        2u,
        4u,
        0xFu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    return 0;
  }
  return result;
}
