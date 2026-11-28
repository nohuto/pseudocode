/*
 * XREFs of ?_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA75C
 * Callers:
 *     ?_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB64C (-_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@VCAlphabeticGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAlphabeticGroupSorter@GridGrouping@@@12@XZ @ 0x1802B9000 (--$Make@VCAlphabeticGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAlphabetic.c)
 *     ??$Make@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9088 (--$Make@VCAlphabeticSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Globalization@Windows@@@Z @ 0x1802BAD84 (-_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Glob.c)
 *     ??0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z @ 0x1802BC740 (--0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z.c)
 *     ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0 (-Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@W4GROUP_ID@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BF024 (-Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAU.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetAlphabeticGroup(
        GridGrouping::CGroupShaper *this,
        struct GridGrouping::CGroup **a2)
{
  struct Windows::Globalization::Collation::ICharacterGroupings *v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  int CharacterGrouping; // r14d
  char *v9; // rax
  struct Windows::Globalization::Collation::ICharacterGroupings *v10; // rsi
  struct Windows::Globalization::Collation::ICharacterGroupings *v11; // rsi
  struct GridGrouping::CGroup *v12; // rax
  struct GridGrouping::CGroup *v13; // r14
  __int64 v14; // rsi
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Globalization::Collation::ICharacterGroupings *v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  struct Windows::Globalization::Collation::ICharacterGroupings *v19; // [rsp+A0h] [rbp+50h] BYREF
  struct GridGrouping::ISubGroupFactory *v20; // [rsp+A8h] [rbp+58h] BYREF

  v20 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = Microsoft::WRL::Details::Make<GridGrouping::CAlphabeticGroupSorter>(&v18);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
    goto LABEL_21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  CharacterGrouping = GridGrouping::CNameSubGroupFactory::Create(
                        (GridGrouping::CGroupShaper *)((char *)this + 256),
                        &v20);
  if ( CharacterGrouping < 0 )
    goto LABEL_22;
  (*(void (__fastcall **)(struct GridGrouping::ISubGroupFactory *, char *))(*(_QWORD *)v20 + 32LL))(
    v20,
    (char *)this + 104);
  v9 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CAlphabeticSubGroupDataExtractor>(&v19);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v17, v9);
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct Windows::Globalization::Collation::ICharacterGroupings *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v17;
  if ( !v17 )
  {
LABEL_21:
    CharacterGrouping = -2147024882;
    goto LABEL_22;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
  CharacterGrouping = GridGrouping::CGroupShaper::_GetCharacterGrouping(this, &v19);
  if ( CharacterGrouping >= 0 )
  {
    v11 = v19;
    if ( *((struct Windows::Globalization::Collation::ICharacterGroupings **)v3 + 3) != v19 )
    {
      v17 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
      v17 = (struct Windows::Globalization::Collation::ICharacterGroupings *)*((_QWORD *)v3 + 3);
      *((_QWORD *)v3 + 3) = v11;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v17);
    }
    *((_QWORD *)v3 + 4) = (char *)this + 256;
    *((_QWORD *)v3 + 1) = (char *)this + 384;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
  if ( CharacterGrouping >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    CharacterGrouping = GridGrouping::CStructuredSubGroupManager::Create(v6, v3, v20, 0LL, &v16);
    if ( CharacterGrouping >= 0 )
    {
      v12 = (struct GridGrouping::CGroup *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        v14 = 0LL;
        if ( g_launcherSettings
          && SHRegGetDWORDW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
               (const WCHAR *)L"GridAlphabeticSubGroupLabelMinItemLimit",
               &v19) >= 0 )
        {
          v14 = (unsigned int)v19;
        }
        v12 = (struct GridGrouping::CGroup *)GridGrouping::CGroup::CGroup(v13, v16, 0LL, v14);
      }
      if ( v12 )
      {
        CharacterGrouping = 0;
        *a2 = v12;
        goto LABEL_22;
      }
      goto LABEL_21;
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( v3 )
    (*(void (__fastcall **)(struct Windows::Globalization::Collation::ICharacterGroupings *))(*(_QWORD *)v3 + 16LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)CharacterGrouping;
}
