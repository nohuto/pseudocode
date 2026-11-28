/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0
 * Callers:
 *     _lambda_edaefec6b0f01a60b04d490faab7e6c5_::operator() @ 0x1803764E0 (_lambda_edaefec6b0f01a60b04d490faab7e6c5_--operator().c)
 *     _lambda_d3f2c959185f8856de2817924ca7dce4_::operator() @ 0x180379574 (_lambda_d3f2c959185f8856de2817924ca7dce4_--operator().c)
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator() @ 0x1803B9BF8 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--operator().c)
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C (_lambda_fa3970137b42e84e76d0fd183012e306_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, int a2)
{
  unsigned int v2; // esi
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 56LL))(*(_QWORD *)this, &v4) >= 0
    && v4 == 2 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
