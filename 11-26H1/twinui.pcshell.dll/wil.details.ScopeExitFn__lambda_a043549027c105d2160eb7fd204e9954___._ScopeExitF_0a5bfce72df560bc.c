/*
 * XREFs of wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2
 * Callees:
 *     _lambda_a043549027c105d2160eb7fd204e9954_::operator()
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a043549027c105d2160eb7fd204e9954_::operator()((_QWORD **)a1);
  }
  return result;
}
