/*
 * XREFs of ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010DEF4
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x18010E25C (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18010CA9C (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18010FAD8 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011041C (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z @ 0x1801108E0 (--4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Pop_heap_0<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  _BYTE v4[48]; // [rsp+28h] [rbp-40h] BYREF

  CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v4, (const struct CbsLanguageFeature *)(a2 - 48));
  CbsLanguageFeature::operator=(a2 - 48, a1);
  std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, 0LL, (a2 - a1 - 48) / 48, (__int64)v4);
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v4);
}
