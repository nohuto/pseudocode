/*
 * XREFs of ?_UpdateHelpText@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034D160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034BFC0 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 */

__int64 __fastcall CTileElement::_UpdateHelpText(CTileElement *this, const struct TILE_COMMON_TRAITS *a2, __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  wchar_t *v10[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v12; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int16 *v13; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  memset(v11, 0, sizeof(v11));
  v6 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x1196u,
         a3,
         (const unsigned __int16 **)&v13,
         &v12) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(v11, v13, v12);
    v3 = v11[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)a2 + 1);
    memset(v10, 0, sizeof(v10));
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
           v10,
           v3,
           v8);
    if ( v6 >= 0 )
      v6 = DirectUI::Element::SetAccHelp(this, v10[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)v6;
}
