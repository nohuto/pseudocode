/*
 * XREFs of ?_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357A10
 * Callers:
 *     ?DoMethod@CGridTileElementDragProxy@@UEAAJHPEAD@Z @ 0x180357320 (-DoMethod@CGridTileElementDragProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?BuildDropEffects@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z @ 0x18057EA08 (-BuildDropEffects@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall CGridTileElementDragProxy::_GetDropEffects(
        CGridTileElementDragProxy *this,
        struct tagSAFEARRAY **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 1);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = element_interface_cast<IRearrangableGridElement>(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v4 + 112LL))(v4, &v7);
  if ( v5 >= 0 && v7 && *v7 )
    v5 = BuildDropEffects(v7, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v5;
}
