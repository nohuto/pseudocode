/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1800F6FBC
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800F6D00 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x180444698 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV-$Com.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180444E54 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18044940C (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(CProjectionManager *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  __int64 v4; // rdi
  HWND PresentedWindowInGlom; // rbx
  wil::TraceLoggingProvider *v6; // rax
  ProjectionManagerTelemetry *v7; // rax
  struct IProjectionContext *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  char v10; // [rsp+68h] [rbp+38h] BYREF
  struct IImmersiveApplication *v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 32);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &v12) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v9) >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v11 = 0LL;
      v4 = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v11) >= 0
        && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v11 + 256LL))(v11, &v10) >= 0
        && (v10 & 2) != 0 )
      {
        v8[0] = 0LL;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>(v8) >= 0 )
        {
          (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v8[0] + 88LL))(
            v8[0],
            v11);
          if ( (int)CProjectingAppList::Add((CProjectionManager *)((char *)this + 168), v8[0]) >= 0 )
          {
            PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v11);
            v6 = ProjectionManagerTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
            {
              v7 = ProjectionManagerTelemetry::Instance();
              ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"Recovered a projected window 0x%p", PresentedWindowInGlom);
            }
          }
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
}
