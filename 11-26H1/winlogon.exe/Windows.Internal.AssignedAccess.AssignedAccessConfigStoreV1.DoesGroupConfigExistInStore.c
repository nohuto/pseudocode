/*
 * XREFs of ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  __int64 v2[3]; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+40h] [rbp+8h] BYREF

  v2[0] = (__int64)this;
  v2[1] = (__int64)&v3;
  v3 = 0;
  return (int)lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()(v2) >= 0 && v3;
}
