/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800F6C60
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800F6D00 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18012B1C8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800F70C4 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // ebx
  wil::TraceLoggingProvider *v4; // rax
  ProjectionManagerTelemetry *v5; // rax
  wil::TraceLoggingProvider *v7; // rax
  ProjectionManagerTelemetry *v8; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v2 = 1;
  v9 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, &v9);
  if ( v9 > 1 )
  {
    v7 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      v8 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(v8, L"CProjectionManager::_ComputeScreenMode - monitor count = %d", v9);
    }
    return 3;
  }
  else
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    v4 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      v5 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v5,
        L"CProjectionManager::_ComputeScreenMode - current screen mode = %d",
        (unsigned int)DisplayProjectionMode);
    }
    if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  return v2;
}
