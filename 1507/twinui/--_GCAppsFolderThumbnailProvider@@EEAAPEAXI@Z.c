/*
 * XREFs of ??_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x18002F860
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??_ECThumbnailAndIconExtractorImmersive@@UEAAPEAXI@Z @ 0x180062F00 (--_ECThumbnailAndIconExtractorImmersive@@UEAAPEAXI@Z.c)
 *     ??_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z @ 0x1801032B0 (--_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppsFolderThumbnailProvider *__fastcall CAppsFolderThumbnailProvider::`scalar deleting destructor'(
        CAppsFolderThumbnailProvider *this,
        char a2)
{
  CThumbnailAndIconExtractorClassic *v2; // rbx
  void *(__fastcall *v5)(CThumbnailAndIconExtractorClassic *__hidden, unsigned int); // rsi
  __int64 v6; // rsi

  v2 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 6);
  *(_QWORD *)this = &CAppsFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 1) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CAppsFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 3) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v2 )
  {
    v5 = **(void *(__fastcall ***)(CThumbnailAndIconExtractorClassic *__hidden, unsigned int))v2;
    if ( v5 == CThumbnailAndIconExtractorClassic::`vector deleting destructor' )
    {
      CThumbnailAndIconExtractorClassic::`vector deleting destructor'(v2, 1u);
    }
    else if ( v5 == CThumbnailAndIconExtractorImmersive::`vector deleting destructor' )
    {
      CThumbnailAndIconExtractorImmersive::`vector deleting destructor'(v2, 1u);
    }
    else
    {
      v5(v2, 1u);
    }
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CAppsFolderThumbnailProvider *)((char *)this + 56));
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
