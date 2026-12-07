/*
 * XREFs of ??1CProperTreeHost@@EEAA@XZ
 * Callers:
 *     ??_GCProperTreeHost@@EEAAPEAXI@Z
 * Callees:
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?Release@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@AEAAKXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // rcx
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  unsigned __int64 i; // rdi
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v11; // rcx

  *(_QWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_QWORD *)this + 40) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 41) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_QWORD *)this + 42) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 43) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_QWORD *)this + 44) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_QWORD *)this + 45) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_QWORD *)this + 46) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_QWORD *)this + 47) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 48) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_QWORD *)this + 49) = &CProperTreeHost::`vftable'{for `IDispatch'};
  v2 = (HACCEL)*((_QWORD *)this + 59);
  if ( v2 )
  {
    DestroyAcceleratorTable(v2);
  }
  v3 = *((_QWORD *)this + 84);
  if ( v3 )
  {
    *((_QWORD *)this + 84) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 83);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 81);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  if ( *((_QWORD *)this + 76) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 77); ++i )
    {
      CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)(*((_QWORD *)this + 76) + 40 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 76));
    *((_QWORD *)this + 76) = 0LL;
  }
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 75);
  if ( v7 )
  {
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(v7);
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 74);
  if ( v8 )
  {
    tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::Release(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
  CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CAutoDestItemsList **)this + 67);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  v9 = *((_QWORD *)this + 64);
  if ( v9 )
  {
    *((_QWORD *)this + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  v11 = *((_QWORD *)this + 61);
  if ( v11 )
  {
    *((_QWORD *)this + 61) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
      v11,
      v10);
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
