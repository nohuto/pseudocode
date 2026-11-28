/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0
 * Callers:
 *     ??_E?$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAPEAXI@Z @ 0x18007CEE0 (--_E-$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAPEAXI@Z.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??_GAccessibleElement@@UEAAPEAXI@Z @ 0x180087620 (--_GAccessibleElement@@UEAAPEAXI@Z.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x180087D80 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 *     ??_ECSwitchItemElement@@UEAAPEAXI@Z @ 0x18008D1B0 (--_ECSwitchItemElement@@UEAAPEAXI@Z.c)
 *     ??_ESwitchItemThumbnailElement@@UEAAPEAXI@Z @ 0x180094490 (--_ESwitchItemThumbnailElement@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_E?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAPEAXI@Z @ 0x1800813C0 (--_E-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAPEAXI@Z.c)
 *     ??_E?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAPEAXI@Z @ 0x180087900 (--_E-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAPEAXI@Z.c)
 *     ??_E?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@UEAAPEAXI@Z @ 0x1800A7F80 (--_E-$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        _DWORD *a1,
        volatile int *a2)
{
  unsigned int v3; // esi
  _DWORD *(__fastcall *v4)(_DWORD *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 3), a2);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = *(_DWORD *(__fastcall **)(_DWORD *, char))(*(_QWORD *)a1 + 32LL);
      if ( v4 == WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vector deleting destructor' )
      {
        WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vector deleting destructor'(a1, v3 + 1);
      }
      else if ( v4 == WeakReference::CWeakReference<CSwitchItemElement>::`vector deleting destructor' )
      {
        WeakReference::CWeakReference<CSwitchItemElement>::`vector deleting destructor'(a1, 1);
      }
      else if ( (char *)v4 == (char *)WeakReference::CWeakReference<SwitchItemThumbnailElement>::`vector deleting destructor' )
      {
        WeakReference::CWeakReference<SwitchItemThumbnailElement>::`vector deleting destructor'(a1, 1LL);
      }
      else if ( v4 == Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
          a1,
          1);
      }
      else
      {
        v4(a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
