/*
 * XREFs of ?GetShellItem@CFileSystemTileItem@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803355B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileItem::GetShellItem(CFileSystemTileItem *this, struct IShellItem **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
