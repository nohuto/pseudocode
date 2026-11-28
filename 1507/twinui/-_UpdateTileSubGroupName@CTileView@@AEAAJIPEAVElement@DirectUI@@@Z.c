/*
 * XREFs of ?_UpdateTileSubGroupName@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBB34
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::_UpdateTileSubGroupName(CTileView *this, unsigned int a2, struct DirectUI::Element *a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+64h] [rbp-1Ch]
  int v18; // [rsp+68h] [rbp-18h]
  unsigned int v19; // [rsp+6Ch] [rbp-14h]
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v3 = *((_QWORD *)this + 31);
  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v18 = -1;
  v19 = -1;
  v20 = 0;
  v22 = 0LL;
  v17 = 1;
  v21 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
         v3,
         a2,
         0LL,
         &v13,
         0LL,
         0LL);
  if ( v6 >= 0 && v19 != -1 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v7 = *((_QWORD *)this + 30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 200LL))(v7, v14, v19, &v10);
    if ( v6 >= 0 )
    {
      v8 = element_interface_cast<IGridElement>((__int64)a3);
      if ( v8 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 136LL))(v8, v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  return (unsigned int)v6;
}
