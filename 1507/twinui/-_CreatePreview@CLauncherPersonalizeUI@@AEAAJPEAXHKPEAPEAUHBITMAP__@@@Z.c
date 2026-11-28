/*
 * XREFs of ?_CreatePreview@CLauncherPersonalizeUI@@AEAAJPEAXHKPEAPEAUHBITMAP__@@@Z @ 0x180455B00
 * Callers:
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WICBitmapToHBITMAP @ 0x180543E80 (WICBitmapToHBITMAP.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_CreatePreview(
        CLauncherPersonalizeUI *this,
        void *a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP *a5)
{
  __int64 v5; // rdi
  HBITMAP *v7; // r15
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  int v15; // r8d
  int v16; // r9d
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int v20[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v5 = *((_QWORD *)this + 20);
  v7 = a5;
  v21 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v21);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v21 + 128LL))(v21, a2, a4);
    if ( v11 >= 0 )
    {
      v12 = *((_QWORD *)this + 20);
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(
              v12,
              v21,
              0LL,
              0LL,
              &v19);
      if ( v11 >= 0 )
      {
        v13 = v19;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 104LL))(v13, 0LL, &v18);
        if ( v11 >= 0 )
        {
          v14 = *((_QWORD *)this + 20);
          a5 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
          v11 = (*(__int64 (__fastcall **)(__int64, HBITMAP **))(*(_QWORD *)v14 + 88LL))(v14, &a5);
          if ( v11 >= 0 )
          {
            v11 = (*((__int64 (__fastcall **)(HBITMAP *, __int64, _QWORD, _QWORD, int))*a5 + 8))(a5, v18, a3, a3, 1);
            if ( v11 >= 0 )
            {
              v20[0] = a3;
              v20[1] = a3;
              v11 = WICBitmapToHBITMAP((int)a5, (int)v20, v15, v16, 0, (__int64)v7);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v11;
}
