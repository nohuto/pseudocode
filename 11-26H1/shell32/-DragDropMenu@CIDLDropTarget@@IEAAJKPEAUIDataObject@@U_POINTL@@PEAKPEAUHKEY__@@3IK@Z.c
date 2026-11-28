/*
 * XREFs of ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804A1C20
 * Callers:
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035F600 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B3F0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180525500 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenu(
        CIDLDropTarget *this,
        int a2,
        struct IDataObject *a3,
        struct _POINTL a4,
        unsigned int *a5,
        HKEY a6,
        HKEY a7,
        unsigned int a8,
        unsigned int a9)
{
  _DWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  struct IDataObject *v11; // [rsp+28h] [rbp-38h]
  struct _POINTL v12; // [rsp+30h] [rbp-30h]
  unsigned int *v13; // [rsp+38h] [rbp-28h]
  __int128 v14; // [rsp+40h] [rbp-20h]
  unsigned int v15; // [rsp+50h] [rbp-10h]
  int v16; // [rsp+54h] [rbp-Ch]
  unsigned int v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+5Ch] [rbp-4h]

  v12 = a4;
  v10[1] = 0;
  v13 = a5;
  v15 = a8;
  v17 = a9;
  v10[0] = a2;
  v18 = 0;
  v11 = a3;
  v14 = 0LL;
  v16 = 0;
  return CIDLDropTarget::DragDropMenuEx(this, (struct DRAGDROPMENUPARAM *)v10);
}
