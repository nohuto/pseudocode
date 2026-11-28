/*
 * XREFs of ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18006F188
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006EFE8 (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800350B4 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18006F2B8 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800FC9B8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800FC9B8.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  void **v2; // rdi
  __int64 v3; // rdx
  void **v4; // rdi
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 152));
  *((_DWORD *)this + 50) = SHTaskPoolGetUniqueContext();
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 228) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  memset_0((char *)this + 252, 0, 0x50uLL);
  *((_DWORD *)this + 83) = 0;
  v2 = (void **)&unk_1803D3070;
  do
  {
    v3 = *(unsigned int *)v2;
    v7 = 0;
    CImmersiveSettingsCache::_ComputeSetting(this, v3, &v7);
    v2 += 7;
  }
  while ( v2 != &Microsoft::WRL::SimpleClassFactory<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,0>::`vftable' );
  v4 = (void **)&unk_1803D2B20;
  do
  {
    v5 = *(unsigned int *)v4;
    v7 = 0;
    CImmersiveSettingsCache::_ComputeSetting(this, v5, &v7);
    v4 += 5;
  }
  while ( v4 != &CImmersiveSettingsCache::`vftable' );
  return this;
}
