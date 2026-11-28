/*
 * XREFs of ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC
 * Callers:
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800AF8F4 (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18038A5F0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18038A834 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A61CC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF5B0 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800B0010 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1990 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18052BDBC (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViewItem(
        SwitchItemCollection *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  int (__fastcall **v2)(struct IApplicationView *, GUID *, __int64 *); // rax
  int v5; // eax
  int v6; // esi
  __int64 (__fastcall *v7)(SwitchItemFactory *, struct IApplicationView *, const struct _GUID *, void **); // rdi
  int v8; // eax
  IMalloc *v9; // r8
  __int64 v10; // rdx
  void **v11; // rdx
  void *v12; // rbx
  int v13; // eax
  void *v14; // rbx
  void (__fastcall *v15)(void *); // rdi
  __int64 v16; // rdi
  __int64 v18; // rdi
  struct IImmersiveApplication *v19; // rdx
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  ImmersiveApplicationLayout *v23; // [rsp+20h] [rbp-10h] BYREF
  __int64 v24; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v26; // [rsp+68h] [rbp+38h] BYREF
  int v27; // [rsp+70h] [rbp+40h] BYREF
  void *v28; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a2;
  v24 = 0LL;
  if ( (*v2)((struct IApplicationView *)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v24) >= 0 )
  {
    v23 = 0LL;
    v18 = v24;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64, ImmersiveApplicationLayout **))(*(_QWORD *)v18 + 24LL))(v18, &v23) < 0
      || (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(v23, v19)
      || (*(int (__fastcall **)(ImmersiveApplicationLayout *, int *))(*(_QWORD *)v23 + 56LL))(v23, &v26) < 0
      || !v26 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  }
  v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), int *))(*a2)[24])(
         a2,
         &v27);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_17;
  }
  if ( !v27 )
  {
LABEL_22:
    v6 = 0;
    goto LABEL_17;
  }
  v28 = 0LL;
  v7 = *(__int64 (__fastcall **)(SwitchItemFactory *, struct IApplicationView *, const struct _GUID *, void **))(**((_QWORD **)this + 22) + 24LL);
  if ( v7 == SwitchItemFactory::CreateSwitchItem )
    v8 = SwitchItemFactory::CreateSwitchItem(
           *((SwitchItemFactory **)this + 22),
           (struct IApplicationView *)a2,
           &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
           &v28);
  else
    v8 = v7(
           *((SwitchItemFactory **)this + 22),
           (struct IApplicationView *)a2,
           &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
           &v28);
  v6 = v8;
  if ( v8 < 0 )
  {
    v20 = 157LL;
    goto LABEL_35;
  }
  v10 = *((_QWORD *)this + 2);
  if ( v10 == *((_QWORD *)this + 4) )
  {
    v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
           (__int64)this + 8,
           v10 + 1,
           v9);
    if ( v6 < 0 )
    {
      v21 = (unsigned int)v6;
      v22 = 46LL;
LABEL_33:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
        (const char *)v21);
      goto LABEL_13;
    }
  }
  v11 = (void **)(*((_QWORD *)this + 1) + 8 * (*((_QWORD *)this + 2))++);
  if ( v11 )
  {
    *v11 = v28;
    v12 = v28;
    if ( !v28 )
      goto LABEL_12;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
  }
  v12 = v28;
LABEL_12:
  v13 = ObservableObjectArray::_FireNotification(this,  IVirtualDesktopNotification::`vcall'{24,{flat}}, 0LL, v12);
  v6 = v13;
  if ( v13 < 0 )
  {
    v21 = (unsigned int)v13;
    v22 = 47LL;
    goto LABEL_33;
  }
LABEL_13:
  if ( v6 >= 0 )
    goto LABEL_14;
  v20 = 158LL;
LABEL_35:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  v14 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    v15 = *(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v15(v14);
  }
LABEL_17:
  v16 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v6;
}
