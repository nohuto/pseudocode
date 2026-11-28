/*
 * XREFs of ?GetDisplayName@CFileSystemTileItem@@UEAAJPEAPEAG@Z @ 0x180335510
 * Callers:
 *     ?_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z @ 0x180335788 (-_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileItem::GetDisplayName(CFileSystemTileItem *this, unsigned __int16 **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           2148007937LL,
           a2);
}
