/*
 * XREFs of ?DragEnter@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTile@CTileDragDropTranslator@@AEAAJPEAUIDataObject@@PEAIPEAPEAVElement@DirectUI@@@Z @ 0x1802B01A0 (-_GetTile@CTileDragDropTranslator@@AEAAJPEAUIDataObject@@PEAIPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOrigin@@AEBUCPoint@Geometry@@@Z @ 0x1802B03CC (-_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOr.c)
 */

__int64 __fastcall CTileDragDropTranslator::DragEnter(
        CTileDragDropTranslator *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v5; // r14
  int Tile; // ebx
  CTileDragDropTranslator *v9; // rcx
  DirectUI::Element *v10; // rdx
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+20h] [rbp-10h] BYREF
  struct DirectUI::Element *v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+48h]

  v15 = (unsigned int *)a4;
  v5 = a5;
  Tile = 0;
  *((_BYTE *)this + 92) = 0;
  if ( (*(_BYTE *)v5 & 7) == 0 )
  {
    *v5 = 0;
    return (unsigned int)Tile;
  }
  Tile = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 320LL))(*((_QWORD *)this + 3), v13);
  if ( Tile < 0 )
    goto LABEL_8;
  v9 = (CTileDragDropTranslator *)((char *)this - 8);
  if ( *((_DWORD *)this + 12) )
  {
    v11 = 0LL;
    goto LABEL_7;
  }
  Tile = CTileDragDropTranslator::_GetTile(v9, a2, (unsigned int *)&a5, &v14);
  if ( Tile < 0 )
  {
LABEL_8:
    *v5 = 0;
    return (unsigned int)Tile;
  }
  v10 = v14;
  *((_DWORD *)this + 22) = (_DWORD)a5;
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 72, v10);
  v11 = 1LL;
  *((_DWORD *)this + 12) = 2;
  v9 = (CTileDragDropTranslator *)((char *)this - 8);
LABEL_7:
  a5 = v15;
  CTileDragDropTranslator::_SendDragDropEvent(v9, 0LL, v11, &a5);
  return (unsigned int)Tile;
}
