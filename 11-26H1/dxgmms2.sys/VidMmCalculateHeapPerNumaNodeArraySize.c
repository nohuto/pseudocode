/*
 * XREFs of ?VidMmCalculateHeapPerNumaNodeArraySize@@YAKXZ
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     <none>
 */

__int64 VidMmCalculateHeapPerNumaNodeArraySize(void)
{
  if ( KeQueryHighestNodeNumber() )
  {
    return (unsigned int)KeQueryHighestNodeNumber() + 2;
  }
  else
  {
    return 1LL;
  }
}
