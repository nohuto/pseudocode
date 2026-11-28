/*
 * XREFs of ?UpdateUIAName@CGridTileElement@@UEAAJ_NH@Z @ 0x1803481F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?BuildMultiTileDragDropName@@YAJPEBG_KPEAPEAG@Z @ 0x18057EAB0 (-BuildMultiTileDragDropName@@YAJPEBG_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGridTileElement::UpdateUIAName(CGridTileElement *this, char a2, int a3)
{
  int v3; // ebx
  unsigned __int64 v4; // rbp
  __int64 v6; // rdi
  unsigned __int16 *v7; // rcx
  unsigned __int16 **v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v4 = a3;
  if ( a2 && a3 > 0 )
  {
    v6 = *((_QWORD *)this - 11);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_ItemNameDisplay,
           &v10);
    if ( v3 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 360);
      v7 = v10;
      *((_QWORD *)this + 46) = -1LL;
      *((_QWORD *)this + 47) = -1LL;
      v3 = BuildMultiTileDragDropName(v7, v4, (unsigned __int16 **)this + 45);
    }
    v8 = &v10;
  }
  else
  {
    v8 = (unsigned __int16 **)((char *)this + 360);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v3;
}
