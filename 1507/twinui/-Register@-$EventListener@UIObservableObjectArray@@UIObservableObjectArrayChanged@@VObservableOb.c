/*
 * XREFs of ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800B0A88 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803A7B20 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE96C (-InternalRelease@-$ComPtr@VObservableObjectArrayBeginEndEventRegistration@-A0xe41eed3e@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VObservableObjectArrayEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChanged@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChanged@@@Z @ 0x1800AEC9C (--$MakeAndInitialize@VObservableObjectArrayEventRegistration@-A0xf66ff79d@@V12@AEAPEAUIObservabl.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AED28 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     ?Register@ObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AEF30 (-Register@ObservableObjectArrayEventRegistration@-A0xf66ff79d@@UEAAJPEAUIObservableObjectArray@@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
        __int64 *a1,
        struct IObservableObjectArray *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  _anonymous_namespace_::ObservableObjectArrayEventRegistration *v6; // rbx
  int (*v7)(_anonymous_namespace_::ObservableObjectArrayEventRegistration *__hidden, struct IObservableObjectArray *); // rdi
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _anonymous_namespace_::ObservableObjectArrayEventRegistration *v13; // [rsp+40h] [rbp+8h] BYREF
  _anonymous_namespace_::ObservableObjectArrayEventRegistration *v14; // [rsp+50h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((__int64)a1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((__int64 *)&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::ObservableObjectArrayEventRegistration,A0xf66ff79d::ObservableObjectArrayEventRegistration,IObservableObjectArrayChanged * &>(
         (__int64 *)&v13,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 60LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v10);
    goto LABEL_8;
  }
  v6 = v13;
  v7 = *(int (**)(_anonymous_namespace_::ObservableObjectArrayEventRegistration *__hidden, struct IObservableObjectArray *))(*(_QWORD *)v13 + 48LL);
  if ( v7 == `anonymous namespace'::ObservableObjectArrayEventRegistration::Register )
    v8 = `anonymous namespace'::ObservableObjectArrayEventRegistration::Register(v13, a2);
  else
    v8 = ((__int64 (__fastcall *)(_anonymous_namespace_::ObservableObjectArrayEventRegistration *, struct IObservableObjectArray *))v7)(
           v13,
           a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 61LL;
    goto LABEL_12;
  }
  if ( (_anonymous_namespace_::ObservableObjectArrayEventRegistration *)a1[1] != v6 )
  {
    v14 = v6;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
    v14 = (_anonymous_namespace_::ObservableObjectArrayEventRegistration *)a1[1];
    a1[1] = (__int64)v6;
    Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((__int64 *)&v14);
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((__int64 *)&v13);
  return v5;
}
