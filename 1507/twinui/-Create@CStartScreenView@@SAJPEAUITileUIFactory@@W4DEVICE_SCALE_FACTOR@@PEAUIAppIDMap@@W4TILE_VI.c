/*
 * XREFs of ?Create@CStartScreenView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@AEBU_GUID@@PEAUIDeferredImageLoader@@PEAPEAUITileView@@@Z @ 0x1802C8120
 * Callers:
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCStartScreenView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@AEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartScreenView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@AEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Z @ 0x1802C7F48 (--$Make@VCStartScreenView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR.c)
 */

__int64 __fastcall CStartScreenView::Create(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        CTileView *a6,
        CTileView **a7)
{
  CTileView **v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  CTileView *v12; // rbx
  int v13; // r14d
  CTileView *v14; // rax
  __int64 v16[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+50h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v7 = a7;
  v16[0] = 0LL;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  if ( (a4 & 0x400) != 0 )
  {
    v8 = *a5 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *a5 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v8 = a5[1] - *(_QWORD *)VIEW_GUID_START.Data4;
    LODWORD(a7) = v8 != 0;
  }
  Microsoft::WRL::Details::Make<CStartScreenView,enum TILE_VIEW_FLAGS &,ITileUIFactory * &,enum DEVICE_SCALE_FACTOR &,IAppIDMap * &,enum CSubView::Identifier &,IDeferredImageLoader * &>(
    (__int64 *)&a6,
    &v20,
    &v17,
    &v18,
    &v19,
    &a7,
    v16);
  v12 = a6;
  if ( a6 )
  {
    v13 = CTileView::_Initialize(a6, v9, v10, v11);
    if ( v13 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v12 + 25) + 128LL))(
        *((_QWORD *)v12 + 25),
        1LL,
        255LL);
      v14 = v12;
      v12 = 0LL;
      if ( v14 )
        v14 = (CTileView *)((char *)v14 + 8);
      *v7 = v14;
    }
    if ( v12 )
      (*(void (__fastcall **)(CTileView *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
