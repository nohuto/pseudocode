/*
 * XREFs of ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800B0C80
 * Callers:
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800B0EB0 (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1801B9314 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18038B280 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 * Callees:
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180041710 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180087930 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1B58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UISwitchI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
        CMultitaskingViewElementBase **this,
        __int64 (__fastcall ***a2)(struct IObservableItem *, GUID *, struct IObservableItem **))
{
  __int64 (__fastcall **v2)(struct IObservableItem *, GUID *, struct IObservableItem **); // rax
  bool v5; // si
  struct IObservableItem *v6; // rdi
  int v7; // r14d
  _QWORD *(__fastcall *v8)(__int64, struct IApplicationView **); // rbx
  CMultitaskingViewElementBase *v9; // rbx
  __int64 (__fastcall *v10)(CVirtualDesktop *, struct IApplicationView *, int *); // rdi
  int IsViewVisible; // eax
  CMultitaskingViewElementBase *v12; // rax
  struct IApplicationView *v13; // rdi
  int CanCastTo; // eax
  struct IApplicationView *v16; // rdi
  const WCHAR *v17; // rdi
  LPCWSTR *v18; // rax
  CMultitaskingViewElementBase *v19; // [rsp+78h] [rbp+48h] BYREF
  struct IObservableItem *v20; // [rsp+80h] [rbp+50h] BYREF
  struct IApplicationView *v21; // [rsp+88h] [rbp+58h] BYREF

  v2 = *a2;
  v20 = 0LL;
  v5 = 0;
  if ( (char *)*v2 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v20 = 0LL;
    if ( InlineIsEqualGUID(&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
    {
      v6 = (struct IObservableItem *)a2;
      v20 = (struct IObservableItem *)a2;
      v7 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    a2 + 8,
                    &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
                    &v20);
      v6 = v20;
      v7 = CanCastTo;
    }
    if ( v7 < 0 )
      goto LABEL_20;
    (*(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    v7 = (*v2)((struct IObservableItem *)a2, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, &v20);
  }
  v6 = v20;
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *(__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v20 + 24LL);
    if ( (char *)v8 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      WeakReference::CWeakReference<CSwitchItemElement>::Get((__int64)v20, &v21);
    else
      v8((__int64)v20, &v21);
    v5 = 1;
    if ( this[24] )
    {
      v16 = v21;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( (*(int (__fastcall **)(struct IApplicationView *, CMultitaskingViewElementBase **))(*(_QWORD *)v16 + 56LL))(
             v16,
             &v19) >= 0 )
        v5 = (unsigned int)SHIsSameObject(v19, this[24]) != 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( !v5 )
        goto LABEL_17;
    }
    v9 = this[25];
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct IApplicationView *, int *))(*(_QWORD *)v9 + 24LL);
      if ( v10 == CVirtualDesktop::IsViewVisible )
        IsViewVisible = CVirtualDesktop::IsViewVisible(this[25], v21, (int *)&v19);
      else
        IsViewVisible = v10(this[25], v21, (int *)&v19);
      if ( IsViewVisible >= 0 && (_DWORD)v19 )
      {
        v5 = 1;
        goto LABEL_16;
      }
      v5 = 0;
    }
    if ( !v5 )
    {
LABEL_17:
      v13 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v6 = v20;
      goto LABEL_20;
    }
LABEL_16:
    v12 = this[27];
    if ( v12 && *(_WORD *)v12 )
    {
      v17 = (const WCHAR *)this[27];
      v18 = (LPCWSTR *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))(*a2)[3])(a2);
      v5 = FindStringOrdinal(0x400000u, *v18, -1, v17, -1, 1) >= 0;
    }
    goto LABEL_17;
  }
LABEL_20:
  if ( v6 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
