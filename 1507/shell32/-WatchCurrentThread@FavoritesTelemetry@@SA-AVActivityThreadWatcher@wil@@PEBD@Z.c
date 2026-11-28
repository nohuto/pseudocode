/*
 * XREFs of ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18036DF70
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18036CDE0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x18036E350 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800451AC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall FavoritesTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2)
{
  struct wil::details::IFailureCallback *v4; // rax

  v4 = FavoritesTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v4, a2);
  return a1;
}
