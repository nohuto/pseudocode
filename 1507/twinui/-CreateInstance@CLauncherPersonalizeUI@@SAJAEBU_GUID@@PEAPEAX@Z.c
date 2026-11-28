/*
 * XREFs of ?CreateInstance@CLauncherPersonalizeUI@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18045416C
 * Callers:
 *     ?CLauncherPersonalizeUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180454160 (-CLauncherPersonalizeUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileContextMenuProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C6750 (-Release@-$RuntimeClass@U-$InterfaceList@UITileContextMenuProvider@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherPersonalizeUI@@QEAA@XZ @ 0x180453C90 (--0CLauncherPersonalizeUI@@QEAA@XZ.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::CreateInstance(GUID *rguid1, void **a2)
{
  CLauncherPersonalizeUI *v4; // rbx
  CLauncherPersonalizeUI *v5; // rax
  volatile int *v6; // rdx
  CLauncherPersonalizeUI *v7; // rax
  void *v8; // r14
  const GUID *v9; // rcx
  unsigned int v10; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CLauncherPersonalizeUI *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CLauncherPersonalizeUI::CLauncherPersonalizeUI(v5), (v4 = v7) != 0LL) )
  {
    *a2 = 0LL;
    v8 = (char *)v7 + 8;
    if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
      v10 = 0;
    }
    else if ( InlineIsEqualGUID(v9, &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d) )
    {
      *a2 = v8;
      v10 = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    else
    {
      v10 = -2147467262;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileContextMenuProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4 + 8,
      v6);
  return v10;
}
