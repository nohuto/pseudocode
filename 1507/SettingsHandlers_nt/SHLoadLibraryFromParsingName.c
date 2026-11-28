/*
 * XREFs of SHLoadLibraryFromParsingName @ 0x180168E44
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801684E8 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SHLoadLibraryFromItem @ 0x180168D78 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall SHLoadLibraryFromParsingName(const WCHAR *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rdx
  int v6; // esi
  void *v7; // r8
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  v6 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9);
  if ( v6 >= 0 )
  {
    v6 = SHLoadLibraryFromItem(v9, v5, v7, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
