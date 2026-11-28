/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x18023FBDC
 * Callers:
 *     _std::shared_ptr_char_const__::shared_ptr_char_const___char_const__wil::cloud_store::BufferDeleter_0__::_1_::dtor$0 @ 0x1803C447E (_std--shared_ptr_char_const__--shared_ptr_char_const___char_const__wil--cloud_store--BufferDelet.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x1803C4921 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(__int64 *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(this);
}
