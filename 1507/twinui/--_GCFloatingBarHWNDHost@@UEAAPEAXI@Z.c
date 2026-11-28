/*
 * XREFs of ??_GCFloatingBarHWNDHost@@UEAAPEAXI@Z @ 0x180430670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
CFloatingBarHWNDHost *__fastcall CFloatingBarHWNDHost::`scalar deleting destructor'(
        CFloatingBarHWNDHost *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)this + 6, a2);
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
