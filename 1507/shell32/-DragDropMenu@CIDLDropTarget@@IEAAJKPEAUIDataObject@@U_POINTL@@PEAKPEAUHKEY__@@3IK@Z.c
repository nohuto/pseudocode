/*
 * XREFs of ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180433EBC
 * Callers:
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180295340 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B7A90 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D39C0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180433F28 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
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
  int v10; // [rsp+20h] [rbp-50h] BYREF
  struct IDataObject *v11; // [rsp+28h] [rbp-48h]
  struct _POINTL v12; // [rsp+30h] [rbp-40h]
  unsigned int *v13; // [rsp+38h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-30h]
  unsigned int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  unsigned int v17; // [rsp+58h] [rbp-18h]

  v16 = 0;
  v13 = a5;
  v12 = a4;
  v15 = a8;
  v10 = a2;
  v17 = a9;
  v11 = a3;
  v14 = 0LL;
  return CIDLDropTarget::DragDropMenuEx(this, (struct DRAGDROPMENUPARAM *)&v10);
}
