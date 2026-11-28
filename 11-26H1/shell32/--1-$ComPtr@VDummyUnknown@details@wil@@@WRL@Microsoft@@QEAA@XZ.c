/*
 * XREFs of ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAA@XZ @ 0x18004A2E0
 * Callers:
 *     _wil::ShellBindContextHelper::SetNamedBoolean_::_1_::dtor$0 @ 0x1805CC64A (_wil--ShellBindContextHelper--SetNamedBoolean_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::~ComPtr<wil::details::DummyUnknown>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(a1);
}
