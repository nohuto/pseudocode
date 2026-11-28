/*
 * XREFs of ??$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180041208
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellDropTarget@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5120 (-CreateInstance@-$SimpleClassFactory@VShellDropTarget@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?RuntimeClassInitialize@ShellDropTarget@@QEAAJXZ @ 0x180041ED0 (-RuntimeClassInitialize@ShellDropTarget@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ShellDropTarget@@QEAA@XZ @ 0x1801C4EE8 (--0ShellDropTarget@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellDropTarget,IUnknown,>(ShellDropTarget **a1)
{
  unsigned int v2; // ebx
  ShellDropTarget *v3; // rax
  ShellDropTarget *v4; // rdi
  int v5; // esi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  ShellDropTarget *v8; // [rsp+48h] [rbp+10h]

  v2 = 0;
  *a1 = 0LL;
  v3 = (ShellDropTarget *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
    return (unsigned int)-2147024882;
  v4 = ShellDropTarget::ShellDropTarget(v3);
  v8 = v4;
  v7 = 0LL;
  v5 = ShellDropTarget::RuntimeClassInitialize(v4);
  if ( v5 >= 0 )
  {
    *a1 = v4;
    (*(void (__fastcall **)(ShellDropTarget *))(*(_QWORD *)v4 + 8LL))(v4);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(v4);
    return v2;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(v4);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return (unsigned int)v5;
}
