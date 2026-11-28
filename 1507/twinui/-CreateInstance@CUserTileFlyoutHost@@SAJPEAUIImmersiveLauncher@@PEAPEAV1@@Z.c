/*
 * XREFs of ?CreateInstance@CUserTileFlyoutHost@@SAJPEAUIImmersiveLauncher@@PEAPEAV1@@Z @ 0x18030E178
 * Callers:
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUserTileFlyoutHost@@QEAA@PEAUIImmersiveLauncher@@@Z @ 0x18030DBBC (--0CUserTileFlyoutHost@@QEAA@PEAUIImmersiveLauncher@@@Z.c)
 *     ?_InitializeDUI@CUserTileFlyoutHost@@AEAAJXZ @ 0x18030F2F4 (-_InitializeDUI@CUserTileFlyoutHost@@AEAAJXZ.c)
 */

__int64 __fastcall CUserTileFlyoutHost::CreateInstance(struct IImmersiveLauncher *a1, struct CUserTileFlyoutHost **a2)
{
  CUserTileFlyoutHost *v4; // rax
  CUserTileFlyoutHost *v5; // rax
  struct CUserTileFlyoutHost *v6; // rdi
  int v7; // ebx
  CUserTileFlyoutHost *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = (CUserTileFlyoutHost *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CUserTileFlyoutHost::CUserTileFlyoutHost(v4, a1), v9 = v5, (v6 = v5) != 0LL) )
  {
    v7 = CUserTileFlyoutHost::_InitializeDUI(v5);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
