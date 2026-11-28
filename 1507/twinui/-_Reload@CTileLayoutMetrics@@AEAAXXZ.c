/*
 * XREFs of ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8
 * Callers:
 *     ?SetScaleFactor@CTileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180596E70 (-SetScaleFactor@CTileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SetZoomProperties@CTileLayout@@UEAAJMW4TILE_ZOOM_LEVEL@@_N@Z @ 0x180596F10 (-SetZoomProperties@CTileLayout@@UEAAJMW4TILE_ZOOM_LEVEL@@_N@Z.c)
 * Callees:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 */

void __fastcall CTileLayoutMetrics::_Reload(CTileLayoutMetrics *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v5; // rdx
  int v6; // edx

  v3 = *((unsigned int *)this + 40);
  if ( (_DWORD)v3 )
  {
    v5 = (unsigned int)(v3 - 1);
    if ( (_DWORD)v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          CTileLayoutMetrics::_InitializeListLayoutMetrics(this);
      }
      else
      {
        CTileLayoutMetrics::_InitializeListLayoutMetrics(this);
        *((_BYTE *)this + 145) = 0;
      }
    }
    else
    {
      CTileLayoutMetrics::_InitializeApplicationMenuLayoutMetrics(this, v5, a3);
    }
  }
  else
  {
    CTileLayoutMetrics::_InitializeApplicationLayoutMetrics(this, v3, a3);
  }
}
