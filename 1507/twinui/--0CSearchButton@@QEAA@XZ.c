/*
 * XREFs of ??0CSearchButton@@QEAA@XZ @ 0x18029ACEC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchButton@@VCGlyphButton@@V?$StandardCreator@VCSearchButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029AF10 (-CreateInstance@-$ClassInfo@VCSearchButton@@VCGlyphButton@@V-$StandardCreator@VCSearchButton@@@D.c)
 * Callees:
 *     ??0?$CThreadAffineObjectWithDUIResource@$E?g_drmLauncherApps@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18010BD44 (--0-$CThreadAffineObjectWithDUIResource@$E-g_drmLauncherApps@@3VCDUIResourceManager@@A@@QEAA@IW4.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 *     ??0CGlyphButton@@QEAA@XZ @ 0x1802A0298 (--0CGlyphButton@@QEAA@XZ.c)
 */

CSearchButton *__fastcall CSearchButton::CSearchButton(CSearchButton *this)
{
  char v2; // al
  __int64 v3; // rdx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rsi
  CSearchButton *result; // rax

  CGlyphButton::CGlyphButton(this);
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>(
    (_DWORD *)this + 100,
    v3,
    v2 == 0 ? 2 : 0);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 47) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 99) = 1;
  *((_QWORD *)this + 47) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)this = &CSearchButton::`vftable'{for `CGlyphButton'};
  *((_QWORD *)this + 47) = &CSearchButton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 45) = &CSearchButton::c_rgpbgsButtonMap;
  result = this;
  *((_DWORD *)this + 92) = 3570;
  return result;
}
