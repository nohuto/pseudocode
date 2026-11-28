/*
 * XREFs of SHSaveLibraryInFolderPath @ 0x180168EBC
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801684E8 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SHSaveLibraryInFolderPath(__int64 a1, const WCHAR *a2, void *a3, __int64 a4, __int64 a5)
{
  HRESULT v6; // esi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)a1 + 144LL))(
           a1,
           v8,
           L"Slideshow",
           0LL,
           &a5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
