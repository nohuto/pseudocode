/*
 * XREFs of ??$?0$$$V@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180006A08
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180006678 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?StartActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@QEAAXXZ @ 0x180006AC4 (-StartActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *__fastcall AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::TDLListener_OnAppLifecycleEvent(
        AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *this)
{
  __int64 v2; // rdx

  v2 = *((_QWORD *)AppResolverTelemetry::Instance() + 1);
  *((_QWORD *)this + 5) = (char *)this + 104;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_QWORD *)this + 12) = v2;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = "TDLListener_OnAppLifecycleEvent";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::`vftable';
  AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StartActivity(this);
  return this;
}
