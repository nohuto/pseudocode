/*
 * XREFs of ?ReloadStateForThemeOrColorChange@CFileSystemTileHost@@UEAAJXZ @ 0x1802A6540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z @ 0x1802A7E60 (-_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z.c)
 *     IUnknown_QueryObject @ 0x180531834 (IUnknown_QueryObject.c)
 */

__int64 __fastcall CFileSystemTileHost::ReloadStateForThemeOrColorChange(CFileSystemTileHost *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int ScaleFactorForPart; // eax
  unsigned int v5; // ebp
  struct IImageServices *v6; // rbx
  __int64 v7; // rdi
  struct IImageServices *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 19)
    || !*((_QWORD *)this + 17)
    || !*((_QWORD *)this + 25)
    || !*((_QWORD *)this + 20)
    || !*((_QWORD *)this + 28) )
  {
    v9 = 0LL;
    v2 = -2147467259;
    goto LABEL_17;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v2 = IUnknown_QueryObject(*((_QWORD *)this + 28), &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v9);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(struct IImageServices *))(*(_QWORD *)v9 + 224LL))(v9);
    if ( v2 >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v3, 0);
      v5 = ScaleFactorForPart;
      if ( *((_DWORD *)this + 32) != ScaleFactorForPart )
      {
        v6 = v9;
        *((_DWORD *)this + 32) = ScaleFactorForPart;
        (*(void (__fastcall **)(struct IImageServices *))(*(_QWORD *)v6 + 104LL))(v6);
        v2 = CFileSystemTileHost::_SetImageSize((CFileSystemTileHost *)((char *)this - 56), v9);
        if ( v2 < 0 )
          goto LABEL_17;
        v7 = *((_QWORD *)this + 23);
        if ( v7 )
          v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 64LL))(*((_QWORD *)this + 23));
      }
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 624LL))(*((_QWORD *)this + 19), v5);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 17) + 96LL))(
                 *((_QWORD *)this + 17),
                 v5,
                 0LL);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 176LL))(
                   *((_QWORD *)this + 20),
                   v5);
        }
      }
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v2;
}
