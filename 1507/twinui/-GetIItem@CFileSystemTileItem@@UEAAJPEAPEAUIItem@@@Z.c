/*
 * XREFs of ?GetIItem@CFileSystemTileItem@@UEAAJPEAPEAUIItem@@@Z @ 0x180335560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileItem::GetIItem(CFileSystemTileItem *this, struct IItem **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItem **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           a2);
}
