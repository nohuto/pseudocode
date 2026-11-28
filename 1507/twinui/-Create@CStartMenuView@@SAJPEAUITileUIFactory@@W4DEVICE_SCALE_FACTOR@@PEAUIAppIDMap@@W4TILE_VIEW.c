/*
 * XREFs of ?Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@PEAPEAUITileView@@@Z @ 0x180130A78
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetTileRearrangeOptions@CTileRearrangeEngine@@UEAAXW4GridTileRearrangeOptions@@0@Z @ 0x180063E70 (-SetTileRearrangeOptions@CTileRearrangeEngine@@UEAAXW4GridTileRearrangeOptions@@0@Z.c)
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ??$Make@VCStartMenuView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@W4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@$$QEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Z @ 0x180130B60 (--$Make@VCStartMenuView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuView::Create(__int64 a1, int a2, __int64 a3, int a4, CTileView *a5, char a6, __int64 **a7)
{
  __int64 **v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rbx
  int v12; // esi
  __int64 (__fastcall *v13)(__int64, int, int); // r14
  __int64 *v14; // rax
  __int64 v16[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+48h] BYREF
  int v20; // [rsp+A8h] [rbp+50h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v7 = a7;
  v16[0] = 0LL;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  Microsoft::WRL::Details::Make<CStartMenuView,enum TILE_VIEW_FLAGS &,ITileUIFactory * &,enum DEVICE_SCALE_FACTOR &,IAppIDMap * &,enum CSubView::Identifier,IDeferredImageLoader * &,IStartMenuViewSink * &>(
    (unsigned int)&a5,
    (unsigned int)&v20,
    (unsigned int)&v17,
    (unsigned int)&v18,
    (__int64)&v19,
    (__int64)&a7,
    (__int64)v16,
    (__int64)&a6);
  v11 = (__int64 *)a5;
  if ( a5 )
  {
    v12 = CTileView::_Initialize(a5, v8, v9, v10);
    if ( v12 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v11[25] + 128LL);
      if ( v13 == CTileRearrangeEngine::SetTileRearrangeOptions )
        CTileRearrangeEngine::SetTileRearrangeOptions(v11[25], 0, 255);
      else
        v13(v11[25], 0, 255);
      v14 = v11;
      v11 = 0LL;
      if ( v14 )
        ++v14;
      *v7 = v14;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
