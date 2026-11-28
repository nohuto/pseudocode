/*
 * XREFs of _lambda_acceda5bcaf4fb6e0acf8085fcd58448_::operator() @ 0x1801EABD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run @ 0x1802427D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___--Run.c)
 * Callees:
 *     CSyncIntegrationManager_CreateInstance @ 0x18002C360 (CSyncIntegrationManager_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 lambda_acceda5bcaf4fb6e0acf8085fcd58448_::operator()()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v2);
  result = CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v2);
  if ( (int)result >= 0 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  v1 = v2;
  if ( v2 )
  {
    v2 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
