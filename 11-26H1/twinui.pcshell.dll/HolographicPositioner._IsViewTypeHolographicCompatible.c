/*
 * XREFs of ?_IsViewTypeHolographicCompatible@HolographicPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall HolographicPositioner::_IsViewTypeHolographicCompatible(
        HolographicPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  int (__fastcall *v3)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v4; // rax
  IUnknownVtbl *v5; // rbx
  int (__fastcall *v6)(IUnknownVtbl *, __int64 *); // rdi
  IUnknownVtbl *v7; // rcx
  __int64 v8; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+10h] BYREF
  struct IUnknown v13; // [rsp+38h] [rbp+18h] BYREF

  v12 = 0LL;
  v13.lpVtbl = 0LL;
  v3 = **a2;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v13);
  if ( v3((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v4) >= 0
    && (v5 = v13.lpVtbl,
        v6 = (int (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v13.lpVtbl->QueryInterface + 3),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12),
        v6(v5, &v12) >= 0)
    && ((*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 328LL))(v12, 0LL)
     || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 328LL))(v12, 5LL)) )
  {
    lpVtbl = v13.lpVtbl;
    if ( v13.lpVtbl )
    {
      v13.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
    v11 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return 0;
  }
  else
  {
    v7 = v13.lpVtbl;
    if ( v13.lpVtbl )
    {
      v13.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v7->QueryInterface + 2))(v7);
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return 1;
  }
}
