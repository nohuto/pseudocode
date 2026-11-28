/*
 * XREFs of ??1shared_cloud_store_state@details@wil@@QEAA@XZ @ 0x18023FDB4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x180244110 (-_Destroy@-$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::shared_cloud_store_state::~shared_cloud_store_state(
        wil::details::shared_cloud_store_state *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 9);
  std::wstring::~wstring((__int64)this + 24);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 2);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 1);
}
