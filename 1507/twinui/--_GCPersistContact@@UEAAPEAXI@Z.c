/*
 * XREFs of ??_GCPersistContact@@UEAAPEAXI@Z @ 0x1803D2AD0
 * Callers:
 *     ??_ECPersistContact@@WBI@EAAPEAXI@Z @ 0x180158B80 (--_ECPersistContact@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=5
CPersistContact *__fastcall CPersistContact::`scalar deleting destructor'(CPersistContact *this, char a2)
{
  CoTaskMemFree(*((LPVOID *)this + 6));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_QWORD *)this + 3) = &CMarshalByValue::`vftable';
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
