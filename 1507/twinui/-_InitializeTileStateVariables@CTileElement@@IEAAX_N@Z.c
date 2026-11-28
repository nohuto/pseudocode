/*
 * XREFs of ?_InitializeTileStateVariables@CTileElement@@IEAAX_N@Z @ 0x18034C970
 * Callers:
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 *     ??0CTileElement@@QEAA@XZ @ 0x18034B944 (--0CTileElement@@QEAA@XZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileElement::_InitializeTileStateVariables(CTileElement *this, char a2)
{
  *((_DWORD *)this + 112) = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 113) = 0;
    *((_DWORD *)this + 114) = 100;
  }
  *((_DWORD *)this + 122) = 0;
  *(_QWORD *)((char *)this + 492) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  if ( !a2 )
  {
    DirectUI::Element::SetTooltip(this, 0);
    DirectUI::Element::SetAccItemStatus(this, (const unsigned __int16 *)&pszStr1);
  }
}
