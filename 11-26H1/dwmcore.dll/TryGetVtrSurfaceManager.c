/*
 * XREFs of ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 * Callers:
 *     ??0CGlobalCompositionSurfaceInfo@@IEAA@U_LUID@@PEAVCCompositionSurfaceManager@@@Z
 *     ??1CGlobalCompositionSurfaceInfo@@MEAA@XZ
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?Partition_BatchFence@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_BATCHFENCE@@@Z
 *     ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 *     ?ValidateSurfaceHandle@CCompositionSurfaceManager@@CAJPEAXPEAU_LUID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IVtrSurfaceManager *TryGetVtrSurfaceManager(void)
{
  __int64 v0; // rcx

  v0 = *(_QWORD *)(*((_QWORD *)g_pComposition + 713) + 24LL);
  if ( v0 )
  {
    return (struct IVtrSurfaceManager *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 48LL))(v0);
  }
  else
  {
    return 0LL;
  }
}
