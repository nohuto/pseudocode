/*
 * XREFs of CLauncherTileVerbProvider_Create @ 0x180131F14
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0CLauncherVerbProvider@@QEAA@W4LAUNCHER_TILECONTEXTMENU_OPTIONS@@PEAUILiveTileDataProvider@@@Z @ 0x180131FD4 (--0CLauncherVerbProvider@@QEAA@W4LAUNCHER_TILECONTEXTMENU_OPTIONS@@PEAUILiveTileDataProvider@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLauncherTileVerbProvider_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  volatile int *v7; // rdx
  const GUID *v8; // rcx
  unsigned int v9; // esi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v4 = CLauncherVerbProvider::CLauncherVerbProvider(v6, 0LL, a2)) != 0 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_e875c2e6_07c0_4f6d_b806_015047310e47, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v9 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      *a3 = v4;
      v9 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v9 = -2147467262;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v7);
  return v9;
}
