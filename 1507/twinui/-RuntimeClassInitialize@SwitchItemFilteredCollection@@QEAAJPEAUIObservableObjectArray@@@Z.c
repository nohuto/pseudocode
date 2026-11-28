/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800B0A88
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800AC0DC (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A61CC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEAVSwitchItemFilteredCollection@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@AEAPEAVSwitchItemFilteredCollection@@@Z @ 0x1800A6964 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEA.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AE8B0 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800AFE90 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800B0010 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1990 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::RuntimeClassInitialize(
        SwitchItemFilteredCollection *this,
        struct IObservableObjectArray *a2)
{
  _QWORD *v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  ObservableObjectArray **v9; // r12
  int v10; // eax
  unsigned int v11; // r15d
  __int64 (__fastcall *v12)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **); // rdi
  int v13; // eax
  IMalloc *v14; // r8
  int v15; // esi
  __int64 v16; // rdx
  void **v17; // rdx
  void *v18; // rbx
  int v19; // eax
  void *v20; // rbx
  void (__fastcall *v21)(void *); // rdi
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v29; // [rsp+50h] [rbp+30h] BYREF
  void *v30; // [rsp+60h] [rbp+40h] BYREF

  v2 = (_QWORD *)((char *)this + 296);
  v30 = this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(
    (_DWORD **)this + 37,
    (volatile int *)a2);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemFilteredCollection>,WeakReference::CWeakReference<SwitchItemFilteredCollection>,SwitchItemFilteredCollection * &>(
         v2,
         &v30);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v5);
    v23 = v6;
    v24 = 419LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)v23);
    return v6;
  }
  v7 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
         (__int64 *)this + 31,
         a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v23 = (unsigned int)v7;
    v24 = 421LL;
    goto LABEL_25;
  }
  v8 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Register(
         (__int64 *)this + 33,
         a2);
  v6 = v8;
  if ( v8 < 0 )
  {
    v23 = (unsigned int)v8;
    v24 = 422LL;
    goto LABEL_25;
  }
  v9 = (ObservableObjectArray **)((char *)this + 176);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 176, a2);
  v10 = (*(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int *))(*(_QWORD *)*v9 + 24LL))(*v9, &v29);
  v6 = v10;
  if ( v10 < 0 )
  {
    v23 = (unsigned int)v10;
    v24 = 427LL;
    goto LABEL_25;
  }
  v11 = 0;
  if ( !v29 )
    return 0LL;
  while ( 1 )
  {
    v30 = 0LL;
    v12 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)*v9 + 32LL);
    v13 = v12 == ObservableObjectArray::GetAt
        ? ObservableObjectArray::GetAt(*v9, v11, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v30)
        : v12(*v9, v11, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v30);
    v15 = v13;
    if ( v13 < 0 )
      break;
    v16 = *((_QWORD *)this + 2);
    if ( v16 == *((_QWORD *)this + 4) )
    {
      v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
              (__int64)this + 8,
              v16 + 1,
              v14);
      if ( v15 < 0 )
      {
        v25 = (unsigned int)v15;
        v26 = 46LL;
        goto LABEL_30;
      }
    }
    v17 = (void **)(*((_QWORD *)this + 1) + 8 * (*((_QWORD *)this + 2))++);
    if ( !v17 )
      goto LABEL_13;
    *v17 = v30;
    v18 = v30;
    if ( v30 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 8LL))(v30);
LABEL_13:
      v18 = v30;
    }
    v19 = ObservableObjectArray::_FireNotification(
            (RTL_SRWLOCK *)this,
            (CTileHost *) IVirtualDesktopNotification::`vcall'{24,{flat}},
            2u,
            (__int64)v18);
    v15 = v19;
    if ( v19 >= 0 )
      goto LABEL_15;
    v25 = (unsigned int)v19;
    v26 = 47LL;
LABEL_30:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)v25);
LABEL_15:
    if ( v15 < 0 )
    {
      v27 = 432LL;
      goto LABEL_34;
    }
    v20 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      v21 = *(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
      else
        v21(v20);
    }
    if ( ++v11 >= v29 )
      return 0LL;
  }
  v27 = 431LL;
LABEL_34:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v27,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  return (unsigned int)v15;
}
