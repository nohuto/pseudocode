/*
 * XREFs of _lambda_1827ac219367a81127259cf39a90da23_::operator()
 * Callers:
 *     _lambda_1827ac219367a81127259cf39a90da23_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 */

__int64 __fastcall lambda_1827ac219367a81127259cf39a90da23_::operator()(int a1, unsigned __int64 a2, __int64 a3)
{
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagTHREADINFO **CompositeAppFrameWindowOrSelf; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20056);
    if ( *(_QWORD *)(v9 + 144) )
    {
      UserSessionState = W32GetUserSessionState(v9, v8, v10);
      CompositeAppFrameWindowOrSelf = (struct tagTHREADINFO **)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                 *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20056)
                                                                                         + 144LL),
                                                                 v12,
                                                                 v13,
                                                                 v14);
      if ( (dword_14036B5BC[8 * (unsigned int)(a2 - 16)] & 1) != 0 )
      {
        PostEventMessageWindow(CompositeAppFrameWindowOrSelf, 0x11u, a2, 0LL);
      }
      else
      {
        NotifyShell::ArrangementHotKey(0, a3);
      }
    }
  }
  return 0LL;
}
