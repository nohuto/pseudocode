/*
 * XREFs of ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E7E18
 * Callers:
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x1801E5FF4 (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x1801E6EC0 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8450 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8760 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8A20 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8D10 (-SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1801E8F24 (-StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 *     ?StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E8FE4 (-StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E9078 (-StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartSizeChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E910C (-StartSizeChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E91A0 (-StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E9234 (-StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DE738 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct StartSettingsTelemetry *StartSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`StartSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`StartSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180376880;
    v1 = &`StartSettingsTelemetry::Instance'::`2'::wrapper;
    qword_180376880 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct StartSettingsTelemetry *)Context;
}
