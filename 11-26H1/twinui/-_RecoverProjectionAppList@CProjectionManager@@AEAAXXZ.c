/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x180056E38
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180057E20 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180027B9C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180027BDC (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1802C7348 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV-$.c)
 *     ??I@YA?AW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0003@@W40@0@Z @ 0x1802C7BF0 (--I@YA-AW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0003@@W40@0@Z.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802C7D50 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802CC290 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(CProjectionManager *this)
{
  __int64 v1; // rdi
  int (__fastcall *v3)(__int64, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  HWND PresentedWindowInGlom; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  struct IProjectionContext *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 36);
  v16 = 0LL;
  v3 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  if ( v3(v1, &v16) >= 0 )
  {
    v13 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v13) >= 0 )
    {
      for ( i = 0; i < v13; ++i )
      {
        v5 = v16;
        v15 = 0LL;
        v6 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v16 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        if ( v6(v5, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v15) >= 0 )
        {
          v14 = 0;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, unsigned int *))(*(_QWORD *)v15 + 256LL))(
                 v15,
                 &v14) >= 0
            && (unsigned int)operator&(v14) == 2 )
          {
            v12[0] = 0LL;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(v12) >= 0 )
            {
              (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v12[0]
                                                                                                  + 88LL))(
                v12[0],
                v15);
              if ( (int)CProjectingAppList::Add((CProjectionManager *)((char *)this + 200), v12[0]) >= 0 )
              {
                PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v15);
                if ( ProjectionManagerTelemetry::IsEnabled(v8) )
                {
                  v10 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                          v9,
                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                  ProjectionManagerTelemetry::TraceDbgMsg_(
                    (ProjectionManagerTelemetry *)v10,
                    L"Recovered a projected window 0x%p",
                    PresentedWindowInGlom);
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
