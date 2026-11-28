/*
 * XREFs of ?_UpdateHelpText@CToastTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x180358360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4 (-ConcatFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZ.c)
 */

__int64 __fastcall CToastTileElement::_UpdateHelpText(
        CToastTileElement *this,
        const struct TILE_COMMON_TRAITS *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  __int64 v10[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Value *v12; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int16 *v13; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  memset(v11, 0, sizeof(v11));
  v6 = -2147023728;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x1199u,
         a3,
         (const unsigned __int16 **)&v13,
         (unsigned __int16 *)&v12) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
           v11,
           v13,
           (unsigned __int16)v12);
    v3 = (const unsigned __int16 *)v11[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)a2 + 1);
    memset(v10, 0, sizeof(v10));
    v12 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ConcatFormat(v10, v3, v8);
    if ( v6 >= 0 )
      v6 = DirectUI::Element::SetAccHelp(this, (const unsigned __int16 *)v10[0]);
    CValuePtr::Release(&v12);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)v6;
}
