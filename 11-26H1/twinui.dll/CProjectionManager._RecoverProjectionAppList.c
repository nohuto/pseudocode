/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z
 *     ??I@YA?AW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0003@@W40@0@Z
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  int (__fastcall *v3)(PVOID, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  __int64 PresentedWindowInGlom; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  struct IProjectionContext *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[36].Ptr;
  v16 = 0LL;
  v3 = *(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  if ( v3(Ptr, &v16) >= 0 )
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
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v15 + 256LL))(v15, &v14) >= 0
            && (unsigned int)operator&(v14) == 2 )
          {
            v12[0] = 0LL;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>((__int64 *)v12) >= 0 )
            {
              (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v12[0]
                                                                                                  + 88LL))(
                v12[0],
                v15);
              if ( (int)CProjectingAppList::Add(this + 25, v12[0]) >= 0 )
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
