/*
 * XREFs of ?LogPackagenameForSysprep@implementation@Shell@Internal@Windows@winrt@@YAXXZ
 * Callers:
 *     _lambda_32c4e6169d3422a324eb2467ba357153_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::LogPackagenameForSysprep(
        winrt::Windows::Internal::Shell::implementation *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
         L"Microsoft.WidgetsPlatformRuntime_8wekyb3d8bbwe",
         1);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2262LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v1);
  }
}
