/*
 * XREFs of wil::details::ScopeExitFn__lambda_8c562f32824c251e03566de3765b446c___::_ScopeExitFn__lambda_8c562f32824c251e03566de3765b446c___
 * Callers:
 *     _XamlGamingTaskViewHost::Show_::_1_::dtor$7
 * Callees:
 *     _lambda_8c562f32824c251e03566de3765b446c_::operator()
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_8c562f32824c251e03566de3765b446c___::_ScopeExitFn__lambda_8c562f32824c251e03566de3765b446c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_8c562f32824c251e03566de3765b446c_::operator()((XamlSwitcherTelemetry::ShowGamingTaskView **)a1);
  }
  return result;
}
