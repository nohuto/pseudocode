/*
 * XREFs of ??$MakeAndInitialize@VCHostedDesktopThumbnailBehavior@@V1@PEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVCHostedDesktopThumbnailBehavior@@$$QEAPEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Z @ 0x180453B20
 * Callers:
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180131AAC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@VNil@Details@23@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedDesktopThumbnailBehavior,CHostedDesktopThumbnailBehavior,IServiceProvider *,HWND__ * &,int &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  unsigned int v4; // ebp
  void *v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v15[0] = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  v10 = (__int64)v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((WrlIDuiBehaviorImpl *)v9);
    v15[0] = v10;
    *(_QWORD *)v10 = &CHostedDesktopThumbnailBehavior::`vftable';
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_QWORD *)(v10 + 32) = 0LL;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 48) = 0;
    *(_BYTE *)(v10 + 52) = 0;
    v11 = *a4;
    v12 = *a2;
    v13 = *a3;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)(v10 + 24), v12);
    *(_QWORD *)(v10 + 32) = v13;
    *(_DWORD *)(v10 + 48) = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v4;
}
