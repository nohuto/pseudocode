/*
 * XREFs of ??$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlideshowSingleton@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@12@AEAPEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@AEAPEAVISlideshowSingleton@56@@Z @ 0x1801668C4
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@@Z @ 0x180166A20 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z @ 0x18016840C (-_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSlideshowFolder@Personalization@SystemSettings@@QEAA@PEAUINDEX_PIDL_PAIR@12@PEAVISlideshowSingleton@12@@Z @ 0x18016AC0C (--0CSlideshowFolder@Personalization@SystemSettings@@QEAA@PEAUINDEX_PIDL_PAIR@12@PEAVISlideshowSi.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolder,SystemSettings::Personalization::INDEX_PIDL_PAIR * &,SystemSettings::Personalization::ISlideshowSingleton * &>(
        __int64 *a1,
        struct SystemSettings::Personalization::INDEX_PIDL_PAIR **a2,
        struct SystemSettings::Personalization::ISlideshowSingleton **a3)
{
  SystemSettings::Personalization::CSlideshowFolder *v6; // rax
  __int64 v7; // rbp

  *a1 = 0LL;
  v6 = (SystemSettings::Personalization::CSlideshowFolder *)operator new(
                                                              0xD8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = SystemSettings::Personalization::CSlideshowFolder::CSlideshowFolder(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
