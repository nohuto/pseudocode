/*
 * XREFs of ?Initialize@CGlyphButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802A02D8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchButton@@VCGlyphButton@@V?$StandardCreator@VCSearchButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029AF10 (-CreateInstance@-$ClassInfo@VCSearchButton@@VCGlyphButton@@V-$StandardCreator@VCSearchButton@@@D.c)
 *     ?CreateInstance@?$ClassInfo@VCPowerButton@@VCGlyphButton@@V?$StandardCreator@VCPowerButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029DA80 (-CreateInstance@-$ClassInfo@VCPowerButton@@VCGlyphButton@@V-$StandardCreator@VCPowerButton@@@Dir.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CGlyphButton::Initialize(CGlyphButton *this, int a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // edx
  const unsigned __int16 *v8; // rsi
  int v9; // eax
  unsigned __int16 *v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v5 = DirectUI::TouchButton::Initialize(this, 0xFu, a3, a4);
  if ( v5 >= 0 )
  {
    v7 = *((_DWORD *)this + 92);
    if ( v7 )
    {
      v8 = 0LL;
      memset(v12, 0, 24);
      v5 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             v7,
             v6,
             (const unsigned __int16 **)&v11,
             (unsigned __int16 *)&v13) )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v12,
               (__int64)v11,
               (unsigned __int16)v13);
        v8 = (const unsigned __int16 *)v12[0];
        v5 = v9;
      }
      if ( v5 >= 0 )
      {
        DirectUI::Element::SetAccName(this, v8);
        DirectUI::Element::SetAccDesc(this, v8);
        DirectUI::Element::SetTooltip(this, 1);
        DirectUI::TouchButton::SetTreatRightMouseButtonAsLeft(this, 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    }
    DirectUI::TouchButton::SetHandleEnter(this, 1);
  }
  return (unsigned int)v5;
}
