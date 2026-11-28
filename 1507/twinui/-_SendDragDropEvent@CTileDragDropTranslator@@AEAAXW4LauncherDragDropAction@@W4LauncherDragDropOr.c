/*
 * XREFs of ?_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOrigin@@AEBUCPoint@Geometry@@@Z @ 0x1802B03CC
 * Callers:
 *     ?DragEnter@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFA40 (-DragEnter@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CTileDragDropTranslator@@UEAAJXZ @ 0x1802AFB20 (-DragLeave@CTileDragDropTranslator@@UEAAJXZ.c)
 *     ?DragOver@CTileDragDropTranslator@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802AFC00 (-DragOver@CTileDragDropTranslator@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90 (-Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileDragDropTranslator::_SendDragDropEvent(__int64 a1, int a2, int a3, __int64 *a4)
{
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h]
  int v13; // [rsp+40h] [rbp-40h]
  int v14; // [rsp+44h] [rbp-3Ch]
  _BYTE v15[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  if ( !a2 )
  {
    v8 = *(DirectUI::Element **)(a1 + 88);
    v12 = LauncherDragDropNotificationEventType;
    v13 = 2;
    v14 = a3;
    DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
  }
  v9 = *(DirectUI::Element **)(a1 + 88);
  v16 = LauncherDragDropEventType;
  v19 = *a4;
  v17 = a2;
  v18 = a3;
  DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v15, 1, 0);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v10 = *(DirectUI::Element **)(a1 + 88);
    v12 = LauncherDragDropNotificationEventType;
    v13 = 3;
    v14 = a3;
    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v11, 1, 0);
  }
}
