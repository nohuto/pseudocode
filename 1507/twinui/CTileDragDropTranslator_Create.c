/*
 * XREFs of CTileDragDropTranslator_Create @ 0x180132B48
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@CTileDragDropTranslator@@QEAAJXZ @ 0x18011F140 (-Initialize@CTileDragDropTranslator@@QEAAJXZ.c)
 *     ??_GCTileDragDropTranslator@@UEAAPEAXI@Z @ 0x18011F318 (--_GCTileDragDropTranslator@@UEAAPEAXI@Z.c)
 *     ?s_Create@CTileDragDropTranslator@@SAJPEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFolderItemState@@PEAPEAV1@@Z @ 0x180132BBC (-s_Create@CTileDragDropTranslator@@SAJPEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIA.c)
 */

__int64 __fastcall CTileDragDropTranslator_Create(
        struct ITileModel *a1,
        struct ITileView *a2,
        struct ITileController *a3,
        struct IAppsFolderItemState *a4,
        CTileDragDropTranslator *a5)
{
  CTileDragDropTranslator *v5; // r14
  char *v6; // rdi
  int v7; // esi
  CTileDragDropTranslator *v8; // rbx

  v5 = a5;
  v6 = 0LL;
  *(_QWORD *)a5 = 0LL;
  v7 = CTileDragDropTranslator::s_Create(a1, a2, a3, a4, &a5);
  if ( v7 >= 0 )
  {
    v8 = a5;
    v7 = CTileDragDropTranslator::Initialize(a5);
    if ( v7 < 0 )
    {
      if ( v8 )
        CTileDragDropTranslator::`scalar deleting destructor'(v8, 1);
    }
    else
    {
      if ( v8 )
        v6 = (char *)v8 + 8;
      *(_QWORD *)v5 = v6;
    }
  }
  return (unsigned int)v7;
}
