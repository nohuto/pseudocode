/*
 * XREFs of ??1CAppSpaceXMLParser@@UEAA@XZ @ 0x180310AC0
 * Callers:
 *     ??_ECAppSpaceXMLParser@@UEAAPEAXI@Z @ 0x180310BE0 (--_ECAppSpaceXMLParser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupMrtResources@CAppSpaceXMLParser@@AEAAXXZ @ 0x1803115F8 (-_CleanupMrtResources@CAppSpaceXMLParser@@AEAAXXZ.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180567610 (-Release@-$RuntimeClass@U-$InterfaceList@UIImeEventHelper@@U-$InterfaceList@UIImeUI_ea_180567610.c)
 */

void __fastcall CAppSpaceXMLParser::~CAppSpaceXMLParser(CAppSpaceXMLParser *this)
{
  CAppSpaceAttributeParser **v2; // rdi
  __int64 v3; // rsi
  volatile int *v4; // rdx
  __int64 v5; // rcx

  *(_QWORD *)this = &CAppSpaceXMLParser::`vftable';
  v2 = (CAppSpaceAttributeParser **)((char *)this + 80);
  v3 = 3LL;
  do
  {
    if ( *v2 )
      CAppSpaceAttributeParser::`scalar deleting destructor'(*v2, 1u);
    *v2++ = 0LL;
    --v3;
  }
  while ( v3 );
  CAppSpaceXMLParser::_CleanupMrtResources(this);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 6, v4);
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    *((_QWORD *)this + 2) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImeEventHelper,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
