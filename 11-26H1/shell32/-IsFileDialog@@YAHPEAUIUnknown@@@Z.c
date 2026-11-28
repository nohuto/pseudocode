/*
 * XREFs of ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x180270654
 * Callers:
 *     ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z @ 0x180270550 (-NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803E97F0 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1803FF7D0 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18047FCD0 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFileDialog(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
