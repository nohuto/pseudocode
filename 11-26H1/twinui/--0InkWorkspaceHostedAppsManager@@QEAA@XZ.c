/*
 * XREFs of ??0InkWorkspaceHostedAppsManager@@QEAA@XZ @ 0x18005AE20
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005AD88 (--$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImmersiveShellComponentWithGITSite@@QEAA@XZ @ 0x180034304 (--0CImmersiveShellComponentWithGITSite@@QEAA@XZ.c)
 *     ??0?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEAA@XZ @ 0x1801DC7F0 (--0-$_Uhash_compare@HU-$hash@H@std@@U-$equal_to@H@2@@std@@QEAA@XZ.c)
 *     ??0?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@1@@Z @ 0x180281374 (--0-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComP.c)
 */

// Hidden C++ exception states: #wind=2
InkWorkspaceHostedAppsManager *__fastcall InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager(
        InkWorkspaceHostedAppsManager *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  CImmersiveShellComponentWithGITSite::CImmersiveShellComponentWithGITSite(this);
  v3 = (_QWORD *)(v2 + 112);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v2 + 112));
  *((_DWORD *)this + 37) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable'{for `IInkWorkspaceHostedAppsManager'};
  *v3 = &InkWorkspaceHostedAppsManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 5) = &InkWorkspaceHostedAppsManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &InkWorkspaceHostedAppsManager::`vftable'{for `IInkWorkspaceHostedAppsManager'};
  *v3 = &InkWorkspaceHostedAppsManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>(&v6);
  std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>(
    (char *)this + 152,
    v4);
  InitializeSRWLock((PSRWLOCK)this + 27);
  return this;
}
