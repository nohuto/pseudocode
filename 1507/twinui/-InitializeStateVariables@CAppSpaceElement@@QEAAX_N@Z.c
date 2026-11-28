/*
 * XREFs of ?InitializeStateVariables@CAppSpaceElement@@QEAAX_N@Z @ 0x18034EE68
 * Callers:
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 *     ??0CAppSpaceElement@@QEAA@XZ @ 0x18034E580 (--0CAppSpaceElement@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppSpaceElement::InitializeStateVariables(CAppSpaceElement *this, char a2)
{
  *((_DWORD *)this + 114) = -1;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_WORD *)this + 196) = 0;
  *((_BYTE *)this + 225) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 120) = 0;
  *((_DWORD *)this + 53) = 1;
  *((_DWORD *)this + 97) = 0x1000000;
  CoTaskMemFree(*((LPVOID *)this + 51));
  *((_QWORD *)this + 51) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 52));
  *((_QWORD *)this + 52) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 53));
  *((_QWORD *)this + 53) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 55);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 56);
  if ( !a2 )
  {
    DirectUI::Element::SetVisible(this, 0);
    DirectUI::Element::SetAnimation(this, 0);
  }
}
