/*
 * XREFs of ??$?0$$$V@GetImmersiveMonitor@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180065D90
 * Callers:
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180067450 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@GetImmersiveMonitor@OneStartTelemetry@@QEAAXXZ @ 0x180065E4C (-StartActivity@GetImmersiveMonitor@OneStartTelemetry@@QEAAXXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

OneStartTelemetry::GetImmersiveMonitor *__fastcall OneStartTelemetry::GetImmersiveMonitor::GetImmersiveMonitor(
        OneStartTelemetry::GetImmersiveMonitor *this)
{
  __int64 v2; // rdx

  v2 = *((_QWORD *)OneStartTelemetry::Instance() + 1);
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
  *((_QWORD *)this + 14) = "GetImmersiveMonitor";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &OneStartTelemetry::GetImmersiveMonitor::`vftable';
  OneStartTelemetry::GetImmersiveMonitor::StartActivity(this);
  return this;
}
