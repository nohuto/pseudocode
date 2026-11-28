/*
 * XREFs of ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1801C2270
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18009A5C8 (BindCtx_RegisterUIWindow_0.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180176D0C (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     SHProcessMessagesUntilTimeout @ 0x1801C75F0 (SHProcessMessagesUntilTimeout.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ @ 0x180225B24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_DoInvokeVerb(LPVOID a1)
{
  int v1; // edi
  IStream *v3; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  __int64 v10; // [rsp+70h] [rbp+28h] BYREF
  struct IContextMenu *v11; // [rsp+78h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+40h] BYREF

  v1 = *((_DWORD *)a1 + 18);
  if ( v1 >= 0 )
  {
    v3 = *(IStream **)a1;
    ppv = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
    *(_QWORD *)a1 = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v6 = 0LL;
      v10 = 0LL;
      if ( *((_QWORD *)a1 + 3) )
      {
        BindCtx_RegisterUIWindow_0(v5, *((HWND *)a1 + 3), &v10);
        v6 = v10;
      }
      v11 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, __int64, const GUID *, GUID *, struct IContextMenu **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v6,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v11);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((HWND *)a1 + 3),
               *((struct IUnknown **)a1 + 7),
               (IUnknown *)v11,
               *((_DWORD *)a1 + 8),
               *((_DWORD *)a1 + 9),
               *((const char **)a1 + 2),
               *((const unsigned __int16 **)a1 + 5),
               (const struct tagPOINT *)a1 + 6);
        ((void (__fastcall *)(struct IContextMenu *))v11->lpVtbl->Release)(v11);
      }
      v7 = v10;
      v10 = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v8 = (IUnknown *)*((_QWORD *)a1 + 7);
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
    SHProcessMessagesUntilTimeout();
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1);
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl) )
    SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 8);
  CoTaskMemFree(*((LPVOID *)a1 + 2));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(a1);
  return 0LL;
}
