/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180553CA0
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180554058 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18001E420 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI::ProcessToken::AutoSysAppId *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    AutoPtrRtlHeapDeallocate<unsigned short>(v2);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  return 0LL;
}
