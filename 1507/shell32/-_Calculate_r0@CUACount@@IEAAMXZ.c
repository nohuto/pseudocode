/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180009090
 * Callers:
 *     ?GetRelevance@CUACount@@QEAAMXZ @ 0x18000919C (-GetRelevance@CUACount@@QEAAMXZ.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1804C6690 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 * Callees:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800092C8 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x18007B380 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  float v2; // xmm6_4
  double v3; // xmm0_8
  __int64 v4; // rdi
  double v5; // xmm7_8
  __int64 (__fastcall *v6)(_QWORD, __int64, unsigned int *); // rsi
  int NMaxCandidate; // eax
  double v8; // xmm0_8
  float result; // xmm0_4
  unsigned int v10[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0.0;
  v3 = _CalculateN(
         *((_DWORD *)this + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         *((struct IUASession **)this + 9));
  v4 = *((_QWORD *)this + 9);
  v5 = v3;
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)v4 + 80LL);
  if ( (char *)v6 == (char *)CUASession::GetNMaxCandidate )
    NMaxCandidate = CUASession::GetNMaxCandidate(v4, 2LL, v10);
  else
    NMaxCandidate = v6(*((_QWORD *)this + 9), 2LL, v10);
  if ( NMaxCandidate < 0 )
    return v2;
  v8 = _CalculateN(v10[0], v10[1], v10[2], *((struct IUASession **)this + 9));
  if ( v8 != 0.0 )
    v2 = v5 / v8;
  result = FLOAT_1_0;
  if ( v2 < 1.0 )
    return v2;
  return result;
}
