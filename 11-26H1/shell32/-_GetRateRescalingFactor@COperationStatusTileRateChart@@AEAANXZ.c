/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1800C9900
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1800C8404 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C94D0 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801D8150 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

double __fastcall COperationStatusTileRateChart::_GetRateRescalingFactor(DirectUI::Element **this)
{
  int Height; // eax
  DirectUI::Element *v3; // rsi
  int v4; // ebp
  int (*v5)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v6; // rax
  int DeviceCaps; // esi
  int v8; // eax
  DirectUI::Element *v9; // rsi
  int v10; // r14d
  int (*v11)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v12; // rax
  int v13; // esi
  int v14; // ebx
  int SystemFontHeight; // eax
  HDC DC; // rax
  HDC v18; // rbx
  HDC v19; // rax
  HDC v20; // rbx

  Height = DirectUI::Element::GetHeight(this[1]);
  v3 = this[3];
  v4 = Height - 9;
  if ( v3
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v5 = s_pfnAreDpiAwarenessContextsEqual,
        v6 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetWindowDpiAwarenessContext)(v3),
        !((unsigned int (__fastcall *)(__int64, __int64))v5)(v6, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetDpiForWindow)(v3);
  }
  else
  {
    DC = GetDC(0LL);
    v18 = DC;
    if ( DC )
    {
      GetDeviceCaps(DC, 88);
      DeviceCaps = GetDeviceCaps(v18, 90);
      ReleaseDC(0LL, v18);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  v8 = MulDiv(3, DeviceCaps, 96);
  v9 = this[3];
  v10 = v8;
  if ( v9
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v11 = s_pfnAreDpiAwarenessContextsEqual,
        v12 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetWindowDpiAwarenessContext)(v9),
        !((unsigned int (__fastcall *)(__int64, __int64))v11)(v12, -3LL)) )
  {
    v13 = ((__int64 (__fastcall *)(DirectUI::Element *))s_pfnGetDpiForWindow)(v9);
  }
  else
  {
    v19 = GetDC(0LL);
    v20 = v19;
    if ( v19 )
    {
      GetDeviceCaps(v19, 88);
      v13 = GetDeviceCaps(v20, 90);
      ReleaseDC(0LL, v20);
    }
    else
    {
      v13 = 96;
    }
  }
  v14 = v10 + MulDiv(2, v13, 96);
  if ( *((_BYTE *)this + 64) )
  {
    SystemFontHeight = *((_DWORD *)this + 38);
    if ( SystemFontHeight <= 0 )
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
    v14 += SystemFontHeight;
  }
  return (double)v14 / (double)v4;
}
