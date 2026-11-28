/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x18018CB68
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::_CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___ @ 0x18018CB98 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--_CTask.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18018D9B0 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
