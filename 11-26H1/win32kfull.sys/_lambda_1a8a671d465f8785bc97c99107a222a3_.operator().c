/*
 * XREFs of _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 * Callers:
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_1a8a671d465f8785bc97c99107a222a3_::operator()(
        __int64 a1,
        const struct tagWND *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagWND *CompositeAppFrameWindow; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v14; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( IsForegroundWindow(a2, (__int64)a2, (__int64)a3, a4) )
  {
    CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(a2, v6, v7, v8);
    if ( IsWindowActivateable(CompositeAppFrameWindow, v11, v12, v13) )
    {
      *(_QWORD *)&v14 = CompositeAppFrameWindow;
      *((_QWORD *)&v14 + 1) = 6LL;
      *a3 = v14;
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
