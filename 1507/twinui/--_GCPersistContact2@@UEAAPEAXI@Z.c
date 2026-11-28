/*
 * XREFs of ??_GCPersistContact2@@UEAAPEAXI@Z @ 0x1803D2A80
 * Callers:
 *     ??_ECPersistContact2@@WBI@EAAPEAXI@Z @ 0x180158B70 (--_ECPersistContact2@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CPersistContact2 *__fastcall CPersistContact2::`scalar deleting destructor'(CPersistContact2 *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_QWORD *)this + 3) = &CMarshalByValue::`vftable';
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
