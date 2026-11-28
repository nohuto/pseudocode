/*
 * XREFs of ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180116754
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TILE_DATA@@QEAA@XZ @ 0x1801174F4 (--0TILE_DATA@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(
        CAppResolverLinkParse *this,
        struct IShellItem *a2)
{
  TILE_DATA *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (TILE_DATA *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v3 = TILE_DATA::TILE_DATA(v3);
  *((_QWORD *)this + 35) = v3;
  if ( v3 )
  {
    *((_BYTE *)v3 + 12) = 1;
    *(_DWORD *)(*((_QWORD *)this + 35) + 16LL) = -10921639;
    *(_BYTE *)(*((_QWORD *)this + 35) + 4LL) = 1;
    *(_DWORD *)(*((_QWORD *)this + 35) + 8LL) = -1;
    **((_DWORD **)this + 35) = 161;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A3,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
