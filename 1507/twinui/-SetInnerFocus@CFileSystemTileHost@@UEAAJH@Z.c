/*
 * XREFs of ?SetInnerFocus@CFileSystemTileHost@@UEAAJH@Z @ 0x1802A6A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A5950 (-GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetInnerFocus(CFileSystemTileHost *this)
{
  int Element; // esi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF

  Element = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 23) + 320LL))(
              *((_QWORD *)this + 23),
              &hWnd);
  if ( Element >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    Element = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
                *((_QWORD *)this + 23),
                &GUID_26b08e73_2438_4f38_aac9_d1f7e58cc1b7,
                &v4);
    if ( Element >= 0 )
    {
      SetFocus(hWnd);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4) )
      {
        Element = CFileSystemTileHost::GetElement((CFileSystemTileHost *)((char *)this - 24), &v6);
        if ( Element >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v6 + 168LL))(v6);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 96LL))(*((_QWORD *)this + 24), 1LL);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)Element;
}
