/*
 * XREFs of ?SetSearchPane@CFileSystemTileHost@@UEAAJPEAUISearchPanePriv@@@Z @ 0x1802A6F10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetSearchPane(CFileSystemTileHost *this, struct ISearchPanePriv *a2)
{
  __int64 v4; // rbx

  if ( *((struct ISearchPanePriv **)this + 24) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISearchPanePriv *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
