/*
 * XREFs of ?_GetDropEffect@CGridTileElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180357958
 * Callers:
 *     ?DoMethod@CGridTileElementDragProxy@@UEAAJHPEAD@Z @ 0x180357320 (-DoMethod@CGridTileElementDragProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 */

__int64 __fastcall CGridTileElementDragProxy::_GetDropEffect(CGridTileElementDragProxy *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  signed int v5; // ebx
  unsigned __int16 *v6; // rax
  OLECHAR *psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 1);
  psz = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v4 = element_interface_cast<IRearrangableGridElement>(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  v9 = -1LL;
  v10 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v4 + 112LL))(v4, &psz);
  if ( v5 >= 0 && psz && *psz )
  {
    v6 = (unsigned __int16 *)SysAllocString(psz);
    *a2 = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  return (unsigned int)v5;
}
