/*
 * XREFs of ??$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800C8F08
 * Callers:
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D052C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800CCB04 (-StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::Start<>(
        struct wil::details::IFailureCallback *a1)
{
  struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v2; // rax

  v2 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)v2 + 1),
    (__int64)"LoadDisplayDataViaCCD");
  *(_QWORD *)a1 = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::StartActivity(a1);
  return a1;
}
