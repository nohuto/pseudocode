/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804BC758
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B5580 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1801305E8 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CWallpaperRenderer::s_ValidateImageFile(PCWSTR pszPath)
{
  __int64 v2; // rdx
  char v3; // si
  int v4; // ebp
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7[2]; // [rsp+38h] [rbp-20h] BYREF
  struct IStream *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v8);
  if ( (int)GetStreamFromParsingName(pszPath, v2, &v8) < 0 )
    goto LABEL_6;
  v3 = 1;
  if ( CoCreateInstance(
         &CLSID_WICImagingFactory2,
         0LL,
         1u,
         &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
         (LPVOID *)SecuritySet) < 0 )
    goto LABEL_6;
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IStream *, _QWORD, _QWORD, BOOL *))(**(_QWORD **)SecuritySet + 32LL))(
         *(_QWORD *)SecuritySet,
         v8,
         0LL,
         0LL,
         v7);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( v4 < 0 )
LABEL_6:
    v3 = 0;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v8);
  return v3;
}
