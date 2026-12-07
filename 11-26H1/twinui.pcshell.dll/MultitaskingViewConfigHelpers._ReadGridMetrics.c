/*
 * XREFs of ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAJ@Z
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadGlyphButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGAEAUGlyphButtonMetrics@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z
 *     ?_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetrics@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadGridMetrics(
        MultitaskingViewConfigHelpers *this,
        HKEY a2,
        struct GridMetrics *a3,
        unsigned int *a4)
{
  struct _MARGINS *v6; // r9
  struct RelativeMargins *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  struct ThumbnailSizeMetrics *v10; // r8
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  struct _MARGINS *v13; // r9
  unsigned int *v14; // r9
  struct GlyphButtonMetrics *v15; // r9
  int v16; // [rsp+38h] [rbp+10h] BYREF

  v16 = 0;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_1807F8AB8,
         (unsigned __int16 *)&v16,
         a4) >= 0 )
  {
    *((_DWORD *)a2 + 14) = v16;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_1807F8AA8, (LSTATUS *)a2, v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_1807F8B08, (double *)a2 + 2, v7);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Grid_adjacentspacing", (LSTATUS *)a2 + 12, v8);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(this, L"Grid_rowspacing", (LSTATUS *)a2 + 13, v9);
  MultitaskingViewConfigHelpers::_ReadThumbnailSizeMetrics(this, a2 + 16, v10, v11);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Grid_backgroundPercent",
    (double *)a2 + 43,
    v12);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_1807F9278, (LSTATUS *)a2 + 91, v13);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<long>(
    this,
    L"ScrollButtonContainer_buttonspacing",
    (LSTATUS *)a2 + 95,
    v14);
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(this, (__int64)&stru_1807F92D8, (LSTATUS *)a2 + 96, v15);
}
