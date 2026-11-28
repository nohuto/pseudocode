/*
 * XREFs of ?OnDestroy@CDesktopAppSpaceElement@@UEAAXXZ @ 0x18035BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CDesktopAppSpaceElement::OnDestroy(CDesktopAppSpaceElement *this)
{
  HWND v2; // rcx
  __int64 v3; // rax

  v2 = (HWND)*((_QWORD *)this + 62);
  if ( v2 )
    DestroyWindow(v2);
  v3 = *((_QWORD *)this + 64);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  }
  DirectUI::Element::OnDestroy(this);
}
