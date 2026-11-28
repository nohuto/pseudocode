/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@@Z @ 0x1800DF288
 * Callers:
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DEFA8 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ??0VirtualDesktopWindowMoveManager@@QEAA@XZ @ 0x1800C650C (--0VirtualDesktopWindowMoveManager@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFD50 (-InternalRelease@-$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopWindowMoveManager,VirtualDesktopWindowMoveManager,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  VirtualDesktopWindowMoveManager *v7; // rax
  VirtualDesktopWindowMoveManager *v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rsi
  __int64 v11; // rbx
  VirtualDesktopWindowMoveManager *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = (VirtualDesktopWindowMoveManager *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = VirtualDesktopWindowMoveManager::VirtualDesktopWindowMoveManager(v7);
    v9 = *a2;
    v10 = (__int64 *)v8;
    v11 = *a3;
    v13 = v8;
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)v8 + 5, v9);
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(v10 + 6, v11);
    if ( v10 )
      (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager>::InternalRelease(&v13);
  return v3;
}
