/*
 * XREFs of ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30
 * Callers:
 *     ??_ECGroupRearrangeEngine@@EEAAPEAXI@Z @ 0x18011FD90 (--_ECGroupRearrangeEngine@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x18012001C (-_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 */

void __fastcall CGroupRearrangeEngine::~CGroupRearrangeEngine(CGroupRearrangeEngine *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &CGroupRearrangeEngine::`vftable'{for `Microsoft::WRL::ChainInterfaces<IGroupRearrangeEngine,IGridRearrangeEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CGroupRearrangeEngine::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  CGroupRearrangePreview::_FreeShiftedGroups((CGroupRearrangeEngine *)((char *)this + 64));
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((char *)this + 104);
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(*((_QWORD *)this + 12));
    operator delete(v2);
  }
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 64);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((char *)this + 40);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
