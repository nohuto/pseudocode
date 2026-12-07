/*
 * XREFs of DifClean
 * Callers:
 *     VfVolatileClearDifRuleClass
 * Callees:
 *     DifFreeChunks
 *     memset_0
 */

void *DifClean()
{
  DifpPoolTagsSize = 10;
  DifAPIThunkContextHead = 0LL;
  DifFreeChunks(DifThreadDataPluginCtx);
  memset_0(DifThreadDataPluginCtx, 0, sizeof(DifThreadDataPluginCtx));
  DifFreeChunks(DifThreadDataDomainCtx);
  memset_0(DifThreadDataDomainCtx, 0, sizeof(DifThreadDataDomainCtx));
  DifFreeChunks(DifThreadDataCtx);
  return memset_0(DifThreadDataCtx, 0, 0x60uLL);
}
