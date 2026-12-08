/*
 * XREFs of ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SurfaceHubPositioner::ShouldHandleActivation(
        SurfaceHubPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  int (__fastcall *v6)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  PositionerPropertySetHelpers *v8; // rcx
  int DetailsForActivation; // eax
  unsigned int v10; // ebx
  IUnknownVtbl *v11; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown v15; // [rsp+48h] [rbp+10h] BYREF
  struct IUnknown v16; // [rsp+58h] [rbp+20h] BYREF

  v16.lpVtbl = 0LL;
  v6 = **a2;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v16);
  if ( v6((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v7) < 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
    return 0LL;
  }
  LODWORD(v15.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v8, a3, &v15, 0LL);
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      254LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  }
  if ( ((__int64)v15.lpVtbl & 0x10) != 0 )
  {
    lpVtbl = v16.lpVtbl;
    if ( v16.lpVtbl )
    {
      v16.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
    return 0LL;
  }
  v10 = *((unsigned __int8 *)this + 464);
  v11 = v16.lpVtbl;
  if ( v16.lpVtbl )
  {
    v16.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v11->QueryInterface + 2))(v11);
  }
  return v10;
}
