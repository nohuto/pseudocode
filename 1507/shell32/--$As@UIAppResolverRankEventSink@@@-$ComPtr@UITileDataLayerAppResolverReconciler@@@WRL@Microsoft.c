/*
 * XREFs of ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B16A0
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7B58 (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7C54 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x1805A1884 (-OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_fcb0f016_41f7_467d_afca_defcdbf91c6b,
           a2);
}
