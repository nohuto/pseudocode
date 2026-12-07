/*
 * XREFs of DifInit
 * Callers:
 *     VfInitBootDriversLoaded
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     DifInitSegContext
 */

__int64 DifInit()
{
  *((_QWORD *)&DifAPIThunkContextHead + 1) = &DifAPIThunkContextHead;
  *(_QWORD *)&DifAPIThunkContextHead = &DifAPIThunkContextHead;
  DifpPoolTagsSize = (unsigned int)DifpPoolTagsSizeBytes >> 2;
  DifInitSegContext(DifThreadDataCtx, 1, 0x10u, 8u);
  DifInitSegContext(DifThreadDataDomainCtx, 1, 0x20u, 8u);
  return DifInitSegContext(DifThreadDataPluginCtx, 1, 0x20u, 8u);
}
