/*
 * XREFs of ?s_DoInvokeVerb@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_RegisterUIWindow_0
 *     SHProcessMessagesUntilTimeout
 */

__int64 __fastcall s_DoInvokeVerb(LPVOID lpThreadParameter)
{
  int v1; // edi
  IStream *v3; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v5; // rcx
  LPBC v6; // rdx
  LPBC v7; // rcx
  IUnknown *v8; // rcx
  LPBC v10; // [rsp+70h] [rbp+28h] BYREF
  struct IContextMenu *v11; // [rsp+78h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+40h] BYREF

  v1 = *((_DWORD *)lpThreadParameter + 18);
  if ( v1 >= 0 )
  {
    v3 = *(IStream **)lpThreadParameter;
    ppv = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
    *(_QWORD *)lpThreadParameter = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v6 = 0LL;
      v10 = 0LL;
      if ( *((_QWORD *)lpThreadParameter + 3) )
      {
        BindCtx_RegisterUIWindow_0(v5, *((HWND *)lpThreadParameter + 3), &v10);
        v6 = v10;
      }
      v11 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, LPBC, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v6,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v11);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((HWND *)lpThreadParameter + 3),
               *((struct IUnknown **)lpThreadParameter + 7),
               (IUnknown *)v11,
               *((_DWORD *)lpThreadParameter + 8),
               *((_DWORD *)lpThreadParameter + 9),
               *((const char **)lpThreadParameter + 2),
               *((const unsigned __int16 **)lpThreadParameter + 5),
               (const struct tagPOINT *)lpThreadParameter + 6);
        ((void (__fastcall *)(struct IContextMenu *))v11->lpVtbl->Release)(v11);
      }
      v7 = v10;
      v10 = 0LL;
      if ( v7 )
      {
        ((void (__fastcall *)(LPBC))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v8 = (IUnknown *)*((_QWORD *)lpThreadParameter + 7);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v8,
         &IID_IBackgroundContextMenuInvoked,
         &GUID_2c68bdea_fe5e_4c78_9008_44c026994ca6,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v1 >= 0 )
  {
    SHProcessMessagesUntilTimeout();
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)lpThreadParameter + 7);
  SafeRelease<IUpdatableItemSet>((IUnknown *)lpThreadParameter);
  SafeRelease<IUpdatableItemSet>((IUnknown *)lpThreadParameter + 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl) )
  {
    SafeRelease<IUpdatableItemSet>((IUnknown *)lpThreadParameter + 8);
  }
  CoTaskMemFree(*((LPVOID *)lpThreadParameter + 2));
  CoTaskMemFree(*((LPVOID *)lpThreadParameter + 5));
  CoTaskMemFree(lpThreadParameter);
  return 0LL;
}
