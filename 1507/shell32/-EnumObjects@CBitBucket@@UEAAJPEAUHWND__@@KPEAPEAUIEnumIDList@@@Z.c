/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802B7C00
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBitBucketEnum@@QEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x1802B6CB0 (--0CBitBucketEnum@@QEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z.c)
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x1802B8EE0 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucket::EnumObjects(struct IRecycleBinManager **this, HWND a2, int a3, struct IEnumIDList **a4)
{
  CBitBucketEnum *v7; // rax
  CBitBucketEnum *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = (CBitBucketEnum *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v7 )
    v8 = CBitBucketEnum::CBitBucketEnum(v7, (struct CBitBucket *)(this - 1), this[17], a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = QISearch(
           v8,
           &`CDelegateEnum::QueryInterface'::`2'::qit,
           &GUID_000214f2_0000_0000_c000_000000000046,
           (void **)a4);
    CBitBucketEnum::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
