/*
 * XREFs of _lambda_ee78f180898b8808c1ccabb7ce669aad_::__lambda_ee78f180898b8808c1ccabb7ce669aad_ @ 0x180104710
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::_CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x18016ECC4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___--_CTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_ee78f180898b8808c1ccabb7ce669aad_::__lambda_ee78f180898b8808c1ccabb7ce669aad_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
