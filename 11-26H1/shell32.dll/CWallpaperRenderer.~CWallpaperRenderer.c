/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$5
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  __int64 i; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CMultimonWallpaperState *v6; // rcx
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx

  **((_BYTE **)this + 22) = 0;
  for ( i = 0LL; i != 16; ++i )
  {
    v3 = (void *)*((_QWORD *)this + i + 25);
    if ( v3 )
    {
      DeleteObject(v3);
    }
    v4 = (void *)*((_QWORD *)this + 2 * i + 41);
    if ( v4 )
    {
      DeleteObject(v4);
    }
  }
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this, (const struct std::nothrow_t *)0x14);
  }
  v6 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    CMultimonWallpaperState::`scalar deleting destructor'(v6);
  }
  v7 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((HWINEVENTHOOK *)this + 21);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((HWINEVENTHOOK *)this + 20);
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>((__int64)this + 96);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 10);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 9);
}
