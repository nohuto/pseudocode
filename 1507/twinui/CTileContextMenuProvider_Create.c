/*
 * XREFs of CTileContextMenuProvider_Create @ 0x1802AF770
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileContextMenuProvider@@QEAA@XZ @ 0x1802A8EFC (--0CTileContextMenuProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTileContextMenuProvider_Create(CTileContextMenuProvider **a1)
{
  unsigned int v1; // edi
  CTileContextMenuProvider *v3; // rbx
  CTileContextMenuProvider *v4; // rax
  CTileContextMenuProvider *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = (CTileContextMenuProvider *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CTileContextMenuProvider::CTileContextMenuProvider(v4);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v1;
}
