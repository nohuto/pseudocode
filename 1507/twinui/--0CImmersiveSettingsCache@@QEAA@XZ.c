/*
 * XREFs of ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800DCF08
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DD4BC (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1800DCDB4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800DD0C4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800DD0C4.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  char started; // al
  int *v3; // rdi
  int *v4; // rdi
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 4) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 11) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  InitializeSRWLock((PSRWLOCK)this + 15);
  *((_WORD *)this + 64) = 0;
  started = IsStartMenuEnabled();
  *(_DWORD *)((char *)this + 131) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  v3 = (int *)&unk_1805DE370;
  *((_BYTE *)this + 130) = started;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting((RTL_SRWLOCK *)this, *v3, &v6);
    v3 += 14;
  }
  while ( v3 != (int *)&unk_1805DE4C0 );
  v4 = (int *)&unk_1805DE4C0;
  do
  {
    CImmersiveSettingsCache::_ComputeSetting((RTL_SRWLOCK *)this, *v4, &v6);
    v4 += 10;
  }
  while ( v4 != (int *)&POLID_NULL );
  return this;
}
