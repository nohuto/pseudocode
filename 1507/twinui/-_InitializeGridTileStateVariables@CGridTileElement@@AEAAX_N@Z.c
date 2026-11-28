/*
 * XREFs of ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684
 * Callers:
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?ReleaseReusableElement@CGridTileElement@@UEAAJXZ @ 0x1803476E0 (-ReleaseReusableElement@CGridTileElement@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeTileStateVariables@CTileElement@@IEAAX_N@Z @ 0x18034C970 (-_InitializeTileStateVariables@CTileElement@@IEAAX_N@Z.c)
 *     ?InitializeStateVariables@CAppSpaceElement@@QEAAX_N@Z @ 0x18034EE68 (-InitializeStateVariables@CAppSpaceElement@@QEAAX_N@Z.c)
 *     ?InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z @ 0x1803537A0 (-InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z.c)
 *     ?InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z @ 0x180355B6C (-InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z.c)
 */

void __fastcall CGridTileElement::_InitializeGridTileStateVariables(CGridTileElement *this, bool a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  CAppSpaceElement *v6; // rcx
  CTileBrandingElement *v7; // rcx

  CTileElement::_InitializeTileStateVariables(this, a2);
  *((_QWORD *)this + 77) = 0LL;
  *((_DWORD *)this + 156) = 0;
  *(_QWORD *)((char *)this + 788) = 0LL;
  *(_QWORD *)((char *)this + 796) = 0LL;
  *((_WORD *)this + 402) = 0;
  *((_QWORD *)this + 107) = 0LL;
  *((_DWORD *)this + 222) = 0;
  *((_QWORD *)this + 115) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 93);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 95);
  *((_DWORD *)this + 192) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 97);
  *((_DWORD *)this + 196) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 864);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 896);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1024);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1048);
  if ( !a2 )
  {
    DirectUI::Element::SetAnimation(this, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v5 = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(v5, 0LL, 32LL);
    v6 = (CAppSpaceElement *)*((_QWORD *)this + 53);
    if ( v6 )
      CAppSpaceElement::InitializeStateVariables(v6, 0);
    v7 = (CTileBrandingElement *)*((_QWORD *)this + 54);
    if ( v7 )
      CTileBrandingElement::InitializeStateVariables(v7, 0);
    CAppSpaceAnimator::InitializeStateVariables((CGridTileElement *)((char *)this + 808), 0);
  }
}
