/*
 * XREFs of ??1GamingPostureWeeklyTelemetry@@UEAA@XZ
 * Callers:
 *     ??_GGamingPostureWeeklyTelemetry@@UEAAPEAXI@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

void __fastcall GamingPostureWeeklyTelemetry::~GamingPostureWeeklyTelemetry(GamingPostureWeeklyTelemetry *this)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v2; // rdi

  *(_QWORD *)this = &GamingPostureWeeklyTelemetry::`vftable';
  v2 = (GamingPostureWeeklyTelemetry *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 2);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 1);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((GamingPostureWeeklyTelemetry *)((char *)this + 8));
}
