/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  HSTRING_HEADER *v2; // rax
  enum AgileReferenceOptions v3; // edx
  struct IUnknown *v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v6; // [rsp+28h] [rbp-30h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, (const WCHAR **)(a1 + 16));
  **(_DWORD **)(v1 + 16) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                             (__int64)v2[1].Reserved.Reserved1,
                             (__int64 *)&v5);
  if ( **(int **)(v1 + 16) >= 0 )
  {
    **(_DWORD **)(v1 + 16) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(v1 + 8),
                               v3,
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               v5);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
}
