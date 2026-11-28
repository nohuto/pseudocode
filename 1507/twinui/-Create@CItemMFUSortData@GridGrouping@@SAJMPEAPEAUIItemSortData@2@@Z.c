/*
 * XREFs of ?Create@CItemMFUSortData@GridGrouping@@SAJMPEAPEAUIItemSortData@2@@Z @ 0x1802C13E8
 * Callers:
 *     ?_GetDataFromSource@CItemMFUSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3160 (-_GetDataFromSource@CItemMFUSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknow.c)
 * Callees:
 *     ??$Make@VCItemMFUSortData@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSortData@GridGrouping@@@12@XZ @ 0x1802C0E20 (--$Make@VCItemMFUSortData@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFUSortData@.c)
 */

__int64 __fastcall GridGrouping::CItemMFUSortData::Create(float a1, struct GridGrouping::IItemSortData **a2)
{
  unsigned int v2; // ebx
  struct GridGrouping::IItemSortData *v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSortData>(&v6);
  v4 = (struct GridGrouping::IItemSortData *)v6;
  if ( v6 )
  {
    *(float *)(v6 + 16) = a1;
    *a2 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
