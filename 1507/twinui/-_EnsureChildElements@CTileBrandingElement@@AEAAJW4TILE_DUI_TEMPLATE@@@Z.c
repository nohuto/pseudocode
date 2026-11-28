/*
 * XREFs of ?_EnsureChildElements@CTileBrandingElement@@AEAAJW4TILE_DUI_TEMPLATE@@@Z @ 0x18035649C
 * Callers:
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTileBrandingElement::_EnsureChildElements(__int64 a1, int a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v6; // rcx

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 336) && a2 == 2 )
  {
    v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v4[1] = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      *(_WORD *)v4 = 0;
      *((_BYTE *)v4 + 2) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = *(void **)(a1 + 336);
      *(_QWORD *)(a1 + 336) = 0LL;
      operator delete(v6);
      *(_QWORD *)(a1 + 336) = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
