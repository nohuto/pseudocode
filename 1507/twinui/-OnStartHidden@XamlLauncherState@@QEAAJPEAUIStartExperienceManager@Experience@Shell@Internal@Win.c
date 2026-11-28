/*
 * XREFs of ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370980
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$OnStartHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F41C (--$OnStartHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Inter.c)
 *     ?LauncherClosed_@OneStartTelemetry@@QEAAXXZ @ 0x18036FE3C (-LauncherClosed_@OneStartTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  __int64 v3; // rdi
  int *v4; // rsi
  wil::TraceLoggingProvider *v5; // rax
  OneStartTelemetry *v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  XamlLauncherState *v9; // [rsp+28h] [rbp-20h]
  char v10; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 14);
  v4 = (int *)((char *)this + 56);
  v8 = *((_DWORD *)this + 14);
  v9 = this;
  (*(void (__fastcall **)(__int64, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *))(*(_QWORD *)v3 + 32LL))(
    v3,
    a2,
    a3);
  switch ( *v4 )
  {
    case 9:
      *v4 = 10;
      break;
    case 11:
LABEL_5:
      *v4 = 0;
      break;
    case 14:
      *v4 = 7;
      break;
    case 17:
      goto LABEL_5;
    default:
      break;
  }
  v5 = OneStartTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    OneStartTelemetry::Instance();
    OneStartTelemetry::LauncherClosed_(v6);
  }
  v10 = 0;
  OneStartTelemetry::OnStartHidden<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v8,
    v4);
  return 0LL;
}
