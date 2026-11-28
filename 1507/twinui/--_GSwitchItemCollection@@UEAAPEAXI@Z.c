/*
 * XREFs of ??_GSwitchItemCollection@@UEAAPEAXI@Z @ 0x1800AF760
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AF0C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIApplicationV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABF44 (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800AFDAC (--1ObservableObjectArray@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

SwitchItemCollection *__fastcall SwitchItemCollection::`scalar deleting destructor'(
        SwitchItemCollection *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease((_DWORD **)this + 22, a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 168);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 160);
  *((_DWORD *)this + 39) = -1073741823;
  ObservableObjectArray::~ObservableObjectArray(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
