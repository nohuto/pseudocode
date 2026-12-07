/*
 * XREFs of ??1Win32PrimaryAppProxy@@UEAA@XZ
 * Callers:
 *     ??_GWin32PrimaryAppProxy@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Win32PrimaryAppProxy::~Win32PrimaryAppProxy(Win32PrimaryAppProxy *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  *(_QWORD *)this = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
}
