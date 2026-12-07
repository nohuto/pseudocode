/*
 * XREFs of ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 *     _lambda_4564511ce45ced87c482b72ba2c44d94_::operator()
 *     _lambda_771c0aaec53f6674fc2d137116610048_::_lambda_invoker_cdecl_
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     xxxMenuWindowProc
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall IsWindowActivateable(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax

  if ( !a1 )
  {
    return 0;
  }
  LOBYTE(a2) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (a2 & 0x10) == 0 || (a2 & 8) != 0 )
  {
    return 0;
  }
  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(a1, a2, a3, a4);
  return !IsWindowCloaked(CompositeAppFrameWindowOrSelf);
}
