/*
 * XREFs of ?GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A5950
 * Callers:
 *     ?SetInnerFocus@CFileSystemTileHost@@UEAAJH@Z @ 0x1802A6A90 (-SetInnerFocus@CFileSystemTileHost@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274 (--$As@UIDuiElementProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetElement(CFileSystemTileHost *this, struct DirectUI::Element **a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = Microsoft::WRL::ComPtr<ITileView>::As<IDuiElementProvider>((_QWORD *)this + 26, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v5 + 24LL))(v5, a2);
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v5);
  return (unsigned int)v3;
}
