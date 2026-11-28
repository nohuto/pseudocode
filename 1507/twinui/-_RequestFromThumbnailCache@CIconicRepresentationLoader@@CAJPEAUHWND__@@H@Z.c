/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x1802708A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180270700 (-Run@-$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     GetThreadThumbnailCache @ 0x18002AB00 (GetThreadThumbnailCache.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PremultiplyAlphaChannel @ 0x1801C01DC (PremultiplyAlphaChannel.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180270798 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18027082C (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND hWnd, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *ppv; // [rsp+98h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(hWnd, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, (LONG *)&v12);
    if ( ShellItemFromAppId >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      ShellItemFromAppId = GetThreadThumbnailCache((__int64)&GUID_f676c15d_596a_4ce2_8234_33996f445db1, (__int64)&v10);
      if ( ShellItemFromAppId >= 0 )
      {
        v9 = 0LL;
        v5 = v10;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
        ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
                               v5,
                               ppv,
                               a2,
                               64LL,
                               &v9,
                               0LL,
                               0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v9 + 24LL))(v9, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v6 = PremultiplyAlphaChannel((__int64)ho[0]);
            v7 = (void *)v6;
            if ( v6 )
            {
              DwmpSetImmersiveIconic(hWnd, v6, v12, a2);
              DeleteObject(v7);
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
