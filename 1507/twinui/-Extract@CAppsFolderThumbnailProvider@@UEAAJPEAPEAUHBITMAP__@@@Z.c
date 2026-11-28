/*
 * XREFs of ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180281C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::Extract(CAppsFolderThumbnailProvider *this, HBITMAP *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, HBITMAP *))(**((_QWORD **)this + 3) + 8LL))(
           *((_QWORD *)this + 3),
           (char *)this + 32,
           96LL,
           a2);
}
