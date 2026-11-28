/*
 * XREFs of ??_ECAppLayout@@UEAAPEAXI@Z @ 0x180137CE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayout@@U?$InterfaceList@UIAppLayoutBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1190 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayout@@U-$InterfaceList@UIAppLayoutBuilder@@VNil@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppLayout *__fastcall CAppLayout::`vector deleting destructor'(CAppLayout *this, char a2)
{
  unsigned __int64 i; // rdi

  if ( *((_QWORD *)this + 14) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 15); ++i )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*((_QWORD *)this + 14) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
