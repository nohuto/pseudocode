/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x140005150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator() @ 0x1400051E0 (_lambda_d1e543e32deb761d4b0a6b2d9b3a008a_--operator().c)
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this,
        const unsigned __int16 *a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[0] = this;
  v3[1] = &v5;
  v4 = 0;
  v3[2] = &v4;
  return (int)lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(v3) >= 0 && v4;
}
