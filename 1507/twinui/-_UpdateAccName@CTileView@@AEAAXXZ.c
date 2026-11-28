/*
 * XREFs of ?_UpdateAccName@CTileView@@AEAAXXZ @ 0x18011C110
 * Callers:
 *     ?SetAutomationName@CTileView@@UEAAJPEBG@Z @ 0x18011AAC0 (-SetAutomationName@CTileView@@UEAAJPEBG@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

void __fastcall CTileView::_UpdateAccName(CTileView *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rcx
  const wchar_t **v7; // rdi
  _WORD *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // r8
  const wchar_t *v11; // rdx
  wchar_t *v12[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 1362) )
  {
    v7 = (const wchar_t **)((char *)this + 936);
    v8 = (_WORD *)*((_QWORD *)this + 117);
    if ( (!v8 || !*v8)
      && Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xFA7u,
           a3,
           (const unsigned __int16 **)&v14,
           &v13) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v7,
        (__int64)v14,
        v13);
    }
    if ( *v7 && **v7 )
    {
      v9 = (const WCHAR *)*((_QWORD *)this + 114);
      v10 = &pszStr1;
      v11 = *v7;
      v12[0] = 0LL;
      v12[1] = 0LL;
      if ( v9 )
        v10 = v9;
      v12[2] = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  v12,
                  v11,
                  v10) >= 0 )
        DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 2 * *((int *)this + 254) + 40), v12[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    }
  }
  else
  {
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 114);
    v5 = (const unsigned __int16 *)&pszStr1;
    v6 = *((int *)this + 254);
    if ( v4 )
      v5 = v4;
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 2 * v6 + 40), v5);
  }
}
