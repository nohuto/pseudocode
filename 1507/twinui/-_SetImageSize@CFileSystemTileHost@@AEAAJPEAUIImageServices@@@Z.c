/*
 * XREFs of ?_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z @ 0x1802A7E60
 * Callers:
 *     ?ReloadStateForThemeOrColorChange@CFileSystemTileHost@@UEAAJXZ @ 0x1802A6540 (-ReloadStateForThemeOrColorChange@CFileSystemTileHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CFileSystemTileHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1802A6BB0 (-SetItemCollection@CFileSystemTileHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewModeImageSize@CFileSystemTileUtil@@SAJW4TOUCHVIEW_VIEW_MODE@@PEAUVIEW_MODE_IMAGE_SIZE@@@Z @ 0x18057B52C (-GetViewModeImageSize@CFileSystemTileUtil@@SAJW4TOUCHVIEW_VIEW_MODE@@PEAUVIEW_MODE_IMAGE_SIZE@@@.c)
 */

__int64 __fastcall CFileSystemTileHost::_SetImageSize(CFileSystemTileHost *this, struct IImageServices *a2)
{
  __int64 result; // rax
  _DWORD v4[6]; // [rsp+20h] [rbp-18h] BYREF

  result = CFileSystemTileUtil::GetViewModeImageSize(*((unsigned int *)this + 44), v4);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(struct IImageServices *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, v4[2]);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(struct IImageServices *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, v4[0]);
  }
  return result;
}
