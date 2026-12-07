/*
 * XREFs of ??1DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::dtor$0
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::~DisplayMonitorInfoStruct(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
