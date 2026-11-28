/*
 * XREFs of ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803AAF14
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1803AC1AC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803AAC24 (-AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803AB29C (-MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803ABD04 (-SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z @ 0x1803ABFA4 (-Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z.c)
 */

void __fastcall ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  const struct _MAGN_COLOR_TRANSFORM *v6; // rcx
  _BYTE v7[112]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v8[112]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v9[112]; // [rsp+100h] [rbp-98h] BYREF

  memset_0(v9, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::MultiplyFilters(a2, a1, (struct _MAGN_COLOR_TRANSFORM *)v9);
  memset_0(v7, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::AddFilters(v6, a2, (struct _MAGN_COLOR_TRANSFORM *)v7);
  memset_0(v8, 0, 0x64uLL);
  ColorFiltering::ColorFilterHelper::SubtractFilters(
    (const struct _MAGN_COLOR_TRANSFORM *)v7,
    (const struct _MAGN_COLOR_TRANSFORM *)v9,
    (struct _MAGN_COLOR_TRANSFORM *)v8);
  ColorFiltering::ColorFilterHelper::Transpose((const struct _MAGN_COLOR_TRANSFORM *)v8, a3);
}
