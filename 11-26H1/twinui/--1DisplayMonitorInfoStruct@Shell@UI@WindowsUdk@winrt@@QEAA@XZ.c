/*
 * XREFs of ??1DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1802D0CB4
 * Callers:
 *     __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::dtor$0 @ 0x1803C6D33 (__lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::~DisplayMonitorInfoStruct(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
