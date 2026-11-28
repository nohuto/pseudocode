/*
 * XREFs of ?SetItemState@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x1802A6C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z @ 0x1802A7EC8 (-_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetItemState(__int64 a1, struct IItem **a2, char a3, char a4)
{
  struct IItem *v4; // rdx
  __int64 result; // rax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a2;
  if ( !v4 )
    return 2147500033LL;
  result = CFileSystemTileHost::_TileIDForIItem((CFileSystemTileHost *)(a1 - 24), v4, &v9);
  if ( (int)result >= 0 )
  {
    if ( (a3 & 1) != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 288LL))(
                 *(_QWORD *)(a1 + 184),
                 v9,
                 2 - (unsigned int)((a4 & 1) != 0));
    if ( (int)result >= 0 && (a3 & 2) != 0 && (a4 & 2) != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 280LL))(
               *(_QWORD *)(a1 + 184),
               v9,
               0LL);
  }
  return result;
}
