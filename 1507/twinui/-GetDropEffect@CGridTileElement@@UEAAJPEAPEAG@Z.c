/*
 * XREFs of ?GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346290
 * Callers:
 *     ?ClearDropEffectHint@CGridTileElement@@UEAAXXZ @ 0x180345AF0 (-ClearDropEffectHint@CGridTileElement@@UEAAXXZ.c)
 *     ?SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z @ 0x1803478A0 (-SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z @ 0x18057E880 (-BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z.c)
 */

__int64 __fastcall CGridTileElement::GetDropEffect(CGridTileElement *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  char v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  *a2 = 0LL;
  v4 = -2147467259;
  if ( *((_BYTE *)this + 231) )
  {
    v5 = *((_QWORD *)this - 11);
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_ItemNameDisplay,
           &v8);
    if ( v4 >= 0 )
    {
      v7 = *((_BYTE *)this + 229);
      v4 = BuildDragDropEffect(
             0LL,
             v8,
             *((unsigned int *)this + 73),
             *((_QWORD *)this + 37),
             *((_DWORD *)this + 80),
             *((_QWORD *)this + 41),
             *((_QWORD *)this + 44),
             v7,
             a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)v4;
}
