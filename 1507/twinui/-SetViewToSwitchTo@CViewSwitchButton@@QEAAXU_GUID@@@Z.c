/*
 * XREFs of ?SetViewToSwitchTo@CViewSwitchButton@@QEAAXU_GUID@@@Z @ 0x1802EFD30
 * Callers:
 *     ?CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z @ 0x1802DC6C8 (-CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

void __fastcall CViewSwitchButton::SetViewToSwitchTo(CViewSwitchButton *this, struct _GUID *a2, __int64 a3)
{
  __int64 v4; // rax
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rsi
  __int64 v7; // r8
  const unsigned __int16 **v8; // rcx
  __int64 v9; // rax
  const unsigned __int16 *v10; // rsi
  __int64 v11; // r8
  const unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  unsigned __int16 v18; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *v19; // [rsp+88h] [rbp+28h] BYREF

  *(struct _GUID *)((char *)this + 360) = *a2;
  v4 = *((_QWORD *)this + 45) - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 46) - *(_QWORD *)VIEW_GUID_START.Data4;
  v5 = 0LL;
  if ( !v4 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v6 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x1028u,
           a3,
           (const unsigned __int16 **)&v19,
           &v18) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v15,
        (__int64)v19,
        v18);
      v6 = v15;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x102Au,
           v7,
           (const unsigned __int16 **)&v19,
           &v18) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v12,
        (__int64)v19,
        v18);
      v5 = v12;
    }
    DirectUI::Element::SetAccName(this, v6);
    DirectUI::Element::SetAccDesc(this, v5);
    DirectUI::Element::SetTooltip(this, 0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v8 = &v15;
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    return;
  }
  v9 = *((_QWORD *)this + 45) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( !v9 )
    v9 = *((_QWORD *)this + 46) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v9 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x1029u,
           a3,
           (const unsigned __int16 **)&v19,
           &v18) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v12,
        (__int64)v19,
        v18);
      v10 = v12;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x102Bu,
           v11,
           (const unsigned __int16 **)&v19,
           &v18) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v15,
        (__int64)v19,
        v18);
      v5 = v15;
    }
    DirectUI::Element::SetAccName(this, v10);
    DirectUI::Element::SetAccDesc(this, v5);
    DirectUI::Element::SetTooltip(this, 0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v8 = &v12;
    goto LABEL_17;
  }
}
