/*
 * XREFs of ??0WindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$create_and_initialize@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUWindowsTracker@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIWindowsTrackerStatics@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??0WindowsTracker@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *__fastcall winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker(
        winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *this,
        __int64 a2)
{
  _QWORD *v4; // [rsp+38h] [rbp+10h]

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IWindowsTrackerStatics>>::producers_base<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IWindowsTrackerStatics>>(
    (_QWORD *)this + 2,
    a2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 1, 1LL);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::`vftable';
  v4 = operator new(128LL);
  memset_0(v4, 0, 0x80uLL);
  winrt::Windows::Internal::Shell::implementation::WindowsTracker::WindowsTracker((winrt::Windows::Internal::Shell::implementation::WindowsTracker *)v4);
  *v4 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::WindowsTracker>::`vftable';
  *((_QWORD *)this + 4) = v4 + 2;
  return this;
}
