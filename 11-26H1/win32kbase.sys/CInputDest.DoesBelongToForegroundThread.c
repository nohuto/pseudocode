/*
 * XREFs of ?DoesBelongToForegroundThread@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ApiSetEditionGetCompositionInputWindowUIOwner
 */

bool __fastcall CInputDest::DoesBelongToForegroundThread(CInputDest *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagTHREADINFO *ThreadInfo; // rax
  struct tagTHREADINFO *v10; // r8
  struct tagWND *UserWindow; // rax
  __int64 CompositionInputWindowUIOwner; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  v4 = 0LL;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20072) )
  {
    return 0;
  }
  if ( CInputDest::IsIndependentInputWindow(a1) )
  {
    UserWindow = CInputDest::GetUserWindow(a1);
    CompositionInputWindowUIOwner = ApiSetEditionGetCompositionInputWindowUIOwner((__int64)UserWindow);
    if ( CompositionInputWindowUIOwner )
    {
      v4 = *(_QWORD *)(CompositionInputWindowUIOwner + 16);
    }
    return v4 == *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20072);
  }
  else
  {
    W32GetUserSessionState(v7, v6, v8);
    ThreadInfo = CInputDest::GetThreadInfo(a1);
    return ThreadInfo == v10;
  }
}
