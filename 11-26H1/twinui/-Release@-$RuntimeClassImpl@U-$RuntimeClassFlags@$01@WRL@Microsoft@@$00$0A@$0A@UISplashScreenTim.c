/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DE5D0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchControlBroker@@UISearchControlBrokerLocal@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1802DE630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchControlBr.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034CB88 (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 *     ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x18034CDE0 (--1-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18034CFB4 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18034D8F0 (-s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180041EA0 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r9

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
