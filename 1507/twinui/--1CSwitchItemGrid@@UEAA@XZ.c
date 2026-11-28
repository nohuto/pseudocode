/*
 * XREFs of ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800897D4
 * Callers:
 *     ??_ECSwitchItemGrid@@UEAAPEAXI@Z @ 0x180089A90 (--_ECSwitchItemGrid@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?RemoveAll@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAXXZ @ 0x1800A6CD8 (-RemoveAll@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpleArray.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AE854 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VOb.c)
 *     ?InternalRelease@?$ComPtr@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE96C (-InternalRelease@-$ComPtr@VObservableObjectArrayBeginEndEventRegistration@-A0xe41eed3e@@@WRL@Mic.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AED28 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSwitchItemGrid::~CSwitchItemGrid(CSwitchItemGrid *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 912);
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Unregister((char *)this + 896);
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((char *)this + 904);
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((char *)this + 880);
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((char *)this + 888);
  v2 = *((_QWORD *)this + 109);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease();
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((char *)this + 864);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((char *)this + 856);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((char *)this + 848);
  CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::RemoveAll((char *)this + 808);
  *((_DWORD *)this + 61) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this, v3);
}
