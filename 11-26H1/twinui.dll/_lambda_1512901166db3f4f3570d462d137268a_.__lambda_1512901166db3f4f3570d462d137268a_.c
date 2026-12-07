/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::_CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_(__int64 *a1)
{
  __int64 result; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 4);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
             v4,
             v3);
  }
  return result;
}
