/*
 * XREFs of _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 * Callers:
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_1a8a671d465f8785bc97c99107a222a3_::operator()(__int64 a1, const struct tagWND *a2, _OWORD *a3)
{
  __int64 v5; // rdx
  struct tagWND *CompositeAppFrameWindow; // rdi
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( IsForegroundWindow(a2, (__int64)a2) )
  {
    CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(a2, v5);
    if ( IsWindowActivateable(CompositeAppFrameWindow, v8) )
    {
      *(_QWORD *)&v9 = CompositeAppFrameWindow;
      *((_QWORD *)&v9 + 1) = 6LL;
      *a3 = v9;
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
