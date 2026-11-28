/*
 * XREFs of ?Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z @ 0x1802ECD58
 * Callers:
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_UpdateSubGroupLabelElementClass@CSubGroupLabelElement@@AEAAXXZ @ 0x1802ECEC0 (-_UpdateSubGroupLabelElementClass@CSubGroupLabelElement@@AEAAXXZ.c)
 */

__int64 __fastcall CSubGroupLabelElement::Update(
        CSubGroupLabelElement *this,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  int v11; // ebx
  __int64 v12; // r8
  const unsigned __int16 *v14[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+88h] [rbp+20h] BYREF

  *((_QWORD *)this + 56) = a4;
  v9 = StrToID(L"SubGroupLabelText");
  Descendent = DirectUI::Element::FindDescendent(this, v9);
  CSubGroupLabelElement::_UpdateSubGroupLabelElementClass(this);
  v11 = DirectUI::Element::SetContentString(Descendent, a5);
  if ( v11 >= 0 )
  {
    memset(v14, 0, 24);
    v11 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xFB7u,
           v12,
           (const unsigned __int16 **)&v16,
           &v15) )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v14,
              (__int64)v16,
              v15);
    }
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v14, (char *)a5);
      if ( v11 >= 0 )
        v11 = DirectUI::Element::SetAccName(Descendent, v14[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    if ( v11 >= 0 )
    {
      v11 = DirectUI::Element::SetID(this, a6);
      if ( v11 >= 0 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 408,
                (__int64)a6,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          *((_QWORD *)this + 49) = a3;
          *((_DWORD *)this + 100) = a2;
        }
      }
    }
  }
  return (unsigned int)v11;
}
