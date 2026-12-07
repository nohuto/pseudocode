/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this,
        const unsigned __int16 *a2)
{
  __int64 v3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[0] = (__int64)this;
  v3[1] = (__int64)&v5;
  v4 = 0;
  v3[2] = (__int64)&v4;
  return (int)lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(v3) >= 0 && v4;
}
