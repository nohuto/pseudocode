/*
 * XREFs of ?SatisfyMinResolutionBarForScaleIdx@Win81@@YAKHUtagSIZE@@QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 * Callers:
 *     ?AdjustScaleFactorForOverride@Win81@@YAKKHUtagSIZE@@PEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 *     ?FillDpiInfo@Win81@@YAXAEBUtagSIZE@@0IIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PWin81@@YA_NAEBUtagSIZE@@0@Z
 */

__int64 __fastcall Win81::SatisfyMinResolutionBarForScaleIdx(
        Win81 *this,
        __int64 a2,
        struct tagSIZE a3,
        const struct Win81::DPI_SCALE_FACTOR_COLLECTION *const a4)
{
  int v4; // r9d
  int v5; // r10d
  _DWORD *v6; // r11
  int v7; // r8d
  unsigned int v8; // ecx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = a2;
  if ( (int)a2 >= SHIDWORD(a2) )
  {
    v5 = HIDWORD(v10);
  }
  else
  {
    v5 = a2;
    v4 = HIDWORD(v10);
  }
  v6 = &unk_14010D178;
  if ( (int)this >= 0 )
  {
    v7 = 4;
    if ( (int)this > 4 || (v7 = (int)this, (int)this > 0) )
    {
      do
      {
        v8 = v6[v7];
        LODWORD(v10) = 100 * v4 / v8;
        HIDWORD(v10) = 100 * v5 / v8;
        if ( Win81::operator>=(&v10, dword_1400AD6A0) )
        {
          break;
        }
        --v7;
      }
      while ( v7 > 0 );
    }
  }
  else
  {
    v7 = 0;
  }
  return (unsigned int)v6[v7];
}
