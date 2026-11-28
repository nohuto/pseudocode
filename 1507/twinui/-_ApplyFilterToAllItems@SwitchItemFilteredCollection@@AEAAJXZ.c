/*
 * XREFs of ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800B0EB0
 * Callers:
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800B0E30 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x18038B7E0 (-SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiv.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x18038B870 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18007CB4C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800AFCE8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800B0C80 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180391EE0 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToAllItems(SwitchItemFilteredCollection *this)
{
  int v1; // r12d
  bool v2; // sf
  SwitchItemFilteredCollection *v3; // r15
  __int64 i; // r14
  __int64 v5; // rax
  __int64 (__fastcall ***v6)(struct IObservableItem *, GUID *, struct IObservableItem **); // rsi
  __int64 (__fastcall *v7)(struct IObservableItem *, GUID *, struct IObservableItem **); // rbx
  __int64 (__fastcall ***v8)(struct IObservableItem *, GUID *, struct IObservableItem **); // rbx
  int v9; // edi
  __int64 v10; // r13
  __int64 (__fastcall ***v11)(struct IObservableItem *, GUID *, struct IObservableItem **); // rsi
  __int64 (__fastcall **v12)(struct IObservableItem *, GUID *, struct IObservableItem **); // rdi
  __int64 (__fastcall *v13)(struct IObservableItem *, GUID *, struct IObservableItem **); // rdi
  __int64 (__fastcall *v14)(struct IObservableItem *, GUID *, struct IObservableItem **); // rdi
  __int64 (__fastcall *v15)(struct IObservableItem *, GUID *, struct IObservableItem **); // rdi
  volatile int *v16; // rdx
  __int64 *v17; // rdi
  __int64 (__fastcall *v18)(struct IObservableItem *, GUID *, struct IObservableItem **); // rsi
  void *(__fastcall *v19)(SwitchItem *__hidden, unsigned int); // rsi
  __int64 v20; // r14
  void *v21; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v22; // rsi
  __int64 (__fastcall *v23)(struct IObservableItem *, GUID *, struct IObservableItem **); // rdi
  char v24; // si
  bool v25; // al
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rdx
  int v30; // eax
  unsigned int v31; // ebx
  ObservableObjectArray *v32; // rdi
  __int64 (__fastcall *v33)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **); // rbx
  __int64 (__fastcall ***v34)(_QWORD, GUID *, struct IObservableItem **); // rdi
  int v35; // eax
  int v36; // ebx
  __int64 (__fastcall ***v37)(struct IObservableItem *, GUID *, struct IObservableItem **); // rbx
  __int64 v38; // r14
  __int64 (__fastcall ***v39)(struct IObservableItem *, GUID *, struct IObservableItem **); // rsi
  int (__fastcall **v40)(_QWORD, GUID *, __int64 *); // rax
  int v41; // r15d
  char v42; // si
  bool v43; // al
  __int64 v44; // rdx
  struct IObservableItem *v45; // rdi
  __int64 v46; // rdx
  __int64 (__fastcall ***v47)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+20h] [rbp-49h] BYREF
  struct IObservableItem *v48; // [rsp+28h] [rbp-41h] BYREF
  __int64 (__fastcall ***v49)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v50)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+38h] [rbp-31h] BYREF
  __int64 (__fastcall ***v51)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+40h] [rbp-29h] BYREF
  __int64 v52; // [rsp+48h] [rbp-21h] BYREF
  __int64 v53; // [rsp+50h] [rbp-19h] BYREF
  __int64 v54; // [rsp+58h] [rbp-11h]
  __int64 (__fastcall ***v55)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall ***v56)(struct IObservableItem *, GUID *, struct IObservableItem **); // [rsp+68h] [rbp-1h] BYREF
  __int64 v57[10]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v60; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = *((_DWORD *)this + 4) - 1 < 0;
  v3 = this;
  for ( i = *((_DWORD *)this + 4) - 1; ; v2 = i < 0 )
  {
    v54 = i;
    if ( v2 )
      break;
    v5 = *((_QWORD *)v3 + 1);
    v47 = 0LL;
    v6 = *(__int64 (__fastcall ****)(struct IObservableItem *, GUID *, struct IObservableItem **))(v5 + 8 * i);
    v7 = **v6;
    if ( (char *)v7 != (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v9 = v7((struct IObservableItem *)v6, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (struct IObservableItem **)&v47);
      goto LABEL_8;
    }
    v8 = 0LL;
    v47 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
    {
      v9 = 0;
      v47 = v6;
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))(*v6)[1])(v6);
LABEL_8:
      v8 = v47;
      goto LABEL_9;
    }
    v9 = -2147467262;
LABEL_9:
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x11,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
        (const char *)(unsigned int)v9);
      v28 = 337LL;
LABEL_62:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return (unsigned int)v9;
    }
    if ( v8 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))(*v8)[1])(v8);
    v10 = 0LL;
    if ( !*((_QWORD *)v3 + 2) )
    {
LABEL_44:
      v24 = 0;
      goto LABEL_45;
    }
    while ( 1 )
    {
      v11 = *(__int64 (__fastcall ****)(struct IObservableItem *, GUID *, struct IObservableItem **))(*((_QWORD *)v3 + 1) + 8 * v10);
      if ( !v11 || !v8 )
        goto LABEL_42;
      if ( v11 == v8 )
        goto LABEL_53;
      v12 = *v11;
      v50 = 0LL;
      v49 = 0LL;
      if ( (char *)*v12 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        break;
      if ( (int)(*v12)(
                  (struct IObservableItem *)v11,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (struct IObservableItem **)&v50) >= 0 )
        goto LABEL_19;
LABEL_42:
      if ( (unsigned __int64)++v10 >= *((_QWORD *)v3 + 2) )
      {
        i = v54;
        goto LABEL_44;
      }
    }
    v13 = v12[1];
    v50 = v11;
    ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))v13)(v11);
LABEL_19:
    v14 = **v8;
    if ( (char *)v14 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v15 = (*v8)[1];
      v49 = v8;
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))v15)(v8);
    }
    else
    {
      v1 = v14(
             (struct IObservableItem *)v8,
             &GUID_00000000_0000_0000_c000_000000000046,
             (struct IObservableItem **)&v49);
      if ( v1 < 0 )
        goto LABEL_34;
    }
    v17 = (__int64 *)v49;
    v18 = (*v49)[2];
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v49 + 84), v16) )
      {
        v19 = *(void *(__fastcall **)(SwitchItem *__hidden, unsigned int))(*v17 + 32);
        if ( v19 == SwitchItem::`vector deleting destructor' )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::RemoveAll((__int64)(v17 + 18));
          CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::RemoveAll((__int64)(v17 + 13));
          v20 = v17[12];
          if ( v20 )
          {
            v17[12] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17 + 11);
          *((_DWORD *)v17 + 21) = -1073741823;
          CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::RemoveAll((__int64)(v17 + 4));
          v21 = (void *)v17[1];
          if ( v21 )
          {
            CoTaskMemFree(v21);
            v17[1] = 0LL;
          }
          v17[2] = 0LL;
          v17[3] = 0LL;
          operator delete(v17);
        }
        else
        {
          v19((SwitchItem *)v17, 1u);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      v3 = this;
    }
    else
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))v18)(v49);
    }
LABEL_34:
    v22 = (struct Microsoft::WRL::Details::ModuleBase *)v50;
    v23 = (*v50)[2];
    if ( (char *)v23 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_38;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v50 + 84), v16) )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)v22 + 32LL))(v22, 1LL);
      v22 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v23 = *(__int64 (__fastcall **)(struct IObservableItem *, GUID *, struct IObservableItem **))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_38:
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v23)(v22);
      }
    }
    if ( v1 < 0 || v50 != v49 )
    {
      v1 = 0;
      goto LABEL_42;
    }
    v1 = 0;
LABEL_53:
    i = v54;
    v24 = 1;
LABEL_45:
    if ( v8 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))(*v8)[2])(v8);
    v25 = SwitchItemFilteredCollection::_ItemMeetsFilterCriteria((CMultitaskingViewElementBase **)v3, v8);
    if ( v24 )
    {
      if ( v25 )
        goto LABEL_58;
      v51 = v8;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v51);
      v9 = ObservableObjectArray::_RemoveItem(v3, &v51, 3LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      if ( v9 >= 0 )
        goto LABEL_58;
      v26 = 318LL;
LABEL_57:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        (const char *)(unsigned int)v9);
      v28 = 338LL;
      goto LABEL_62;
    }
    if ( v25 )
    {
      v56 = v8;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v56);
      v9 = ObservableObjectArray::_AddItem(v3, &v56, (IMalloc *)2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      if ( v9 < 0 )
      {
        v26 = 314LL;
        goto LABEL_57;
      }
    }
LABEL_58:
    v27 = (__int64)v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    --i;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 22) + 24LL))(*((_QWORD *)v3 + 22), &v60);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x159,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v30);
    return v31;
  }
  if ( !v60 )
    return 0LL;
  while ( 2 )
  {
    v32 = (ObservableObjectArray *)*((_QWORD *)v3 + 22);
    v48 = 0LL;
    v33 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v32 + 32LL);
    if ( v33 == ObservableObjectArray::GetAt )
    {
      v34 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IObservableItem **))(*((_QWORD *)v32 + 1)
                                                                                  + 8LL * (unsigned int)v1);
      v35 = (**v34)(v34, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v48);
      v36 = v35;
      if ( v35 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x11,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
          (const char *)(unsigned int)v35);
    }
    else
    {
      v36 = v33(v32, v1, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&v48);
    }
    if ( v36 < 0 )
    {
      v46 = 349LL;
      goto LABEL_102;
    }
    v37 = (__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **))v48;
    if ( v48 )
      (*(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)v48 + 8LL))(v48);
    v38 = 0LL;
    if ( !*((_QWORD *)v3 + 2) )
    {
LABEL_84:
      v42 = 0;
      goto LABEL_85;
    }
    while ( 2 )
    {
      v39 = *(__int64 (__fastcall ****)(struct IObservableItem *, GUID *, struct IObservableItem **))(*((_QWORD *)v3 + 1) + 8 * v38);
      if ( !v39 || !v37 )
        goto LABEL_83;
      if ( v39 == v37 )
        goto LABEL_92;
      v40 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v39;
      v53 = 0LL;
      v52 = 0LL;
      if ( (*v40)(v39, &GUID_00000000_0000_0000_c000_000000000046, &v53) < 0 )
      {
LABEL_83:
        if ( (unsigned __int64)++v38 >= *((_QWORD *)v3 + 2) )
          goto LABEL_84;
        continue;
      }
      break;
    }
    v41 = (**v37)(
            (struct IObservableItem *)v37,
            &GUID_00000000_0000_0000_c000_000000000046,
            (struct IObservableItem **)&v52);
    if ( v41 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v41 < 0 || v53 != v52 )
    {
      v3 = this;
      goto LABEL_83;
    }
    v3 = this;
LABEL_92:
    v42 = 1;
LABEL_85:
    if ( v37 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **)))(*v37)[2])(v37);
    v43 = SwitchItemFilteredCollection::_ItemMeetsFilterCriteria((CMultitaskingViewElementBase **)v3, v37);
    if ( !v42 )
    {
      if ( v43 )
      {
        v55 = v37;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v55);
        v36 = ObservableObjectArray::_AddItem(v3, &v55, (IMalloc *)2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        if ( v36 < 0 )
        {
          v44 = 314LL;
          goto LABEL_96;
        }
      }
LABEL_97:
      v45 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)v45 + 16LL))(v45);
      }
      if ( ++v1 >= v60 )
        return 0LL;
      continue;
    }
    break;
  }
  if ( v43 )
    goto LABEL_97;
  v57[0] = (__int64)v37;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v57);
  v36 = ObservableObjectArray::_RemoveItem(v3, v57, 3LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v57);
  if ( v36 >= 0 )
    goto LABEL_97;
  v44 = 318LL;
LABEL_96:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v44,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)(unsigned int)v36);
  v46 = 350LL;
LABEL_102:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v46,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)(unsigned int)v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  return (unsigned int)v36;
}
