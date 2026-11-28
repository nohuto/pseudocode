/*
 * XREFs of ??_GCDesktopAppSpaceElement@@EEAAPEAXI@Z @ 0x18035B800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAppSpaceElement@@UEAA@XZ @ 0x18034E69C (--1CAppSpaceElement@@UEAA@XZ.c)
 */

CDesktopAppSpaceElement *__fastcall CDesktopAppSpaceElement::`scalar deleting destructor'(
        CDesktopAppSpaceElement *this,
        char a2)
{
  *(_QWORD *)this = &CDesktopAppSpaceElement::`vftable'{for `CAppSpaceElement'};
  *((_QWORD *)this + 61) = &CDesktopAppSpaceElement::`vftable'{for `CImpWorkerWndProc'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  CAppSpaceElement::~CAppSpaceElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
