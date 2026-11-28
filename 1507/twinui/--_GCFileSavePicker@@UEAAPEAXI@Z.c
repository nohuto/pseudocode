/*
 * XREFs of ??_GCFileSavePicker@@UEAAPEAXI@Z @ 0x180402DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18040106C (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSavePicker@Pickers@Stora.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IMap@PEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040ACA0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IMap@PEAUHSTRING__@@PEAU-$IVector@PEAUH_ea_18040ACA0.c)
 */

CFileSavePicker *__fastcall CFileSavePicker::`scalar deleting destructor'(CFileSavePicker *this, char a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  v5 = *((_QWORD *)this + 42);
  if ( v5 )
  {
    *((_QWORD *)this + 42) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Foundation::Collections::IVector<HSTRING__ *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v5 + 16);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
