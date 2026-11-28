/*
 * XREFs of ?_UpdateTooltips@CTileElement@@IEAAXXZ @ 0x18034D4AC
 * Callers:
 *     ?OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18034C150 (-OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034C1B0 (-OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?IsDisplayNameTruncated@CTileDisplayNameElement@@QEAA_NXZ @ 0x18036344C (-IsDisplayNameTruncated@CTileDisplayNameElement@@QEAA_NXZ.c)
 */

void __fastcall CTileElement::_UpdateTooltips(CTileElement *this)
{
  CTileDisplayNameElement *v2; // rcx
  const unsigned __int16 **v3; // rcx
  bool v4; // dl

  if ( *((_BYTE *)this + 499) )
  {
    if ( (*((_BYTE *)this + 498)
       || (v2 = *(CTileDisplayNameElement **)(*((_QWORD *)this + 54) + 320LL)) != 0LL
       && CTileDisplayNameElement::IsDisplayNameTruncated(v2))
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 50) )
    {
      DirectUI::Element::SetAccDesc(this, *v3);
      v4 = 1;
    }
    else
    {
      DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&pszStr1);
      v4 = 0;
    }
    DirectUI::Element::SetTooltip(this, v4);
  }
  *((_BYTE *)this + 499) = 0;
}
