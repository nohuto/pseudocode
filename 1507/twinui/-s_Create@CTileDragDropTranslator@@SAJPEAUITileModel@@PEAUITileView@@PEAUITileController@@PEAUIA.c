/*
 * XREFs of ?s_Create@CTileDragDropTranslator@@SAJPEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFolderItemState@@PEAPEAV1@@Z @ 0x180132BBC
 * Callers:
 *     CTileDragDropTranslator_Create @ 0x180132B48 (CTileDragDropTranslator_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropTranslator@@@12@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180132C5C (--$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@A.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileDragDropTranslator::s_Create(
        struct ITileModel *a1,
        struct ITileView *a2,
        struct ITileController *a3,
        struct IAppsFolderItemState *a4,
        struct CTileDragDropTranslator **a5)
{
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  struct CTileDragDropTranslator *v8; // [rsp+38h] [rbp-10h] BYREF
  struct ITileModel *v9; // [rsp+70h] [rbp+28h] BYREF
  struct ITileView *v10; // [rsp+78h] [rbp+30h] BYREF
  struct ITileController *v11; // [rsp+80h] [rbp+38h] BYREF
  struct IAppsFolderItemState *v12; // [rsp+88h] [rbp+40h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7 = 0LL;
  v5 = -2147467259;
  if ( (**(int (__fastcall ***)(struct ITileController *, GUID *, __int64 *))a3)(
         a3,
         &GUID_70e5e781_00c3_4f37_891e_46aeb7c4f1c1,
         &v7) >= 0 )
  {
    Microsoft::WRL::Details::Make<CTileDragDropTranslator,ITileModel * &,ITileView * &,ITileController * &,IAppsFolderItemState * &>(
      (unsigned int)&v8,
      (unsigned int)&v9,
      (unsigned int)&v10,
      (unsigned int)&v11,
      (__int64)&v12);
    if ( v8 )
    {
      v5 = 0;
      *a5 = v8;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return v5;
}
