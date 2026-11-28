/*
 * XREFs of ?Create@CPickerView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@AEBU_GUID@@PEAUIDeferredImageLoader@@PEAPEAUITileView@@@Z @ 0x1802C939C
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCPickerView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@W4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@$$QEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Z @ 0x1802C91C4 (--$Make@VCPickerView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEA.c)
 */

__int64 __fastcall CPickerView::Create(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        CTileView *a5,
        __int64 a6,
        CTileView **a7)
{
  CTileView **v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  CTileView *v11; // rbx
  int v12; // esi
  CTileView *v13; // rax
  __int64 v15; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+30h] BYREF
  __int64 v17; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+40h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v7 = a7;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  Microsoft::WRL::Details::Make<CPickerView,enum TILE_VIEW_FLAGS &,ITileUIFactory * &,enum DEVICE_SCALE_FACTOR &,IAppIDMap * &,enum CSubView::Identifier,IDeferredImageLoader * &>(
    (__int64 *)&a5,
    &v18,
    &v15,
    &v16,
    &v17,
    &a7,
    &a6);
  v11 = a5;
  if ( a5 )
  {
    v12 = CTileView::_Initialize(a5, v8, v9, v10);
    if ( v12 >= 0 )
    {
      v13 = v11;
      v11 = 0LL;
      if ( v13 )
        v13 = (CTileView *)((char *)v13 + 8);
      *v7 = v13;
    }
    if ( v11 )
      (*(void (__fastcall **)(CTileView *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
