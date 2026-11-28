/*
 * XREFs of ?_InitializeApplicationMenuLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118954
 * Callers:
 *     CApplicationStartMenuTileLayout_Create @ 0x1801207B0 (CApplicationStartMenuTileLayout_Create.c)
 *     ?_Reload@CTileLayoutMetrics@@AEAAXXZ @ 0x180599CC8 (-_Reload@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 */

void __fastcall CTileLayoutMetrics::_InitializeApplicationMenuLayoutMetrics(
        CTileLayoutMetrics *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // edx
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // edx

  CTileLayoutMetrics::_InitializeApplicationLayoutMetrics(this, a2, a3);
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  v5 = MulDiv(1, v4, 100);
  v6 = *(_DWORD *)this;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = v5;
  *((_BYTE *)this + 147) = 0;
  v7 = MulDiv(6, v6, 100);
  v8 = *(_DWORD *)this;
  *((_DWORD *)this + 37) = v7;
  *((_DWORD *)this + 38) = MulDiv(6, v8, 100);
  *((_DWORD *)this + 39) = 4;
}
